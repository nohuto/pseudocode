/*
 * XREFs of sub_1802C8AB8 @ 0x1802C8AB8
 * Callers:
 *     sub_1802C8B40 @ 0x1802C8B40 (sub_1802C8B40.c)
 *     sub_1802C8B80 @ 0x1802C8B80 (sub_1802C8B80.c)
 * Callees:
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     sub_1802C8160 @ 0x1802C8160 (sub_1802C8160.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1802C8AB8(__int64 a1, __int64 a2, __int64 *a3)
{
  LPVOID v6; // rcx
  __int64 v7; // rax

  v6 = sub_1800B8AC0(0x28uLL);
  v7 = 0LL;
  if ( v6 )
    v7 = sub_1802C8160((__int64)v6, a2, a1 + 56);
  *a3 = v7;
  return v7 == 0 ? 0x8007000E : 0;
}
