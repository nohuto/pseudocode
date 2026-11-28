/*
 * XREFs of sub_180127ECC @ 0x180127ECC
 * Callers:
 *     sub_180127EB0 @ 0x180127EB0 (sub_180127EB0.c)
 * Callees:
 *     sub_180040440 @ 0x180040440 (sub_180040440.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180128EFC @ 0x180128EFC (sub_180128EFC.c)
 *     sub_1801292CC @ 0x1801292CC (sub_1801292CC.c)
 *     unknown_libname_758 @ 0x1802321D0 (unknown_libname_758.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall sub_180127ECC(_WORD *Src)
{
  __int64 v2; // rdi
  char v4[32]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v5; // [rsp+40h] [rbp-18h] BYREF

  v2 = sub_180128EFC();
  sub_180040440(v4, Src);
  sub_1801292CC(v2, &v5, v4);
  unknown_libname_758(v4);
  return v5 != *(_QWORD *)(v2 + 8);
}
