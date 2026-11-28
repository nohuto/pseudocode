/*
 * XREFs of sub_1804E3270 @ 0x1804E3270
 * Callers:
 *     sub_1804E24E0 @ 0x1804E24E0 (sub_1804E24E0.c)
 * Callees:
 *     sub_180006170 @ 0x180006170 (sub_180006170.c)
 *     sub_1800593E8 @ 0x1800593E8 (sub_1800593E8.c)
 *     SHGetIDListFromObject @ 0x18008E8B0 (SHGetIDListFromObject.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1804E2D38 @ 0x1804E2D38 (sub_1804E2D38.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1804E3270(__int64 a1, __int64 a2, LPITEMIDLIST *a3)
{
  IUnknown **v4; // rdi
  int v5; // ebx
  __int64 v7; // [rsp+20h] [rbp-28h] BYREF

  v7 = 0LL;
  v4 = (IUnknown **)(a1 + 32);
  v5 = sub_1804E2D38(a1, a2, *(_QWORD *)(a1 + 32), &v7);
  if ( v5 >= 0 )
  {
    sub_1800593E8(v4, v7);
    v5 = SHGetIDListFromObject(*v4, a3);
  }
  sub_180006170(&v7);
  return (unsigned int)v5;
}
