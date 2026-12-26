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

    private:
        HttpMethod method;
        std::string url_;
        std::vector<Header> headers_;
        std::vector<QueryParameter> query_parameters_;
        std::optional<std::string> body_;
    };
}

#endif