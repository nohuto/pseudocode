/*
 * XREFs of sub_180506F10 @ 0x180506F10
 * Callers:
 *     sub_18015F400 @ 0x18015F400 (sub_18015F400.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180506F10(__int64 a1, __int64 a2, unsigned __int8 a3)
{
  __int64 v3; // rcx

  v3 = a1 - 16;
  if ( a2 )
    return sub_1805074F8(v3);
  else
    return sub_1805073F4(v3, a3);
}
