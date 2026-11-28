/*
 * XREFs of sub_180546548 @ 0x180546548
 * Callers:
 *     sub_1802A9270 @ 0x1802A9270 (sub_1802A9270.c)
 *     sub_18040A04C @ 0x18040A04C (sub_18040A04C.c)
 * Callees:
 *     sub_180049B44 @ 0x180049B44 (sub_180049B44.c)
 *     sub_1800A1E14 @ 0x1800A1E14 (sub_1800A1E14.c)
 *     sub_1800A1F80 @ 0x1800A1F80 (sub_1800A1F80.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180546548(
        __int64 (__fastcall ***a1)(_QWORD, char *, _QWORD, unsigned int *, __int64 *),
        char *a2,
        unsigned int a3,
        __int64 a4,
        __int64 a5)
{
  __int64 v8; // r9
  __int64 (__fastcall **v9)(_QWORD, char *, _QWORD, unsigned int *, __int64 *); // rax
  __int64 result; // rax
  __int64 v11; // rcx
  unsigned int v12; // [rsp+30h] [rbp-61h] BYREF
  __int64 v13; // [rsp+38h] [rbp-59h] BYREF
  unsigned int v14[28]; // [rsp+40h] [rbp-51h] BYREF

  memset(&v14[6], 0, 0x50uLL);
  v14[1] = 0;
  v14[0] = 0;
  v14[2] = 1732584193;
  v14[3] = -271733879;
  v14[4] = -1732584194;
  v14[5] = 271733878;
  sub_1800A1F80(v14, a2, a3, v8);
  sub_1800A1E14(v14);
  v9 = *a1;
  v13 = 0LL;
  result = (*v9)(a1, a2, a3, &v14[22], &v13);
  if ( (int)result >= 0 )
    return sub_180049B44(v11, (__int64)&v13, 8u, a5, 0x20u, &v12);
  return result;
}
