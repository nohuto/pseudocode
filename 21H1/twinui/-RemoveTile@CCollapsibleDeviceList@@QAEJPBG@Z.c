/*
 * XREFs of ?RemoveTile@CCollapsibleDeviceList@@QAEJPBG@Z @ 0x1040693D
 * Callers:
 *     ?s_ProxyWndProc@DevicesUI@@CGJPAUHWND__@@IIJ@Z @ 0x10404DA0 (-s_ProxyWndProc@DevicesUI@@CGJPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ @ 0x100AB0F6 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?InsertPtr@?$DynamicArrayBase@IV?$DoubleAllocationPolicy@I@DirectUI@@$00$0A@@DirectUI@@QAEJIPAPAI@Z @ 0x102B3B99 (-InsertPtr@-$DynamicArrayBase@IV-$DoubleAllocationPolicy@I@DirectUI@@$00$0A@@DirectUI@@QAEJIPAPA.c)
 *     ?Create@?$DynamicArrayBase@PAVElement@DirectUI@@V?$DoubleAllocationPolicy@PAVElement@DirectUI@@@2@$00$0A@@DirectUI@@SGJI_NPAPAV12@@Z @ 0x1035F2A4 (-Create@-$DynamicArrayBase@PAVElement@DirectUI@@V-$DoubleAllocationPolicy@PAVElement@DirectUI@@@.c)
 *     ??$IsSubclassOf@VSelector@DirectUI@@@@YGHPAVElement@DirectUI@@@Z @ 0x104063FA (--$IsSubclassOf@VSelector@DirectUI@@@@YGHPAVElement@DirectUI@@@Z.c)
 *     ?FindTile@CCollapsibleDeviceList@@QAEJPBGPAPAVElement@DirectUI@@@Z @ 0x104065CE (-FindTile@CCollapsibleDeviceList@@QAEJPBGPAPAVElement@DirectUI@@@Z.c)
 *     ?TriggerSearchFilterDelete@DuiPVLTrigger@DirectUI@@QAEJPAV?$DynamicArray@PAVElement@DirectUI@@$0A@@2@_NPAK@Z @ 0x10406BCD (-TriggerSearchFilterDelete@DuiPVLTrigger@DirectUI@@QAEJPAV-$DynamicArray@PAVElement@DirectUI@@$0.c)
 */

int __userpurge CCollapsibleDeviceList::RemoveTile@<eax>(
        CCollapsibleDeviceList *this@<ecx>,
        struct DirectUI::Element *a2@<edi>,
        unsigned __int16 *a3)
{
  int v4; // ecx
  int Tile; // esi
  int v6; // eax
  unsigned int *v7; // edi
  struct DirectUI::Element *v8; // esi
  DirectUI::Element *i; // ebx
  int v10; // eax
  void *v11; // eax
  struct DirectUI::Element *v12; // ebx
  int v13; // ecx
  unsigned int v14; // eax
  HANDLE ProcessHeap; // eax
  HANDLE v16; // eax
  void *v18; // [esp-8h] [ebp-18h]
  LPVOID lpMem; // [esp+8h] [ebp-8h] BYREF
  struct DirectUI::Element *v20; // [esp+Ch] [ebp-4h] BYREF

  Tile = CCollapsibleDeviceList::FindTile(this, a2, a3, &v20);
  if ( Tile >= 0 )
  {
    v6 = DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::Create(
           v4,
           1u,
           (unsigned int **)&lpMem);
    Tile = v6;
    v7 = v6 < 0 ? 0 : (unsigned int *)lpMem;
    if ( v6 >= 0 )
    {
      if ( DirectUI::Element::GetKeyWithin(v20) || DirectUI::Element::GetSelected(v20) )
      {
        v8 = v20;
        for ( i = *(DirectUI::Element **)this; i; i = DirectUI::Element::GetParent(i) )
        {
          v10 = IsSubclassOf<DirectUI::Selector>(i);
          v11 = (void *)(*(int (__thiscall **)(DirectUI::Element *, struct DirectUI::Element *, int, _DWORD, int))(*(_DWORD *)i + 76))(
                          i,
                          v8,
                          v10 != 0 ? 14 : 11,
                          0,
                          1);
          lpMem = v11;
          if ( v11 )
          {
            (*(void (__thiscall **)(LPVOID))(*(_DWORD *)v11 + 84))(lpMem);
            break;
          }
          v8 = i;
        }
      }
      v12 = v20;
      Tile = DirectUI::DynamicArrayBase<unsigned int,DirectUI::DoubleAllocationPolicy<unsigned int>,1,0>::InsertPtr(
               v7,
               *v7 & 0xFFFFFFF,
               &lpMem);
      if ( Tile >= 0 )
      {
        *(_DWORD *)lpMem = v12;
        lpMem = 0;
        DirectUI::DuiPVLTrigger::TriggerSearchFilterDelete(v7, v13, v13);
        CPropertyStoreHelperBase<IPropertyStore>::ClearPropertyStore(&lpMem);
      }
      v14 = *v7;
      if ( ((unsigned int)&_ImageBase & *v7) != 0 )
      {
        if ( v7[1] )
        {
          v18 = (void *)v7[1];
          ProcessHeap = GetProcessHeap();
          HeapFree(ProcessHeap, 0, v18);
          v14 = *v7;
          v7[1] = 0;
        }
        v7[2] = 0;
      }
      *v7 = v14 & 0xE0000000;
      v16 = GetProcessHeap();
      HeapFree(v16, 0, v7);
    }
  }
  return Tile;
}
