/*
 * XREFs of ?FillFromObject@CExplorerBrowser@@UAGJPAUIUnknown@@W4EXPLORER_BROWSER_FILL_FLAGS@@@Z @ 0x69AAF340
 * Callers:
 *     ?Initialize@CExplorerBrowser@@UAGJPAUHWND__@@PAUIDataObject@@PAUtagRECT@@@Z @ 0x69AAFE70 (-Initialize@CExplorerBrowser@@UAGJPAUHWND__@@PAUIDataObject@@PAUtagRECT@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$TResourceStringAllocCopyEx@PAG@@YGJPAUHINSTANCE__@@IGP6GJPAXKPAPAG@Z12@Z @ 0x698DD6D3 (--$TResourceStringAllocCopyEx@PAG@@YGJPAUHINSTANCE__@@IGP6GJPAXKPAPAG@Z12@Z.c)
 *     ?_BrowseToResultsFolder@CExplorerBrowser@@AAEJW4EXPLORER_BROWSER_FILL_FLAGS@@@Z @ 0x69AB143C (-_BrowseToResultsFolder@CExplorerBrowser@@AAEJW4EXPLORER_BROWSER_FILL_FLAGS@@@Z.c)
 *     ?_PopulateWithWalkResults@CExplorerBrowser@@AAEJW4EXPLORER_BROWSER_FILL_FLAGS@@PAUIUnknown@@@Z @ 0x69AB1A87 (-_PopulateWithWalkResults@CExplorerBrowser@@AAEJW4EXPLORER_BROWSER_FILL_FLAGS@@PAUIUnknown@@@Z.c)
 */

int __stdcall CExplorerBrowser::FillFromObject(
        CExplorerBrowser *this,
        struct IUnknown *a2,
        enum EXPLORER_BROWSER_FILL_FLAGS a3)
{
  struct IUnknown *v3; // ecx
  bool v4; // zf

  if ( (*((_BYTE *)this + 128) & 0x10) == 0 )
    *((_DWORD *)this + 80) |= 0x200u;
  if ( *((_DWORD *)this + 84) )
  {
    if ( a2 )
      return CExplorerBrowser::_PopulateWithWalkResults((CExplorerBrowser *)((char *)this - 16), a3, a2);
    return -2147418113;
  }
  if ( *((_DWORD *)this + 81) )
    return -2147418113;
  v3 = a2;
  if ( a2 )
  {
    *((_DWORD *)this + 81) = a2;
    ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), struct IUnknown *))a2->AddRef)(a2->AddRef, a2);
  }
  *((_DWORD *)this + 32) |= 1u;
  v4 = *((_DWORD *)this + 86) == 0;
  *((_DWORD *)this + 33) = a3;
  if ( v4 )
    TResourceStringAllocCopyEx<unsigned short *>(
      g_hinst,
      (int)this,
      (int)v3,
      ResourceStringAllocCopyExCoAlloc,
      (int)v3,
      (void **)this + 86);
  return CExplorerBrowser::_BrowseToResultsFolder((CExplorerBrowser *)((char *)this - 16), a3);
}
