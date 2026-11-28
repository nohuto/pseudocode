/*
 * XREFs of FindHashItem @ 0x1800453E0
 * Callers:
 *     ?LookupBackIconIndex@CIconCache@@QEAAHPEBGHI@Z @ 0x180063890 (-LookupBackIconIndex@CIconCache@@QEAAHPEBGHI@Z.c)
 *     Shell_GetCachedImageIndexW @ 0x180063B60 (Shell_GetCachedImageIndexW.c)
 * Callees:
 *     <none>
 */

const unsigned __int16 *__fastcall FindHashItem(struct _HashTable **a1, const unsigned __int16 *a2)
{
  return (const unsigned __int16 *)LookupItemInHashTable(a1, a2, 0LL);
}
