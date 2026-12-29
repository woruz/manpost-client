#ifndef MANPOST_NETWORK_HTTPREQUEST_HPP
#define MANPOST_NETWORK_HTTPREQUEST_HPP

#include <string>
#include <vector>
#include <optional>

namespace manpost::network
{
    enum class HttpMethod
    {
        Get,
        Post,
        Put,
        Delete,
        Patch,
        Head,
        Options,
    };

    struct Header
    {
        std::string name;
        std::string value;
    };

    struct QueryParameter
    {
        std::string name;
        std::string value;
    };

    class HttpRequest
    {
    public:
        HttpRequest() = default;

        HttpRequest(HttpMethod method, const std::string &url);

        void setMethod(HttpMethod method);
        void setUrl(const std::string &url);

        void addHeader(const std::string &name, const std::string &value);
        void addQueryParameter(const std::string &name, const std::string &value);

        void setBody(const std::string &body);
        void clearBody();

        HttpMethod method() const noexcept;
        const std::string &url() const noexcept;

        const std::vector<Header> &headers() const noexcept;

        const std::vector<QueryParameter> &
        queryParameters() const noexcept;

        const std::optional<std::string> &
        body() const noexcept;

    private:
        HttpMethod method;
        std::string url_;
        std::vector<Header> headers_;
        std::vector<QueryParameter> query_parameters_;
        std::optional<std::string> body_;
    };
}

#endif