/*
 * XREFs of ?CompareLangIDs@@YAHPBX0@Z @ 0x69CC49E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __cdecl CompareLangIDs(unsigned __int16 *a1, _WORD *a2)
{
  unsigned __int16 v2; // ax

  v2 = a2[2];
  if ( v2 == *a1 )
    return 0;
  else
    return v2 < *a1 ? 1 : -1;
}
