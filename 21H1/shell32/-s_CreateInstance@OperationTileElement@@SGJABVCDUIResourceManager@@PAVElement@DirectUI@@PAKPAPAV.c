/*
 * XREFs of ?s_CreateInstance@OperationTileElement@@SGJABVCDUIResourceManager@@PAVElement@DirectUI@@PAKPAPAV34@@Z @ 0x69B2D294
 * Callers:
 *     ?_CreateTileElement@COperationStatusTile@@AAEJKKPAVElement@DirectUI@@@Z @ 0x69B23A3A (-_CreateTileElement@COperationStatusTile@@AAEJKKPAVElement@DirectUI@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$CreateAndInit@VOperationTileElement@@H@DirectUI@@YGJHPAVElement@0@PAKPAPAV10@@Z @ 0x69B1A60D (--$CreateAndInit@VOperationTileElement@@H@DirectUI@@YGJHPAVElement@0@PAKPAPAV10@@Z.c)
 *     ?_Initialize@OperationTileElement@@AAEJABVCDUIResourceManager@@@Z @ 0x69B26730 (-_Initialize@OperationTileElement@@AAEJABVCDUIResourceManager@@@Z.c)
 *     ?CreateElement@CDUIResourceManager@@QBEJPBGPAVElement@DirectUI@@1PAKPAPAV23@@Z @ 0x69CB27CA (-CreateElement@CDUIResourceManager@@QBEJPBGPAVElement@DirectUI@@1PAKPAPAV23@@Z.c)
 */

int __userpurge OperationTileElement::s_CreateInstance@<eax>(
        int a1@<ecx>,
        const struct CDUIResourceManager *a2,
        struct DirectUI::Element *a3,
        unsigned int *a4,
        struct DirectUI::Element **a5)
{
  CDUIResourceManager *v5; // ecx
  int v6; // esi
  OperationTileElement *v7; // edi
  const struct CDUIResourceManager *v8; // ecx
  OperationTileElement *v10; // [esp+8h] [ebp-Ch] BYREF
  struct DirectUI::Element *v11; // [esp+Ch] [ebp-8h] BYREF

  v6 = DirectUI::CreateAndInit<OperationTileElement,int>(a1, &v10);
  if ( v6 >= 0 )
  {
    v7 = v10;
    v6 = CDUIResourceManager::CreateElement(v5, L"idOperationTile", v10, v5, 0, &v11);
    if ( v6 >= 0 )
    {
      v6 = OperationTileElement::_Initialize(v7, v8);
      if ( v6 >= 0 )
      {
        *(_DWORD *)a3 = v7;
        v7 = 0;
      }
    }
    if ( v7 )
      DirectUI::Element::Destroy(v7, 0);
  }
  return v6;
}
