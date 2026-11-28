/*
 * XREFs of sub_1804B4418 @ 0x1804B4418
 * Callers:
 *     sub_1804B5130 @ 0x1804B5130 (sub_1804B5130.c)
 *     sub_1805190C4 @ 0x1805190C4 (sub_1805190C4.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     sub_1804B1C88 @ 0x1804B1C88 (sub_1804B1C88.c)
 *     sub_1804B79B4 @ 0x1804B79B4 (sub_1804B79B4.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1804B4418(_QWORD *a1, __int64 a2, __int64 a3, IUnknown *a4)
{
  __int64 v9[10]; // [rsp+30h] [rbp-78h] BYREF

  memset(v9, 0, 0x48uLL);
  IUnknown_Set((IUnknown **)&v9[7], a4);
  v9[1] = a3;
  a1[1] = a2;
  *a1 = v9;
  LODWORD(a4) = sub_1804B79B4((_DWORD)a1, a3, 0, 0, 0LL, 0);
  sub_1804B1C88(v9);
  return (unsigned int)a4;
}
