/*
 * XREFs of sub_180022340 @ 0x180022340
 * Callers:
 *     <none>
 * Callees:
 *     sub_180022378 @ 0x180022378 (sub_180022378.c)
 *     sub_180023024 @ 0x180023024 (sub_180023024.c)
 */

__int64 __fastcall sub_180022340(__int64 a1)
{
  __int64 v1; // rbx
  int v2; // eax
  unsigned int v3; // edx

  v1 = a1 - 240;
  v2 = sub_180023024(a1 - 240);
  v3 = 0;
  if ( !v2 )
    return (unsigned int)sub_180022378(v1, 0LL);
  return v3;
}
