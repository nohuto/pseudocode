/*
 * XREFs of ?Reset@CEnumerableObjectCollection@@W3AGJXZ @ 0x699A87C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CEnumerableObjectCollection::Reset(int a1)
{
  return CEnumFolderItemVerbs::Reset((CEnumFolderItemVerbs *)(a1 - 4));
}
