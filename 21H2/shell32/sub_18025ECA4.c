/*
 * XREFs of sub_18025ECA4 @ 0x18025ECA4
 * Callers:
 *     sub_18025ED80 @ 0x18025ED80 (sub_18025ED80.c)
 * Callees:
 *     sub_180093F10 @ 0x180093F10 (sub_180093F10.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18025EFE0 @ 0x18025EFE0 (sub_18025EFE0.c)
 */

__int64 __fastcall sub_18025ECA4(__int64 a1, __int64 a2)
{
  unsigned int v2; // ebx
  WCHAR SubKey[264]; // [rsp+30h] [rbp-238h] BYREF

  v2 = 0;
  if ( (!a2
     || (int)sub_180093F10(
               (char *)SubKey,
               260LL,
               (const char *)L"%s\\%s\\%s",
               L"Software\\Microsoft\\Windows\\CurrentVersion\\Control Panel\\Legacy CPL Map",
               a1,
               a2) < 0
     || (v2 = sub_18025EFE0(SubKey)) == 0)
    && (int)sub_180093F10(
              (char *)SubKey,
              260LL,
              (const char *)L"%s\\%s",
              L"Software\\Microsoft\\Windows\\CurrentVersion\\Control Panel\\Legacy CPL Map",
              a1) >= 0 )
  {
    return (unsigned int)sub_18025EFE0(SubKey);
  }
  return v2;
}
