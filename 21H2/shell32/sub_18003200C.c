/*
 * XREFs of sub_18003200C @ 0x18003200C
 * Callers:
 *     sub_180032000 @ 0x180032000 (sub_180032000.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

char __fastcall sub_18003200C(__int64 a1)
{
  char result; // al
  int Data; // [rsp+40h] [rbp-18h] BYREF
  DWORD v4; // [rsp+44h] [rbp-14h] BYREF

  v4 = 4;
  if ( RegGetValueW(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
         L"TelemetrySalt",
         0x10u,
         0LL,
         &Data,
         &v4) )
  {
    Data = GetTickCount64() & 7;
    RegSetKeyValueW(
      HKEY_CURRENT_USER,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
      L"TelemetrySalt",
      4u,
      &Data,
      4u);
  }
  result = Data;
  *(_BYTE *)(a1 + 24) = Data;
  return result;
}
