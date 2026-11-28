/*
 * XREFs of sub_1802EE884 @ 0x1802EE884
 * Callers:
 *     sub_1802F04A0 @ 0x1802F04A0 (sub_1802F04A0.c)
 * Callees:
 *     SHParseDisplayName @ 0x1800973F0 (SHParseDisplayName.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1802EE8EC @ 0x1802EE8EC (sub_1802EE8EC.c)
 */

void __fastcall sub_1802EE884(const WCHAR *a1)
{
  LPITEMIDLIST ppidl; // [rsp+30h] [rbp-18h] BYREF

  ppidl = 0LL;
  if ( SHParseDisplayName(a1, 0LL, &ppidl, 0, 0LL) >= 0 )
  {
    sub_1802EE8EC();
    CoTaskMemFree(ppidl);
  }
}
