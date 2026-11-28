/*
 * XREFs of ?DeselectItem@CSelectionManager@@QAEXPAUIItem@@@Z @ 0x69C0172C
 * Callers:
 *     ?_OnSelectionChange@CListViewHost@@AAEXHII@Z @ 0x699682A1 (-_OnSelectionChange@CListViewHost@@AAEXHII@Z.c)
 * Callees:
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 *     _DSA_DeleteItem@8 @ 0x69959520 (_DSA_DeleteItem@8.c)
 *     ?s_ClearSelectedItemEntry@CSelectionManager@@CGHPAUtagSELECTED_ITEM_ENTRY@@PAX@Z @ 0x69977E20 (-s_ClearSelectedItemEntry@CSelectionManager@@CGHPAUtagSELECTED_ITEM_ENTRY@@PAX@Z.c)
 *     ?_AreSelectedItemsEqual@@YGHPBUtagSELECTED_ITEM_ENTRY@@PAUIItem@@H@Z @ 0x69C03F2E (-_AreSelectedItemsEqual@@YGHPBUtagSELECTED_ITEM_ENTRY@@PAUIItem@@H@Z.c)
 */

void __thiscall CSelectionManager::DeselectItem(CSelectionManager *this, struct IItem *a2)
{
  unsigned int *v3; // eax
  unsigned int v4; // edi
  unsigned int v5; // esi
  int v6; // eax
  struct IItem *v7; // [esp+0h] [ebp-14h]
  int v8; // [esp+4h] [ebp-10h]
  int v9; // [esp+Ch] [ebp-8h]
  _DWORD *p; // [esp+10h] [ebp-4h]

  v3 = (unsigned int *)*((_DWORD *)this + 2);
  if ( v3 )
    v4 = *v3;
  else
    v4 = 0;
  v5 = 0;
  do
  {
    if ( v5 >= v4 )
      break;
    p = g_pfn_DSA_GetItemPtr(*((HDSA *)this + 2), v5);
    v6 = _AreSelectedItemsEqual(0, v7, v8);
    v9 = v6;
    if ( v6 )
    {
      CSelectionManager::s_ClearSelectedItemEntry(p, 0);
      DSA_DeleteItem(*((HDSA *)this + 2), v5);
      v6 = v9;
    }
    ++v5;
  }
  while ( !v6 );
}
