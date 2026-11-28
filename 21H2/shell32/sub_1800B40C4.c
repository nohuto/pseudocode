/*
 * XREFs of sub_1800B40C4 @ 0x1800B40C4
 * Callers:
 *     sub_1800B3B94 @ 0x1800B3B94 (sub_1800B3B94.c)
 * Callees:
 *     SHParseDisplayName @ 0x1800973F0 (SHParseDisplayName.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 *__fastcall sub_1800B40C4(_QWORD *a1, const WCHAR *a2)
{
  __int64 v2; // rax
  SFGAOF psfgaoOut; // [rsp+30h] [rbp-28h] BYREF
  LPITEMIDLIST ppidl; // [rsp+38h] [rbp-20h] BYREF

  v2 = 0x4A6ABE216B2FC80BLL - *a1;
  if ( *a1 == 0x4A6ABE216B2FC80BLL )
    v2 = 0x6E0395B27911C497LL - a1[1];
  if ( !v2 )
  {
    if ( SHParseDisplayName(a2, 0LL, &ppidl, 0x10000u, &psfgaoOut) < 0 )
      return &qword_18062E900;
    CoTaskMemFree(ppidl);
    a1 = &unk_18062ED48;
    if ( (psfgaoOut & 0x10000) == 0 )
      return &qword_18062E900;
  }
  return a1;
}
