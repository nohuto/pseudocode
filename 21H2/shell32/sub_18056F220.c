/*
 * XREFs of sub_18056F220 @ 0x18056F220
 * Callers:
 *     sub_180160BA0 @ 0x180160BA0 (sub_180160BA0.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall sub_18056F220(__int64 a1, __int64 a2)
{
  return *(_QWORD *)(a1 + 240) != a2 && *(_QWORD *)(a1 + 232) != a2 && a2 != 0xFFFF;
}
