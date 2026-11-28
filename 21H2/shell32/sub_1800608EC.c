/*
 * XREFs of sub_1800608EC @ 0x1800608EC
 * Callers:
 *     sub_18000F4CC @ 0x18000F4CC (sub_18000F4CC.c)
 *     sub_180082FAC @ 0x180082FAC (sub_180082FAC.c)
 *     sub_1800D5314 @ 0x1800D5314 (sub_1800D5314.c)
 *     sub_180261038 @ 0x180261038 (sub_180261038.c)
 *     sub_1802631A4 @ 0x1802631A4 (sub_1802631A4.c)
 *     sub_1802B54A8 @ 0x1802B54A8 (sub_1802B54A8.c)
 *     sub_18034555C @ 0x18034555C (sub_18034555C.c)
 *     sub_1804B5E78 @ 0x1804B5E78 (sub_1804B5E78.c)
 * Callees:
 *     sub_1800484CC @ 0x1800484CC (sub_1800484CC.c)
 */

__int64 __fastcall sub_1800608EC(__int64 a1, unsigned int a2, int a3, unsigned int a4, unsigned int a5, __int64 a6)
{
  unsigned int v8; // edi
  unsigned int v9; // r8d
  __int64 result; // rax

  v8 = 31;
  if ( a2 )
    v8 = a2;
  *(_QWORD *)a1 = a6;
  *(_DWORD *)(a1 + 24) = a3;
  v9 = 16;
  *(_DWORD *)(a1 + 28) = 16;
  if ( 0x10 % a5 )
  {
    v9 = a5 - 0x10 % a5 + 16;
    *(_DWORD *)(a1 + 28) = v9;
  }
  *(_DWORD *)(a1 + 32) = v9 + a3;
  if ( (v9 + a3) % a4 )
    *(_DWORD *)(a1 + 32) = a4 + v9 + a3 - (v9 + a3) % a4;
  *(_QWORD *)(a1 + 16) = 0LL;
  if ( !is_mul_ok(v8, 8uLL) )
    return 2147942934LL;
  result = sub_1800484CC(v8, 64, 8LL * v8, (_QWORD *)(a1 + 16));
  if ( (int)result >= 0 )
    *(_DWORD *)(a1 + 12) = v8;
  return result;
}
