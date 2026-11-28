/*
 * XREFs of ?Load@?$IPersistStreamInitImpl@VCShellFolderViewOC@@@ATL@@UAGJPAUIStream@@@Z @ 0x69C80CB0
 * Callers:
 *     ?Load@?$IPersistStreamInitImpl@VCShellFolderViewOC@@@ATL@@W3AGJPAUIStream@@@Z @ 0x699B3860 (-Load@-$IPersistStreamInitImpl@VCShellFolderViewOC@@@ATL@@W3AGJPAUIStream@@@Z.c)
 * Callees:
 *     ?AtlIPersistStreamInit_Load2@ATL@@YGJPAUIStream@@PAUATL_PROPMAP_ENTRY@1@PAXPAUIUnknown@@_N@Z @ 0x69C7DE84 (-AtlIPersistStreamInit_Load2@ATL@@YGJPAUIStream@@PAUATL_PROPMAP_ENTRY@1@PAXPAUIUnknown@@_N@Z.c)
 */

int __stdcall ATL::IPersistStreamInitImpl<CShellFolderViewOC>::Load(int a1, struct IStream *a2)
{
  int v2; // ecx
  struct IStream *v3; // esi
  int result; // eax
  struct IUnknown *v5; // [esp+0h] [ebp-4h]
  bool savedregs; // [esp+4h] [ebp+0h]

  v2 = a1 != 0 ? a1 - 136 : 0;
  v3 = v2 != -136 ? (struct IStream *)v2 : 0;
  result = ATL::AtlIPersistStreamInit_Load2(
             (int)&`CShellFolderViewOC::GetPropertyMap'::`2'::pPropMap,
             a2,
             v3,
             (struct ATL::ATL_PROPMAP_ENTRY *)v3,
             (void *)1,
             v5,
             savedregs);
  if ( result >= 0 )
    v3[25].__vftable = (IStream_vtbl *)((int)v3[25].__vftable & ~0x80u);
  return result;
}
