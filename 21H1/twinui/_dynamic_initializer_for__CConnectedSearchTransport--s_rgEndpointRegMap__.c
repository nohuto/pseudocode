/*
 * XREFs of _dynamic_initializer_for__CConnectedSearchTransport::s_rgEndpointRegMap__ @ 0x1009B6E0
 * Callers:
 *     <none>
 * Callees:
 *     ??0CConnectedEndpoint@CConnectedSearchTransport@@QAE@W4HttpEndpoint@1@@Z @ 0x100AADBF (--0CConnectedEndpoint@CConnectedSearchTransport@@QAE@W4HttpEndpoint@1@@Z.c)
 *     _atexit @ 0x10126737 (_atexit.c)
 */

int dynamic_initializer_for__CConnectedSearchTransport::s_rgEndpointRegMap__()
{
  CConnectedSearchTransport::CConnectedEndpoint::CConnectedEndpoint(&unk_104390BC, 0);
  dword_1043910C = (int)L"https://www.windowssearch.com/fd/ls/GLinkPing.aspx?";
  dword_10439110 = (int)L"Accept-Encoding:gzip\r\nContent-Type:text/plain;charset=UTF-8\r\n";
  dword_10439114 = (int)L"*/*";
  dword_10439118 = 0;
  dword_1043911C = (int)L"InstrumentationGPingUrl";
  CConnectedSearchTransport::CConnectedEndpoint::CConnectedEndpoint(&unk_10439120, 1);
  dword_10439170 = (int)L"https://www.windowssearch.com/fd/ls/l?";
  dword_10439174 = (int)L"Accept-Encoding:gzip\r\nContent-Type:text/plain;charset=UTF-8\r\n";
  dword_10439178 = (int)L"*/*";
  dword_1043917C = 0;
  dword_10439180 = (int)L"InstrumentationPerfUrl";
  CConnectedSearchTransport::CConnectedEndpoint::CConnectedEndpoint(&unk_10439184, 2);
  dword_104391D4 = (int)L"https://www.windowssearch.com/fd/auth/signin?action=token&provider=windows_live_id&save_token=0&"
                         "src=msid_blue&token=";
  dword_104391D8 = (int)L"Accept-Encoding:gzip\r\nContent-Type:text/plain;charset=UTF-8\r\n";
  dword_104391DC = (int)L"*/*";
  dword_104391E0 = 0;
  dword_104391E4 = (int)L"AuthenticationUrl";
  CConnectedSearchTransport::CConnectedEndpoint::CConnectedEndpoint(&unk_104391E8, 3);
  dword_10439238 = (int)L"https://www.windowssearch.com/rms/pf/templates-bin?format=bin&bu=";
  dword_1043923C = (int)L"Accept-Encoding:gzip\r\nContent-Type:text/plain;charset=UTF-8\r\n";
  dword_10439240 = (int)L"*/*";
  dword_10439244 = 0;
  dword_10439248 = (int)L"TemplateUrlSigned";
  CConnectedSearchTransport::CConnectedEndpoint::CConnectedEndpoint(&unk_1043924C, 4);
  dword_1043929C = (int)L"https://www.windowssearch.com/rms/pf/templates-bin?bu=";
  dword_104392A0 = (int)L"Accept-Encoding:gzip\r\nContent-Type:text/plain;charset=UTF-8\r\n";
  dword_104392A4 = (int)L"*/*";
  dword_104392A8 = 0;
  dword_104392AC = (int)L"TemplateUrlUnsigned";
  CConnectedSearchTransport::CConnectedEndpoint::CConnectedEndpoint(&unk_104392B0, 5);
  dword_10439300 = (int)L"https://www.windowssearch.com/clearuserdata";
  dword_10439304 = (int)L"Accept-Encoding:gzip\r\nContent-Type:text/plain;charset=UTF-8\r\n";
  dword_10439308 = (int)L"*/*";
  dword_1043930C = 0;
  dword_10439310 = (int)L"ClearHistoryUrl";
  CConnectedSearchTransport::CConnectedEndpoint::CConnectedEndpoint(&unk_10439314, 6);
  dword_10439364 = (int)L"https://www.windowssearch.com/settings";
  dword_10439368 = (int)L"Accept-Encoding:gzip\r\nContent-Type:text/plain;charset=UTF-8\r\n";
  dword_1043936C = (int)L"*/*";
  dword_10439370 = 0;
  dword_10439374 = (int)L"SettingsUrl";
  CConnectedSearchTransport::CConnectedEndpoint::CConnectedEndpoint(&unk_10439378, 7);
  return atexit(dynamic_atexit_destructor_for__CConnectedSearchTransport::s_rgEndpointRegMap__);
}
