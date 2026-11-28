/*
 * XREFs of sub_180259990 @ 0x180259990
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800D0DD8 @ 0x1800D0DD8 (sub_1800D0DD8.c)
 */

_BOOL8 __fastcall sub_180259990(__int64 a1)
{
  int v1; // ebx

  v1 = *(_DWORD *)(a1 + 32);
  return v1 != (unsigned int)sub_1800D0DD8(a1, 1);
}
