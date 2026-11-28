/*
 * XREFs of sub_1801DF151 @ 0x1801DF151
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801DE9CC @ 0x1801DE9CC (sub_1801DE9CC.c)
 */

_BOOL8 __fastcall sub_1801DF151(__int64 a1, __int64 a2)
{
  int v3; // eax

  v3 = sub_1801DE9CC(*(_QWORD *)(a2 + 112));
  *(_DWORD *)(a2 + 112) = v3;
  return v3 >= 0;
}
