/*
 * XREFs of ?Release@CNamespaceWalkFilter@@UAGKXZ @ 0x69CF99D0
 * Callers:
 *     ?_GetAllCandidates@CFileSource@@AAEJPAPAV?$CRefCountedDPA@V?$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@@Z @ 0x69CF9DC3 (-_GetAllCandidates@CFileSource@@AAEJPAPAV-$CRefCountedDPA@V-$CDPAItemIdList@U_ITEMIDLIST_ABSOLUT.c)
 * Callees:
 *     <none>
 */

signed __int32 __stdcall CNamespaceWalkFilter::Release(CNamespaceWalkFilter *this)
{
  signed __int32 v1; // esi
  HANDLE ProcessHeap; // eax

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 1);
  if ( !v1 && this )
  {
    *(_DWORD *)this = &CNamespaceWalkFilter::`vftable';
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, this);
  }
  return v1;
}
