/*
 * XREFs of sub_1802FB3F0 @ 0x1802FB3F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18010E7B0 @ 0x18010E7B0 (sub_18010E7B0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1802FB3F0(__int64 a1, _DWORD *a2)
{
  HKEY hKey; // [rsp+30h] [rbp-18h] BYREF

  if ( !dword_180702C6C )
  {
    dword_180702C6C = 1;
    if ( GetSystemMetrics(67)
      || (dword_180702C68 = 1, !(unsigned int)sub_18010E7B0())
      || (dword_180702C68 = 1, (unsigned int)SHCORE_190(&unk_1806254A0))
      || (dword_180702C68 = 1,
          RegOpenKeyExW(
            HKEY_LOCAL_MACHINE,
            L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\explorer\\ControlPanel\\NameSpace\\{5ea4f148-308c-46d7-98a9-49041b1dd468}",
            0,
            1u,
            &hKey)) )
    {
      dword_180702C68 = 0;
    }
    else
    {
      RegCloseKey(hKey);
    }
  }
  *a2 = dword_180702C68;
  return 0LL;
}
