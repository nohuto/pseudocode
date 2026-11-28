/*
 * XREFs of ?Release@?$CComContainedObject@VCShellFolderViewOC@@@ATL@@UAGKXZ @ 0x69C81D00
 * Callers:
 *     ?Release@?$CComContainedObject@VCShellFolderViewOC@@@ATL@@W3AGKXZ @ 0x699B39B0 (-Release@-$CComContainedObject@VCShellFolderViewOC@@@ATL@@W3AGKXZ.c)
 *     ?Release@?$CComContainedObject@VCShellFolderViewOC@@@ATL@@W7AGKXZ @ 0x699B39C0 (-Release@-$CComContainedObject@VCShellFolderViewOC@@@ATL@@W7AGKXZ.c)
 *     ?Release@?$CComContainedObject@VCShellFolderViewOC@@@ATL@@WBA@AGKXZ @ 0x699B39D0 (-Release@-$CComContainedObject@VCShellFolderViewOC@@@ATL@@WBA@AGKXZ.c)
 *     ?Release@?$CComContainedObject@VCShellFolderViewOC@@@ATL@@WBE@AGKXZ @ 0x699B39E0 (-Release@-$CComContainedObject@VCShellFolderViewOC@@@ATL@@WBE@AGKXZ.c)
 *     ?Release@?$CComContainedObject@VCShellFolderViewOC@@@ATL@@WII@AGKXZ @ 0x699B39F0 (-Release@-$CComContainedObject@VCShellFolderViewOC@@@ATL@@WII@AGKXZ.c)
 *     ?Release@?$CComContainedObject@VCShellFolderViewOC@@@ATL@@WIM@AGKXZ @ 0x699B3A00 (-Release@-$CComContainedObject@VCShellFolderViewOC@@@ATL@@WIM@AGKXZ.c)
 *     ?Release@?$CComContainedObject@VCShellFolderViewOC@@@ATL@@WJA@AGKXZ @ 0x699B3A10 (-Release@-$CComContainedObject@VCShellFolderViewOC@@@ATL@@WJA@AGKXZ.c)
 *     ?Release@?$CComContainedObject@VCShellFolderViewOC@@@ATL@@WJE@AGKXZ @ 0x699B3A20 (-Release@-$CComContainedObject@VCShellFolderViewOC@@@ATL@@WJE@AGKXZ.c)
 *     ?Release@?$CComContainedObject@VCShellFolderViewOC@@@ATL@@WJI@AGKXZ @ 0x699B3A30 (-Release@-$CComContainedObject@VCShellFolderViewOC@@@ATL@@WJI@AGKXZ.c)
 *     ?Release@?$CComContainedObject@VCShellFolderViewOC@@@ATL@@WJM@AGKXZ @ 0x699B3A40 (-Release@-$CComContainedObject@VCShellFolderViewOC@@@ATL@@WJM@AGKXZ.c)
 *     ?Release@?$CComContainedObject@VCShellFolderViewOC@@@ATL@@WKA@AGKXZ @ 0x699B3A50 (-Release@-$CComContainedObject@VCShellFolderViewOC@@@ATL@@WKA@AGKXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall ATL::CComContainedObject<CShellFolderViewOC>::Release(int a1)
{
  return (*(int (__thiscall **)(_DWORD, _DWORD))(**(_DWORD **)(a1 + 164) + 8))(
           *(_DWORD *)(**(_DWORD **)(a1 + 164) + 8),
           *(_DWORD *)(a1 + 164));
}
