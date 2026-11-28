/*
 * XREFs of sub_1801DF402 @ 0x1801DF402
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801DE9CC @ 0x1801DE9CC (sub_1801DE9CC.c)
 */

_BOOL8 __fastcall sub_1801DF402(__int64 a1, __int64 a2)
{
  int v3; // eax

  v3 = sub_1801DE9CC(*(_QWORD *)(a2 + 144));
  *(_DWORD *)(a2 + 168) = v3;
  return v3 >= 0;
}
