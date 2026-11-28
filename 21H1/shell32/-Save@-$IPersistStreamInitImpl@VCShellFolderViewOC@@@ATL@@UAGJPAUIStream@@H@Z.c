/*
 * XREFs of ?Save@?$IPersistStreamInitImpl@VCShellFolderViewOC@@@ATL@@UAGJPAUIStream@@H@Z @ 0x69C81E20
 * Callers:
 *     ?Save@?$IPersistStreamInitImpl@VCShellFolderViewOC@@@ATL@@W3AGJPAUIStream@@H@Z @ 0x699B3B10 (-Save@-$IPersistStreamInitImpl@VCShellFolderViewOC@@@ATL@@W3AGJPAUIStream@@H@Z.c)
 * Callees:
 *     ?AtlIPersistStreamInit_Save2@ATL@@YGJPAUIStream@@HPAUATL_PROPMAP_ENTRY@1@PAXPAUIUnknown@@_N@Z @ 0x69C7E1C4 (-AtlIPersistStreamInit_Save2@ATL@@YGJPAUIStream@@HPAUATL_PROPMAP_ENTRY@1@PAXPAUIUnknown@@_N@Z.c)
 */

int __stdcall ATL::IPersistStreamInitImpl<CShellFolderViewOC>::Save(int a1, struct IStream *a2, int a3)
{
  int v3; // ecx
  int v4; // esi
  int result; // eax
  struct IUnknown *v6; // [esp+0h] [ebp-4h]
  bool savedregs; // [esp+4h] [ebp+0h]

  v3 = a1 != 0 ? a1 - 136 : 0;
  v4 = v3 != -136 ? v3 : 0;
  result = ATL::AtlIPersistStreamInit_Save2(
             a2,
             &`CShellFolderViewOC::GetPropertyMap'::`2'::pPropMap,
             v4,
             (struct ATL::ATL_PROPMAP_ENTRY *)v4,
             (void *)1,
             v6,
             savedregs);
  if ( result >= 0 )
  {
    if ( a3 )
      *(_DWORD *)(v4 + 100) &= ~0x80u;
  }
  return result;
}
