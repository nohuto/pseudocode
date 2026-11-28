/*
 * XREFs of ?AddRef@?$CComObject@VCShellFolderViewOC@@@ATL@@UAGKXZ @ 0x69C7D9B0
 * Callers:
 *     ?AddRef@?$CComObject@VCShellFolderViewOC@@@ATL@@W3AGKXZ @ 0x699B3770 (-AddRef@-$CComObject@VCShellFolderViewOC@@@ATL@@W3AGKXZ.c)
 *     ?AddRef@?$CComObject@VCShellFolderViewOC@@@ATL@@W7AGKXZ @ 0x699B3780 (-AddRef@-$CComObject@VCShellFolderViewOC@@@ATL@@W7AGKXZ.c)
 *     ?AddRef@?$CComObject@VCShellFolderViewOC@@@ATL@@WBA@AGKXZ @ 0x699B3790 (-AddRef@-$CComObject@VCShellFolderViewOC@@@ATL@@WBA@AGKXZ.c)
 *     ?AddRef@?$CComObject@VCShellFolderViewOC@@@ATL@@WBE@AGKXZ @ 0x699B37A0 (-AddRef@-$CComObject@VCShellFolderViewOC@@@ATL@@WBE@AGKXZ.c)
 *     ?AddRef@?$CComObject@VCShellFolderViewOC@@@ATL@@WII@AGKXZ @ 0x699B37B0 (-AddRef@-$CComObject@VCShellFolderViewOC@@@ATL@@WII@AGKXZ.c)
 *     ?AddRef@?$CComObject@VCShellFolderViewOC@@@ATL@@WIM@AGKXZ @ 0x699B37C0 (-AddRef@-$CComObject@VCShellFolderViewOC@@@ATL@@WIM@AGKXZ.c)
 *     ?AddRef@?$CComObject@VCShellFolderViewOC@@@ATL@@WJA@AGKXZ @ 0x699B37D0 (-AddRef@-$CComObject@VCShellFolderViewOC@@@ATL@@WJA@AGKXZ.c)
 *     ?AddRef@?$CComObject@VCShellFolderViewOC@@@ATL@@WJE@AGKXZ @ 0x699B37E0 (-AddRef@-$CComObject@VCShellFolderViewOC@@@ATL@@WJE@AGKXZ.c)
 *     ?AddRef@?$CComObject@VCShellFolderViewOC@@@ATL@@WJI@AGKXZ @ 0x699B37F0 (-AddRef@-$CComObject@VCShellFolderViewOC@@@ATL@@WJI@AGKXZ.c)
 *     ?AddRef@?$CComObject@VCShellFolderViewOC@@@ATL@@WJM@AGKXZ @ 0x699B3800 (-AddRef@-$CComObject@VCShellFolderViewOC@@@ATL@@WJM@AGKXZ.c)
 *     ?AddRef@?$CComObject@VCShellFolderViewOC@@@ATL@@WKA@AGKXZ @ 0x699B3810 (-AddRef@-$CComObject@VCShellFolderViewOC@@@ATL@@WKA@AGKXZ.c)
 * Callees:
 *     ?InternalAddRef@?$CComObjectRootEx@VCComSingleThreadModel@ATL@@@ATL@@QAEKXZ @ 0x69B2EA2F (-InternalAddRef@-$CComObjectRootEx@VCComSingleThreadModel@ATL@@@ATL@@QAEKXZ.c)
 */

int __stdcall ATL::CComObject<CShellFolderViewOC>::AddRef(int a1)
{
  return ATL::CComObjectRootEx<ATL::CComSingleThreadModel>::InternalAddRef((int *)(a1 + 164));
}
