/*
 * XREFs of ?s_CreateInstance@ConflictInterruptElement@@SGJABVCDUIResourceManager@@_KW4OPERATION_TYPE@@PAUIConflictInterrupt@@PAUIOperationDataReader@@QBVOperationTileHeader@@PAVElement@DirectUI@@PAKPAPAV78@@Z @ 0x69B2D1A1
 * Callers:
 *     ?_CreateElementForInterrupt@COperationStatusTile@@AAEJPAUIOperationInterrupt@@PAPAVElement@DirectUI@@@Z @ 0x69B235E5 (-_CreateElementForInterrupt@COperationStatusTile@@AAEJPAUIOperationInterrupt@@PAPAVElement@Direc.c)
 * Callees:
 *     ??$CreateAndInit@VConflictInterruptElement@@H@DirectUI@@YGJHPAVElement@0@PAKPAPAV10@@Z @ 0x69B1A43A (--$CreateAndInit@VConflictInterruptElement@@H@DirectUI@@YGJHPAVElement@0@PAKPAPAV10@@Z.c)
 *     ?_Initialize@ConflictInterruptElement@@AAEJABVCDUIResourceManager@@_KW4OPERATION_TYPE@@PAUIConflictInterrupt@@PAUIOperationDataReader@@PBVOperationTileHeader@@@Z @ 0x69B263C4 (-_Initialize@ConflictInterruptElement@@AAEJABVCDUIResourceManager@@_KW4OPERATION_TYPE@@PAUIConfl.c)
 */

void *__fastcall ConflictInterruptElement::s_CreateInstance(
        int a1,
        int a2,
        unsigned __int64 a3,
        struct IConflictInterrupt *a4,
        int a5,
        int a6,
        int a7,
        int a8,
        DirectUI::Element **a9)
{
  int v10; // ecx
  void *v11; // edi
  DirectUI::Element *v12; // esi
  int v14; // [esp-10h] [ebp-20h]
  OperationTileHeader **v15; // [esp+Ch] [ebp-4h] BYREF

  *a9 = 0;
  v11 = (void *)DirectUI::CreateAndInit<ConflictInterruptElement,int>(a1, (DirectUI::Element **)&v15);
  if ( (int)v11 >= 0 )
  {
    v14 = a2;
    v12 = (DirectUI::Element *)v15;
    v11 = ConflictInterruptElement::_Initialize(v15, v10, a3, v14, a4, a5, a6);
    if ( (int)v11 >= 0 )
    {
      *a9 = v12;
      v12 = 0;
    }
    if ( v12 )
      DirectUI::Element::Destroy(v12, 0);
  }
  return v11;
}
