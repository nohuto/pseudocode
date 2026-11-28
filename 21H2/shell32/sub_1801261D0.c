/*
 * XREFs of sub_1801261D0 @ 0x1801261D0
 * Callers:
 *     sub_18012661C @ 0x18012661C (sub_18012661C.c)
 *     sub_18012699C @ 0x18012699C (sub_18012699C.c)
 *     sub_180128D0C @ 0x180128D0C (sub_180128D0C.c)
 *     sub_180129210 @ 0x180129210 (sub_180129210.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1801260A4 @ 0x1801260A4 (sub_1801260A4.c)
 *     sub_180127920 @ 0x180127920 (sub_180127920.c)
 *     sub_180128B6C @ 0x180128B6C (sub_180128B6C.c)
 *     unknown_libname_758 @ 0x1802321D0 (unknown_libname_758.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1801261D0(__int64 a1, __int64 a2)
{
  _QWORD *v2; // rax
  __int64 v3; // rax
  __int64 v4; // rcx
  __int64 v5; // rbx
  _QWORD Src[4]; // [rsp+20h] [rbp-58h] BYREF
  _OWORD v8[2]; // [rsp+40h] [rbp-38h] BYREF

  v2 = sub_1801260A4(Src, a2, (__int64)&unk_180628218);
  v3 = sub_180128B6C(v2);
  v8[0] = *(_OWORD *)v3;
  v8[1] = *(_OWORD *)(v3 + 16);
  *(_QWORD *)(v3 + 16) = 0LL;
  *(_QWORD *)(v3 + 24) = 7LL;
  *(_WORD *)v3 = 0;
  unknown_libname_758(Src);
  v5 = sub_180127920(v4, v8);
  unknown_libname_758(v8);
  return v5;
}
