/*
 * XREFs of sub_1802805F0 @ 0x1802805F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180284254 @ 0x180284254 (sub_180284254.c)
 *     sub_180285C54 @ 0x180285C54 (sub_180285C54.c)
 */

__int64 __fastcall sub_1802805F0(__int64 a1, int a2, __int64 a3, int a4)
{
  __int64 result; // rax
  int v8; // r8d
  int v9; // [rsp+40h] [rbp+8h] BYREF

  result = sub_180285C54(*(_QWORD *)(a1 + 24), &v9);
  if ( (int)result >= 0 )
    return sub_180284254(*(_QWORD *)(a1 - 8), a2, v8, a4, v9 | 8u);
  return result;
}
