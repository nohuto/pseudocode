/*
 * XREFs of sub_180128324 @ 0x180128324
 * Callers:
 *     sub_180127D14 @ 0x180127D14 (sub_180127D14.c)
 * Callees:
 *     sub_180040440 @ 0x180040440 (sub_180040440.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180127304 @ 0x180127304 (sub_180127304.c)
 *     sub_180128EFC @ 0x180128EFC (sub_180128EFC.c)
 *     sub_1801292CC @ 0x1801292CC (sub_1801292CC.c)
 *     unknown_libname_758 @ 0x1802321D0 (unknown_libname_758.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180128324(__int64 a1, _WORD *a2)
{
  __int64 v4; // rdi
  char v6[32]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v7; // [rsp+40h] [rbp-18h] BYREF

  v7 = a1;
  v4 = sub_180128EFC();
  sub_180040440(v6, a2);
  sub_1801292CC(v4, &v7, v6);
  unknown_libname_758(v6);
  if ( v7 == *(_QWORD *)(v4 + 8) || *(_QWORD *)(v7 + 72) == *(_QWORD *)(v7 + 80) )
  {
    *(_OWORD *)a1 = 0LL;
    *(_OWORD *)(a1 + 16) = 0LL;
    *(_BYTE *)a1 = 0;
    *(_BYTE *)(a1 + 24) = 0;
  }
  else
  {
    sub_180127304(a1, (__int64 *)(v7 + 72));
    *(_BYTE *)(a1 + 24) = 1;
  }
  return a1;
}
