/*
 * XREFs of ?_PopulateElementWithExtensionTiles@CAppListTileFactory@@AAEJPAUIObjectArray@@W4TILE_STYLE@@PAVElement@DirectUI@@@Z @ 0x102B43A4
 * Callers:
 *     ?PopulateElementWithExtensionTiles@CAppListTileFactory@@UAGJPAUIExtensionList@@PBUSORTCOLUMN@@IW4TILE_STYLE@@PAVElement@DirectUI@@@Z @ 0x102B3C90 (-PopulateElementWithExtensionTiles@CAppListTileFactory@@UAGJPAUIExtensionList@@PBUSORTCOLUMN@@IW.c)
 *     ?PopulateElementWithExtensionTiles@CAppListTileFactory@@UAGJPAUIExtensionList@@W4TILE_STYLE@@PAVElement@DirectUI@@@Z @ 0x102B3D40 (-PopulateElementWithExtensionTiles@CAppListTileFactory@@UAGJPAUIExtensionList@@W4TILE_STYLE@@PAV.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??$IsSubclassOf@VCAppListTileElement@@@@YGHPAVElement@DirectUI@@@Z @ 0x102B356D (--$IsSubclassOf@VCAppListTileElement@@@@YGHPAVElement@DirectUI@@@Z.c)
 *     ??$element_cast@VItemList@DirectUI@@@@YGPAVItemList@DirectUI@@PAVElement@1@@Z @ 0x102B36A8 (--$element_cast@VItemList@DirectUI@@@@YGPAVItemList@DirectUI@@PAVElement@1@@Z.c)
 *     ?Initialize@?$DynamicArrayBase@PAVElement@DirectUI@@V?$DoubleAllocationPolicy@PAVElement@DirectUI@@@2@$00$0A@@DirectUI@@QAEJI_N@Z @ 0x102B3B2C (-Initialize@-$DynamicArrayBase@PAVElement@DirectUI@@V-$DoubleAllocationPolicy@PAVElement@DirectU.c)
 *     ?InsertPtr@?$DynamicArrayBase@IV?$DoubleAllocationPolicy@I@DirectUI@@$00$0A@@DirectUI@@QAEJIPAPAI@Z @ 0x102B3B99 (-InsertPtr@-$DynamicArrayBase@IV-$DoubleAllocationPolicy@I@DirectUI@@$00$0A@@DirectUI@@QAEJIPAPA.c)
 *     ?_CreateElementForAppListItem@CAppListTileFactory@@AAEJPAUIAppListItem@@W4TILE_STYLE@@PAPAVElement@DirectUI@@@Z @ 0x102B40CA (-_CreateElementForAppListItem@CAppListTileFactory@@AAEJPAUIAppListItem@@W4TILE_STYLE@@PAPAVEleme.c)
 *     ?SetPinned@CAppListTileElement@@QAEJ_N@Z @ 0x102B56EA (-SetPinned@CAppListTileElement@@QAEJ_N@Z.c)
 */

