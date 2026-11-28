/*
 * XREFs of sub_1801E0ED4 @ 0x1801E0ED4
 * Callers:
 *     sub_1801E0F08 @ 0x1801E0F08 (sub_1801E0F08.c)
 *     sub_18049488C @ 0x18049488C (sub_18049488C.c)
 *     sub_180494990 @ 0x180494990 (sub_180494990.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1801E0ED4(_QWORD *a1, __int64 *a2)
{
  unsigned __int64 v2; // r8
  __int64 v3; // rdx

  v2 = a2[1];
  v3 = *a2;
  if ( v2 == -1LL )
  {
    if ( v3 )
    {
      do
        ++v2;
      while ( *(_WORD *)(v3 + 2 * v2) );
    }
    else
    {
      v2 = 0LL;
    }
  }
  return sub_18010F894(a1, v3, v2);
}
