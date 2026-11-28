/*
 * XREFs of sub_18029E66C @ 0x18029E66C
 * Callers:
 *     sub_18029BB80 @ 0x18029BB80 (sub_18029BB80.c)
 * Callees:
 *     SHParseDisplayName @ 0x1800973F0 (SHParseDisplayName.c)
 *     sub_18010E0B0 @ 0x18010E0B0 (sub_18010E0B0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18029E66C(__int64 a1, unsigned int a2)
{
  int v4; // ebx
  void *v5; // rdx
  LPVOID pv; // [rsp+30h] [rbp-18h] BYREF

  v4 = SHParseDisplayName(L"::{418c8b64-5463-461d-88e0-75e2afa3c6fa},", 0LL, (LPITEMIDLIST *)&pv, 0, 0LL);
  if ( v4 >= 0 )
  {
    v5 = pv;
    *(_DWORD *)(a1 + 652) = 1;
    v4 = sub_18010E0B0(a1 + 16, v5, a2);
    CoTaskMemFree(pv);
  }
  return (unsigned int)v4;
}