int __thiscall CAppListTileFactory::_PopulateElementWithExtensionTiles(
        void *this,
        int a2,
        int a3,
        DirectUI::Element *a4)
{
  int ElementForAppListItem; // esi
  DirectUI::ItemList *v5; // eax
  int v6; // edi
  unsigned int v7; // eax
  char v8; // bl
  CAppListTileElement *v9; // edi
  bool v10; // cl
  unsigned int v11; // eax
  LPVOID *v12; // edx
  unsigned int v13; // edi
  unsigned int v14; // ebx
  LPVOID *v15; // ecx
  HANDLE ProcessHeap; // eax
  void *v18; // [esp-8h] [ebp-3Ch]
  unsigned int v19; // [esp+8h] [ebp-2Ch] BYREF
  LPVOID lpMem[2]; // [esp+Ch] [ebp-28h] BYREF
  DirectUI::Element *v21; // [esp+14h] [ebp-20h]
  unsigned int v22; // [esp+18h] [ebp-1Ch] BYREF
  CAppListTileElement **v23; // [esp+1Ch] [ebp-18h] BYREF
  CAppListTileElement *v24; // [esp+20h] [ebp-14h] BYREF
  void *v25; // [esp+24h] [ebp-10h]
  unsigned int v26; // [esp+28h] [ebp-Ch] BYREF
  int v27; // [esp+2Ch] [ebp-8h]
  int v28; // [esp+30h] [ebp-4h] BYREF

  v22 = 0;
  v25 = this;
  v21 = a4;
  DirectUI::Element::StartDefer(a4, &v22);
  v28 = 1;
  ElementForAppListItem = DirectUI::Element::DestroyAll(a4, 1);
  if ( ElementForAppListItem < 0 )
    goto LABEL_37;
  v5 = (DirectUI::ItemList *)element_cast<DirectUI::ItemList>(a4);
  if ( !v5 || !DirectUI::ItemList::IsReorderable(v5) )
    LOBYTE(v28) = 0;
  v6 = a2;
  ElementForAppListItem = (*(int (__thiscall **)(_DWORD, int, unsigned int *))(*(_DWORD *)a2 + 12))(
                            *(_DWORD *)(*(_DWORD *)a2 + 12),
                            a2,
                            &v26);
  if ( ElementForAppListItem < 0 )
    goto LABEL_37;
  ElementForAppListItem = DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::Initialize(
                            &v19,
                            v26,
                            0);
  v7 = 0;
  v27 = 0;
  if ( ElementForAppListItem < 0 )
    goto LABEL_28;
  v8 = v28;
  while ( v7 < v26 )
  {
    v28 = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v28);
    ElementForAppListItem = (*(int (__thiscall **)(_DWORD, int, int, GUID *, int *))(*(_DWORD *)v6 + 16))(
                              *(_DWORD *)(*(_DWORD *)v6 + 16),
                              v6,
                              v27,
                              &_GUID_b705ff87_550f_46e9_9b40_df628c8fb926,
                              &v28);
    if ( ElementForAppListItem < 0 )
      goto LABEL_20;
    ElementForAppListItem = CAppListTileFactory::_CreateElementForAppListItem(v25, v28, a3, (int **)&v24);
    if ( ElementForAppListItem < 0 )
      goto LABEL_20;
    v9 = v24;
    if ( v8 )
    {
      if ( !v24 || !IsSubclassOf<CAppListTileElement>(v24) )
      {
        ElementForAppListItem = -2147467259;
LABEL_18:
        DirectUI::Element::Destroy(v9, 0);
        goto LABEL_19;
      }
      CAppListTileElement::SetPinned(v9, v10);
    }
    ElementForAppListItem = DirectUI::DynamicArrayBase<unsigned int,DirectUI::DoubleAllocationPolicy<unsigned int>,1,0>::InsertPtr(
                              &v19,
                              v19 & 0xFFFFFFF,
                              &v23);
    if ( ElementForAppListItem < 0 )
      goto LABEL_18;
    *v23 = v9;
LABEL_19:
    v6 = a2;
LABEL_20:
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v28);
    v7 = ++v27;
    if ( ElementForAppListItem < 0 )
      break;
  }
  if ( ElementForAppListItem < 0 )
  {
LABEL_28:
    v11 = v19;
    goto LABEL_29;
  }
  v11 = v19;
  if ( (v19 & 0xFFFFFFF) != 0 )
  {
    v12 = (LPVOID *)lpMem[0];
    if ( ((unsigned int)&_ImageBase & v19) == 0 )
      v12 = lpMem;
    ElementForAppListItem = (*(int (__thiscall **)(DirectUI::Element *, LPVOID *, unsigned int))(*(_DWORD *)a4 + 64))(
                              a4,
                              v12,
                              v19 & 0xFFFFFFF);
    v11 = v19;
  }
  if ( ElementForAppListItem < 0 )
  {
LABEL_29:
    v13 = 0;
    v14 = v11 & 0xFFFFFFF;
    if ( (v11 & 0xFFFFFFF) != 0 )
    {
      do
      {
        v15 = (LPVOID *)lpMem[0];
        if ( ((unsigned int)&_ImageBase & v11) == 0 )
          v15 = lpMem;
        DirectUI::Element::Destroy((DirectUI::Element *)v15[v13], 0);
        v11 = v19;
        ++v13;
      }
      while ( v13 < v14 );
    }
    v11 &= 0xF0000000;
    v19 = v11;
  }
  if ( ((unsigned int)&_ImageBase & v11) != 0 && lpMem[0] )
  {
    v18 = lpMem[0];
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v18);
  }
LABEL_37:
  if ( v22 )
    DirectUI::Element::EndDefer(v21, v22);
  return ElementForAppListItem;
}
