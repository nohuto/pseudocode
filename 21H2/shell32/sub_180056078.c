/*
 * XREFs of sub_180056078 @ 0x180056078
 * Callers:
 *     sub_18007E5B0 @ 0x18007E5B0 (sub_18007E5B0.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall sub_180056078(__int64 a1, __int64 a2)
{
  __int64 v2; // r8

  v2 = *(_QWORD *)(a1 + 8) - *(_QWORD *)(a2 + 8);
  if ( !v2 )
    v2 = *(_QWORD *)(a1 + 16) - *(_QWORD *)(a2 + 16);
  return v2 != 0;
}
