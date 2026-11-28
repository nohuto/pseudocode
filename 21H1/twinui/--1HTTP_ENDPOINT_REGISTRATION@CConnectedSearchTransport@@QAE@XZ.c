/*
 * XREFs of ??1HTTP_ENDPOINT_REGISTRATION@CConnectedSearchTransport@@QAE@XZ @ 0x100A0160
 * Callers:
 *     ??_I@YGXPAXIIP6EX0@Z@Z @ 0x100A011D (--_I@YGXPAXIIP6EX0@Z@Z.c)
 * Callees:
 *     <none>
 */

void __thiscall CConnectedSearchTransport::HTTP_ENDPOINT_REGISTRATION::~HTTP_ENDPOINT_REGISTRATION(
        CConnectedSearchTransport::HTTP_ENDPOINT_REGISTRATION *this)
{
  CConnectedSearchTransport::CConnectedEndpoint::~CConnectedEndpoint((CConnectedSearchTransport::HTTP_ENDPOINT_REGISTRATION *)((char *)this + 20));
}
