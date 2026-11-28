/*
 * XREFs of ?_InitializeItemTiles@ConflictInterruptElement@@AAEJW4OPERATION_TYPE@@PAUIConflictInterrupt@@PAUIOperationDataReader@@@Z @ 0x69B26A0B
 * Callers:
 *     ?_Initialize@ConflictInterruptElement@@AAEJABVCDUIResourceManager@@_KW4OPERATION_TYPE@@PAUIConflictInterrupt@@PAUIOperationDataReader@@PBVOperationTileHeader@@@Z @ 0x69B263C4 (-_Initialize@ConflictInterruptElement@@AAEJABVCDUIResourceManager@@_KW4OPERATION_TYPE@@PAUIConfl.c)
 * Callees:
 *     ?_CreateItemTile@ConflictInterruptElement@@AAEJPAUIConflictInterrupt@@PAUIOperationDataReader@@W4OPERATION_TYPE@@W4RESOLUTION_TYPE@@PAPAVConflictItemTile@@@Z @ 0x69B23754 (-_CreateItemTile@ConflictInterruptElement@@AAEJPAUIConflictInterrupt@@PAUIOperationDataReader@@W.c)
 */

int __thiscall ConflictInterruptElement::_InitializeItemTiles(char *this, int a2, int a3, int a4)
{
  int result; // eax
  int i; // esi
  unsigned __int16 v7; // ax
  DirectUI::Element *Descendent; // eax
  struct DirectUI::Element *v9; // [esp+8h] [ebp-4h] BYREF

  result = 0;
  for ( i = 1; i <= 3; ++i )
  {
    if ( result < 0 )
      break;
    result = ConflictInterruptElement::_CreateItemTile(this, a3, a4, a2, i, &v9);
    if ( result >= 0 )
    {
      v7 = StrToID(L"eltItemTileContainer");
      Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)this, v7);
      result = DirectUI::Element::Add(Descendent, v9);
    }
  }
  return result;
}
