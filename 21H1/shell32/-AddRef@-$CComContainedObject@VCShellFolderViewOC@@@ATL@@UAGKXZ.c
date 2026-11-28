/*
 * XREFs of ?AddRef@?$CComContainedObject@VCShellFolderViewOC@@@ATL@@UAGKXZ @ 0x69C7D960
 * Callers:
 *     ?AddRef@?$CComContainedObject@VCShellFolderViewOC@@@ATL@@W3AGKXZ @ 0x699B36C0 (-AddRef@-$CComContainedObject@VCShellFolderViewOC@@@ATL@@W3AGKXZ.c)
 *     ?AddRef@?$CComContainedObject@VCShellFolderViewOC@@@ATL@@W7AGKXZ @ 0x699B36D0 (-AddRef@-$CComContainedObject@VCShellFolderViewOC@@@ATL@@W7AGKXZ.c)
 *     ?AddRef@?$CComContainedObject@VCShellFolderViewOC@@@ATL@@WBA@AGKXZ @ 0x699B36E0 (-AddRef@-$CComContainedObject@VCShellFolderViewOC@@@ATL@@WBA@AGKXZ.c)
 *     ?AddRef@?$CComContainedObject@VCShellFolderViewOC@@@ATL@@WBE@AGKXZ @ 0x699B36F0 (-AddRef@-$CComContainedObject@VCShellFolderViewOC@@@ATL@@WBE@AGKXZ.c)
 *     ?AddRef@?$CComContainedObject@VCShellFolderViewOC@@@ATL@@WII@AGKXZ @ 0x699B3700 (-AddRef@-$CComContainedObject@VCShellFolderViewOC@@@ATL@@WII@AGKXZ.c)
 *     ?AddRef@?$CComContainedObject@VCShellFolderViewOC@@@ATL@@WIM@AGKXZ @ 0x699B3710 (-AddRef@-$CComContainedObject@VCShellFolderViewOC@@@ATL@@WIM@AGKXZ.c)
 *     ?AddRef@?$CComContainedObject@VCShellFolderViewOC@@@ATL@@WJA@AGKXZ @ 0x699B3720 (-AddRef@-$CComContainedObject@VCShellFolderViewOC@@@ATL@@WJA@AGKXZ.c)
 *     ?AddRef@?$CComContainedObject@VCShellFolderViewOC@@@ATL@@WJE@AGKXZ @ 0x699B3730 (-AddRef@-$CComContainedObject@VCShellFolderViewOC@@@ATL@@WJE@AGKXZ.c)
 *     ?AddRef@?$CComContainedObject@VCShellFolderViewOC@@@ATL@@WJI@AGKXZ @ 0x699B3740 (-AddRef@-$CComContainedObject@VCShellFolderViewOC@@@ATL@@WJI@AGKXZ.c)
 *     ?AddRef@?$CComContainedObject@VCShellFolderViewOC@@@ATL@@WJM@AGKXZ @ 0x699B3750 (-AddRef@-$CComContainedObject@VCShellFolderViewOC@@@ATL@@WJM@AGKXZ.c)
 *     ?AddRef@?$CComContainedObject@VCShellFolderViewOC@@@ATL@@WKA@AGKXZ @ 0x699B3760 (-AddRef@-$CComContainedObject@VCShellFolderViewOC@@@ATL@@WKA@AGKXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall ATL::CComContainedObject<CShellFolderViewOC>::AddRef(int a1)
{
  return (*(int (__thiscall **)(_DWORD, _DWORD))(**(_DWORD **)(a1 + 164) + 4))(
           *(_DWORD *)(**(_DWORD **)(a1 + 164) + 4),
           *(_DWORD *)(a1 + 164));
}
