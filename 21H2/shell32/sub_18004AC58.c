/*
 * XREFs of sub_18004AC58 @ 0x18004AC58
 * Callers:
 *     sub_1800AB128 @ 0x1800AB128 (sub_1800AB128.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_18004ACE0 @ 0x18004ACE0 (sub_18004ACE0.c)
 *     sub_18004B508 @ 0x18004B508 (sub_18004B508.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18004AC58(IUnknown *punkSite)
{
  int v2; // ebx
  IUnknown *punk; // [rsp+20h] [rbp-18h] BYREF

  punk = 0LL;
  sub_18001757C((__int64 *)&punk);
  v2 = sub_18004B508((LPCITEMIDLIST)punkSite[10].lpVtbl);
  if ( v2 >= 0 )
    v2 = sub_18004ACE0(punkSite, punk);
  sub_18001757C((__int64 *)&punk);
  return (unsigned int)v2;
}
