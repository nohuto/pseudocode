/*
 * XREFs of ?Release@CMyDocsFolderLinkResolver@@UAGKXZ @ 0x69B54310
 * Callers:
 *     ?CreateViewObject@CMyDocsFolder@@UAGJPAUHWND__@@ABU_GUID@@PAPAX@Z @ 0x69B53CC0 (-CreateViewObject@CMyDocsFolder@@UAGJPAUHWND__@@ABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

signed __int32 __stdcall CMyDocsFolderLinkResolver::Release(CMyDocsFolderLinkResolver *this)
{
  signed __int32 v1; // esi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 1);
  if ( !v1 && this )
  {
    *(_DWORD *)this = &CMyDocsFolderLinkResolver::`vftable';
    operator delete(this);
  }
  return v1;
}
