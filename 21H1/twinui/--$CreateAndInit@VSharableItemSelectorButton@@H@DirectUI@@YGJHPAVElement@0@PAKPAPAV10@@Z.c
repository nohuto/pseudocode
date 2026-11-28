/*
 * XREFs of ??$CreateAndInit@VSharableItemSelectorButton@@H@DirectUI@@YGJHPAVElement@0@PAKPAPAV10@@Z @ 0x1037681C
 * Callers:
 *     ?CreateInstance@?$ClassInfo@VSharableItemSelectorButton@@VTouchButton@DirectUI@@V?$StandardCreator@VSharableItemSelectorButton@@@3@@DirectUI@@UAEJPAVElement@2@PAKPAPAV32@@Z @ 0x10377D90 (-CreateInstance@-$ClassInfo@VSharableItemSelectorButton@@VTouchButton@DirectUI@@V-$StandardCreat.c)
 * Callees:
 *     <none>
 */

int __fastcall DirectUI::CreateAndInit<SharableItemSelectorButton,int>(
        int a1,
        struct DirectUI::Element *a2,
        unsigned int *a3,
        DirectUI::TouchButton **a4)
{
  HANDLE ProcessHeap; // eax
  DirectUI::TouchButton *v6; // eax
  DirectUI::TouchButton *v7; // esi
  int v8; // edi
  SIZE_T v10; // [esp-4h] [ebp-10h]

  LODWORD(v10) = 264;
  *a4 = 0;
  ProcessHeap = GetProcessHeap();
  v6 = (DirectUI::TouchButton *)HeapAlloc(ProcessHeap, 8u, v10);
  v7 = v6;
  if ( !v6 )
    return -2147024882;
  DirectUI::TouchButton::TouchButton(v6);
  *(_DWORD *)v7 = &SharableItemSelectorButton::`vftable';
  v8 = DirectUI::TouchButton::Initialize(v7, 0, a2, a3);
  if ( v8 < 0 )
    DirectUI::Element::Destroy(v7, 0);
  else
    *a4 = v7;
  return v8;
}
