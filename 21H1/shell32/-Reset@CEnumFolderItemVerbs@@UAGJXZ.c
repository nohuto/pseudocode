/*
 * XREFs of ?Reset@CEnumFolderItemVerbs@@UAGJXZ @ 0x6996EB40
 * Callers:
 *     ?Reset@CEnumerableObjectCollection@@W3AGJXZ @ 0x699A87C0 (-Reset@CEnumerableObjectCollection@@W3AGJXZ.c)
 * Callees:
 *     <none>
 */

int __stdcall CEnumFolderItemVerbs::Reset(CEnumFolderItemVerbs *this)
{
  *((_DWORD *)this + 4) = 0;
  return 0;
}
