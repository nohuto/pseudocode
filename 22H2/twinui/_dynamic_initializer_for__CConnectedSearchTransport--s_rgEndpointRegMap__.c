/*
 * XREFs of _dynamic_initializer_for__CConnectedSearchTransport::s_rgEndpointRegMap__ @ 0x180004AC0
 * Callers:
 *     <none>
 * Callees:
 *     ??0CConnectedEndpoint@CConnectedSearchTransport@@QEAA@W4HttpEndpoint@1@@Z @ 0x18008417C (--0CConnectedEndpoint@CConnectedSearchTransport@@QEAA@W4HttpEndpoint@1@@Z.c)
 */

int dynamic_initializer_for__CConnectedSearchTransport::s_rgEndpointRegMap__()
{
  CConnectedSearchTransport::CConnectedEndpoint::CConnectedEndpoint(&unk_1805B5028, 0LL);
  qword_1805B50E0 = 0LL;
  qword_1805B50C8 = (__int64)L"https://www.windowssearch.com/fd/ls/GLinkPing.aspx?";
  qword_1805B50D0 = (__int64)L"Accept-Encoding:gzip\r\nContent-Type:text/plain;charset=UTF-8\r\n";
  qword_1805B50E8 = (__int64)L"InstrumentationGPingUrl";
  qword_1805B50D8 = (__int64)L"*/*";
  CConnectedSearchTransport::CConnectedEndpoint::CConnectedEndpoint(&unk_1805B50F0, 1LL);
  qword_1805B51A8 = 0LL;
  qword_1805B5190 = (__int64)L"https://www.windowssearch.com/fd/ls/l?";
  qword_1805B5198 = (__int64)L"Accept-Encoding:gzip\r\nContent-Type:text/plain;charset=UTF-8\r\n";
  qword_1805B51B0 = (__int64)L"InstrumentationPerfUrl";
  qword_1805B51A0 = (__int64)L"*/*";
  CConnectedSearchTransport::CConnectedEndpoint::CConnectedEndpoint(&unk_1805B51B8, 2LL);
  qword_1805B5270 = 0LL;
  qword_1805B5258 = (__int64)L"https://www.windowssearch.com/fd/auth/signin?action=token&provider=windows_live_id&save_tok"
                              "en=0&src=msid_blue&token=";
  qword_1805B5260 = (__int64)L"Accept-Encoding:gzip\r\nContent-Type:text/plain;charset=UTF-8\r\n";
  qword_1805B5278 = (__int64)L"AuthenticationUrl";
  qword_1805B5268 = (__int64)L"*/*";
  CConnectedSearchTransport::CConnectedEndpoint::CConnectedEndpoint(&unk_1805B5280, 3LL);
  qword_1805B5338 = 0LL;
  qword_1805B5320 = (__int64)L"https://www.windowssearch.com/rms/pf/templates-bin?format=bin&bu=";
  qword_1805B5328 = (__int64)L"Accept-Encoding:gzip\r\nContent-Type:text/plain;charset=UTF-8\r\n";
  qword_1805B5340 = (__int64)L"TemplateUrlSigned";
  qword_1805B5330 = (__int64)L"*/*";
  CConnectedSearchTransport::CConnectedEndpoint::CConnectedEndpoint(&unk_1805B5348, 4LL);
  qword_1805B5400 = 0LL;
  qword_1805B53E8 = (__int64)L"https://www.windowssearch.com/rms/pf/templates-bin?bu=";
  qword_1805B53F0 = (__int64)L"Accept-Encoding:gzip\r\nContent-Type:text/plain;charset=UTF-8\r\n";
  qword_1805B5408 = (__int64)L"TemplateUrlUnsigned";
  qword_1805B53F8 = (__int64)L"*/*";
  CConnectedSearchTransport::CConnectedEndpoint::CConnectedEndpoint(&unk_1805B5410, 5LL);
  qword_1805B54C8 = 0LL;
  qword_1805B54B0 = (__int64)L"https://www.windowssearch.com/clearuserdata";
  qword_1805B54B8 = (__int64)L"Accept-Encoding:gzip\r\nContent-Type:text/plain;charset=UTF-8\r\n";
  qword_1805B54D0 = (__int64)L"ClearHistoryUrl";
  qword_1805B54C0 = (__int64)L"*/*";
  CConnectedSearchTransport::CConnectedEndpoint::CConnectedEndpoint(&unk_1805B54D8, 6LL);
  qword_1805B5590 = 0LL;
  qword_1805B5578 = (__int64)L"https://www.windowssearch.com/settings";
  qword_1805B5580 = (__int64)L"Accept-Encoding:gzip\r\nContent-Type:text/plain;charset=UTF-8\r\n";
  qword_1805B5598 = (__int64)L"SettingsUrl";
  qword_1805B5588 = (__int64)L"*/*";
  CConnectedSearchTransport::CConnectedEndpoint::CConnectedEndpoint(&unk_1805B55A0, 7LL);
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__CConnectedSearchTransport::s_rgEndpointRegMap__);
}
