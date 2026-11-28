/*
 * XREFs of sub_180501918 @ 0x180501918
 * Callers:
 *     sub_1804F87D0 @ 0x1804F87D0 (sub_1804F87D0.c)
 * Callees:
 *     sub_180049680 @ 0x180049680 (sub_180049680.c)
 */

__int64 __fastcall sub_180501918(__int64 a1, int a2, __int64 a3)
{
  int **v3; // r9
  __int64 v5; // rax

  v3 = *(int ***)(a1 + 16);
  if ( !v3 || a2 <= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(**(_QWORD **)(a1 + 8) + 32LL))(
             *(_QWORD *)(a1 + 8),
             a3,
             260LL);
  v5 = sub_180049680(*v3, a2 - 1);
  return sub_180502140(v5, a3, 260LL);
}
