/*
 * XREFs of sub_180069430 @ 0x180069430
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall sub_180069430(__int64 a1, __int64 a2)
{
  return a2 != *(_QWORD *)(a1 + 16) && *(_QWORD *)(a1 + 312) != a2 && a2 != 0xFFFF;
}
