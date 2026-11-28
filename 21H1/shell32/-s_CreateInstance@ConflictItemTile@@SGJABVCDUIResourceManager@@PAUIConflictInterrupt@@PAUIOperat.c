/*
 * XREFs of ?s_CreateInstance@ConflictItemTile@@SGJABVCDUIResourceManager@@PAUIConflictInterrupt@@PAUIOperationDataReader@@W4OPERATION_TYPE@@W4RESOLUTION_TYPE@@PAVCollectedConflictTelemetry@@PAVElement@DirectUI@@PAKPAPAV89@@Z @ 0x69B2D1FE
 * Callers:
 *     ?_CreateItemTile@ConflictInterruptElement@@AAEJPAUIConflictInterrupt@@PAUIOperationDataReader@@W4OPERATION_TYPE@@W4RESOLUTION_TYPE@@PAPAVConflictItemTile@@@Z @ 0x69B23754 (-_CreateItemTile@ConflictInterruptElement@@AAEJPAUIConflictInterrupt@@PAUIOperationDataReader@@W.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$CreateAndInit@VConflictItemTile@@@DirectUI@@YGJPAVElement@0@PAKPAPAV10@@Z @ 0x69B1A483 (--$CreateAndInit@VConflictItemTile@@@DirectUI@@YGJPAVElement@0@PAKPAPAV10@@Z.c)
 *     ??$element_cast@VConflictItemTile@@@@YGPAVConflictItemTile@@PAVElement@DirectUI@@@Z @ 0x69B1AD19 (--$element_cast@VConflictItemTile@@@@YGPAVConflictItemTile@@PAVElement@DirectUI@@@Z.c)
 *     ?_Initialize@ConflictItemTile@@AAEJPAUIConflictInterrupt@@PAUIOperationDataReader@@W4OPERATION_TYPE@@W4RESOLUTION_TYPE@@PAVCollectedConflictTelemetry@@@Z @ 0x69B265C9 (-_Initialize@ConflictItemTile@@AAEJPAUIConflictInterrupt@@PAUIOperationDataReader@@W4OPERATION_T.c)
 *     ?CreateElement@CDUIResourceManager@@QBEJPBGPAVElement@DirectUI@@1PAKPAPAV23@@Z @ 0x69CB27CA (-CreateElement@CDUIResourceManager@@QBEJPBGPAVElement@DirectUI@@1PAKPAPAV23@@Z.c)
 */

void *__fastcall ConflictItemTile::s_CreateInstance(
        int a1,
        int a2,
        int a3,
        int a4,
        unsigned int a5,
        int a6,
        int a7,
        int a8,
        struct DirectUI::Element **a9)
{
  void *v9; // edi
  struct DirectUI::Element *v10; // esi
  CDUIResourceManager *v11; // ecx
  struct DirectUI::Element *v14; // [esp+10h] [ebp-8h] BYREF

  *a9 = 0;
  v9 = (void *)DirectUI::CreateAndInit<ConflictItemTile>(&v14);
  if ( (int)v9 >= 0 )
  {
    v10 = (struct DirectUI::Element *)element_cast<ConflictItemTile>(v14);
    v9 = (void *)CDUIResourceManager::CreateElement(v11, L"idItemTile", v10, v11, 0, &v14);
    if ( (int)v9 >= 0 )
    {
      v9 = ConflictItemTile::_Initialize(v10, a2, a3, a4, a5, a6);
      if ( (int)v9 >= 0 )
      {
        *a9 = v10;
        v10 = 0;
      }
    }
    if ( v10 )
      DirectUI::Element::Destroy(v10, 0);
  }
  return v9;
}
