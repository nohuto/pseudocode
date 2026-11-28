/*
 * XREFs of sub_1804E6AB0 @ 0x1804E6AB0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180017B1C @ 0x180017B1C (sub_180017B1C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1804ED9F4 @ 0x1804ED9F4 (sub_1804ED9F4.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1804E6AB0(__int64 a1, _QWORD *a2)
{
  int v2; // ebx
  LPVOID pv; // [rsp+20h] [rbp-18h] BYREF

  *a2 = 0LL;
  pv = 0LL;
  v2 = sub_180017B1C(*(IUnknown **)(a1 - 8), (LPITEMIDLIST *)&pv);
  if ( v2 >= 0 )
    v2 = sub_1804ED9F4(pv);
  CoTaskMemFree(pv);
  return (unsigned int)v2;
}
