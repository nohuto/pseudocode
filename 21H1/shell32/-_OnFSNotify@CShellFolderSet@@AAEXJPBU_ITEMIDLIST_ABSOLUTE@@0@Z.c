/*
 * XREFs of ?_OnFSNotify@CShellFolderSet@@AAEXJPBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x69B31800
 * Callers:
 *     ?s_WndProc@CShellFolderSet@@CGJPAUHWND__@@IIJ@Z @ 0x698DE480 (-s_WndProc@CShellFolderSet@@CGJPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ?_StartEnumeration@CShellFolderSet@@AAEJH@Z @ 0x698B1C86 (-_StartEnumeration@CShellFolderSet@@AAEJH@Z.c)
 *     _ILIsEqual@8 @ 0x6993CBC0 (_ILIsEqual@8.c)
 */

void __thiscall CShellFolderSet::_OnFSNotify(
        CShellFolderSet *this,
        int a2,
        LPCITEMIDLIST pidl1,
        const struct _ITEMIDLIST_ABSOLUTE *a4)
{
  if ( a2 != 4096 || ILIsEqual(pidl1, *((LPCITEMIDLIST *)this + 5)) )
  {
    *((_DWORD *)this + 13) = 0;
    *((_DWORD *)this + 15) = 0;
    *((_DWORD *)this + 16) = 0;
    CShellFolderSet::_StartEnumeration(this, 1);
  }
}
