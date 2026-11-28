/*
 * XREFs of sub_1802B47C0 @ 0x1802B47C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180049680 @ 0x180049680 (sub_180049680.c)
 */

__int64 __fastcall sub_1802B47C0(__int64 a1, int a2, __int64 a3)
{
  __int64 v4; // rax

  v4 = sub_180049680(*(int **)(a1 + 144), a2);
  return (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(v4 + 8) + 40LL))(*(_QWORD *)(v4 + 8), a3);
}
