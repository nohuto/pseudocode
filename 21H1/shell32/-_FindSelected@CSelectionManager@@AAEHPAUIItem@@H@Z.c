/*
 * XREFs of ?_FindSelected@CSelectionManager@@AAEHPAUIItem@@H@Z @ 0x6997790B
 * Callers:
 *     ?IsSelected@CSelectionManager@@QAEHPAUIItem@@@Z @ 0x699778EE (-IsSelected@CSelectionManager@@QAEHPAUIItem@@@Z.c)
 *     ?SwapSelectedAndFocusedItem@CSelectionManager@@QAEXPAUIItem@@0@Z @ 0x69C03C92 (-SwapSelectedAndFocusedItem@CSelectionManager@@QAEXPAUIItem@@0@Z.c)
 * Callees:
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 *     ?_AreSelectedItemsEqual@@YGHPBUtagSELECTED_ITEM_ENTRY@@PAUIItem@@H@Z @ 0x69C03F2E (-_AreSelectedItemsEqual@@YGHPBUtagSELECTED_ITEM_ENTRY@@PAUIItem@@H@Z.c)
 */

int __thiscall CSelectionManager::_FindSelected(
        CSelectionManager *this,
        struct IItem *a2,
        struct tagSELECTED_ITEM_ENTRY *a3)
{
  int *v3; // eax
  int v4; // edi
  int v5; // esi
  int v6; // ebx
  struct IItem *v8; // [esp+0h] [ebp-10h]
  int v9; // [esp+4h] [ebp-Ch]
  CSelectionManager *v10; // [esp+Ch] [ebp-4h]

  v3 = (int *)*((_DWORD *)this + 2);
  v4 = -1;
  v10 = this;
  v5 = 0;
  if ( v3 )
    v6 = *v3;
  else
    v6 = 0;
  do
  {
    if ( v5 >= v6 )
      break;
    g_pfn_DSA_GetItemPtr(*((HDSA *)this + 2), v5);
    if ( _AreSelectedItemsEqual(a3, v8, v9) )
      v4 = v5;
    this = v10;
    ++v5;
  }
  while ( v4 == -1 );
  return v4;
}
