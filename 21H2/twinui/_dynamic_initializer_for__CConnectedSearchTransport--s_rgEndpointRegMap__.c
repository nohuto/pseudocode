/*
 * XREFs of _dynamic_initializer_for__CConnectedSearchTransport::s_rgEndpointRegMap__ @ 0x180004AC0
 * Callers:
 *     <none>
 * Callees:
 *     ??0CConnectedEndpoint@CConnectedSearchTransport@@QEAA@W4HttpEndpoint@1@@Z @ 0x18008452C (--0CConnectedEndpoint@CConnectedSearchTransport@@QEAA@W4HttpEndpoint@1@@Z.c)
 */

int dynamic_initializer_for__CConnectedSearchTransport::s_rgEndpointRegMap__()
{
  CConnectedSearchTransport::CConnectedEndpoint::CConnectedEndpoint(&unk_1805B8028, 0LL);
  qword_1805B80E0 = 0LL;
  qword_1805B80C8 = (__int64)L"https://www.windowssearch.com/fd/ls/GLinkPing.aspx?";
  qword_1805B80D0 = (__int64)L"Accept-Encoding:gzip\r\nContent-Type:text/plain;charset=UTF-8\r\n";
  qword_1805B80E8 = (__int64)L"InstrumentationGPingUrl";
  qword_1805B80D8 = (__int64)L"*/*";
  CConnectedSearchTransport::CConnectedEndpoint::CConnectedEndpoint(&unk_1805B80F0, 1LL);
  qword_1805B81A8 = 0LL;
  qword_1805B8190 = (__int64)L"https://www.windowssearch.com/fd/ls/l?";
  qword_1805B8198 = (__int64)L"Accept-Encoding:gzip\r\nContent-Type:text/plain;charset=UTF-8\r\n";
  qword_1805B81B0 = (__int64)L"InstrumentationPerfUrl";
  qword_1805B81A0 = (__int64)L"*/*";
  CConnectedSearchTransport::CConnectedEndpoint::CConnectedEndpoint(&unk_1805B81B8, 2LL);
  qword_1805B8270 = 0LL;
  qword_1805B8258 = (__int64)L"https://www.windowssearch.com/fd/auth/signin?action=token&provider=windows_live_id&save_tok"
                              "en=0&src=msid_blue&token=";
  qword_1805B8260 = (__int64)L"Accept-Encoding:gzip\r\nContent-Type:text/plain;charset=UTF-8\r\n";
  qword_1805B8278 = (__int64)L"AuthenticationUrl";
  qword_1805B8268 = (__int64)L"*/*";
  CConnectedSearchTransport::CConnectedEndpoint::CConnectedEndpoint(&unk_1805B8280, 3LL);
  qword_1805B8338 = 0LL;
  qword_1805B8320 = (__int64)L"https://www.windowssearch.com/rms/pf/templates-bin?format=bin&bu=";
  qword_1805B8328 = (__int64)L"Accept-Encoding:gzip\r\nContent-Type:text/plain;charset=UTF-8\r\n";
  qword_1805B8340 = (__int64)L"TemplateUrlSigned";
  qword_1805B8330 = (__int64)L"*/*";
  CConnectedSearchTransport::CConnectedEndpoint::CConnectedEndpoint(&unk_1805B8348, 4LL);
  qword_1805B8400 = 0LL;
  qword_1805B83E8 = (__int64)L"https://www.windowssearch.com/rms/pf/templates-bin?bu=";
  qword_1805B83F0 = (__int64)L"Accept-Encoding:gzip\r\nContent-Type:text/plain;charset=UTF-8\r\n";
  qword_1805B8408 = (__int64)L"TemplateUrlUnsigned";
  qword_1805B83F8 = (__int64)L"*/*";
  CConnectedSearchTransport::CConnectedEndpoint::CConnectedEndpoint(&unk_1805B8410, 5LL);
  qword_1805B84C8 = 0LL;
  qword_1805B84B0 = (__int64)L"https://www.windowssearch.com/clearuserdata";
  qword_1805B84B8 = (__int64)L"Accept-Encoding:gzip\r\nContent-Type:text/plain;charset=UTF-8\r\n";
  qword_1805B84D0 = (__int64)L"ClearHistoryUrl";
  qword_1805B84C0 = (__int64)L"*/*";
  CConnectedSearchTransport::CConnectedEndpoint::CConnectedEndpoint(&unk_1805B84D8, 6LL);
  qword_1805B8590 = 0LL;
  qword_1805B8578 = (__int64)L"https://www.windowssearch.com/settings";
  qword_1805B8580 = (__int64)L"Accept-Encoding:gzip\r\nContent-Type:text/plain;charset=UTF-8\r\n";
  qword_1805B8598 = (__int64)L"SettingsUrl";
  qword_1805B8588 = (__int64)L"*/*";
  CConnectedSearchTransport::CConnectedEndpoint::CConnectedEndpoint(&unk_1805B85A0, 7LL);
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__CConnectedSearchTransport::s_rgEndpointRegMap__);
}
