/*
 * XREFs of sub_180457A48 @ 0x180457A48
 * Callers:
 *     sub_180458EF4 @ 0x180458EF4 (sub_180458EF4.c)
 *     sub_180459234 @ 0x180459234 (sub_180459234.c)
 * Callees:
 *     sub_18004A644 @ 0x18004A644 (sub_18004A644.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180296FFC @ 0x180296FFC (sub_180296FFC.c)
 */

__int64 __fastcall sub_180457A48(__int64 a1)
{
  unsigned int v2; // ebx
  LPVOID pv; // [rsp+20h] [rbp-18h] BYREF

  v2 = 0;
  if ( (int)sub_18004A644(*(__int64 **)(a1 + 64), 6, (LPITEMIDLIST *)&pv) >= 0 )
  {
    v2 = sub_180296FFC(*(const ITEMIDLIST **)a1, (const ITEMIDLIST *)pv, 1u);
    CoTaskMemFree(pv);
  }
  return v2;
}
