/*
 * XREFs of ?CompareLangIDs@@YAHPEBX0@Z @ 0x1801D4440
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CompareLangIDs(unsigned __int16 *a1, _WORD *a2)
{
  unsigned __int16 v2; // ax

  v2 = a2[4];
  if ( v2 == *a1 )
    return 0LL;
  else
    return v2 < *a1 ? 1 : -1;
}
