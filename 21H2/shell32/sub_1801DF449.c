/*
 * XREFs of sub_1801DF449 @ 0x1801DF449
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801DE700 @ 0x1801DE700 (sub_1801DE700.c)
 */

__int64 __fastcall sub_1801DF449(__int64 a1, __int64 a2)
{
  __int64 v3; // rbx

  **(_BYTE **)(a2 + 160) = 1;
  v3 = *(_QWORD *)(a2 + 80);
  sub_1801DE700(v3, *(_WORD **)(a2 + 144), *(_QWORD *)(a2 + 152));
  *(_DWORD *)(a2 + 168) = *(_DWORD *)(v3 + 28);
  return 0LL;
}
