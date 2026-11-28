/*
 * XREFs of ?QueryString@CAssocFolderElement@@UAGJW4ASSOCQUERY@@PBGPAPAG@Z @ 0x69A6F350
 * Callers:
 *     <none>
 * Callees:
 *     ??$TResourceStringAllocCopyEx@PAG@@YGJPAUHINSTANCE__@@IGP6GJPAXKPAPAG@Z12@Z @ 0x698DD6D3 (--$TResourceStringAllocCopyEx@PAG@@YGJPAUHINSTANCE__@@IGP6GJPAXKPAPAG@Z12@Z.c)
 */

int __userpurge CAssocFolderElement::QueryString@<eax>(
        int ecx0@<ecx>,
        int a2@<edi>,
        int a1,
        uintptr_t StackCookie,
        _DWORD *a3)
{
  if ( (_DWORD)StackCookie == 1507328 )
    return TResourceStringAllocCopyEx<unsigned short *>(
             g_hinst,
             a2,
             ecx0,
             ResourceStringAllocCopyExCoAlloc,
             ecx0,
             (void **)a3);
  else
    return CAssocShellElement::QueryString(a1, StackCookie, a3);
}
