/*
 * XREFs of ?NotifyEnumerationComplete@CCollapsibleDeviceList@@QAEXXZ @ 0x10406892
 * Callers:
 *     ?EnumerationComplete@DevicesUI@@UAGJKII@Z @ 0x104024A0 (-EnumerationComplete@DevicesUI@@UAGJKII@Z.c)
 * Callees:
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ @ 0x100AB0F6 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ.c)
 *     ?Initialize@?$DynamicArrayBase@PAVElement@DirectUI@@V?$DoubleAllocationPolicy@PAVElement@DirectUI@@@2@$00$0A@@DirectUI@@QAEJI_N@Z @ 0x102B3B2C (-Initialize@-$DynamicArrayBase@PAVElement@DirectUI@@V-$DoubleAllocationPolicy@PAVElement@DirectU.c)
 *     ?InsertPtr@?$DynamicArrayBase@IV?$DoubleAllocationPolicy@I@DirectUI@@$00$0A@@DirectUI@@QAEJIPAPAI@Z @ 0x102B3B99 (-InsertPtr@-$DynamicArrayBase@IV-$DoubleAllocationPolicy@I@DirectUI@@$00$0A@@DirectUI@@QAEJIPAPA.c)
 *     ?TriggerSearchFilterAdd@DuiPVLTrigger@DirectUI@@QAEJPAV?$DynamicArray@PAVElement@DirectUI@@$0A@@2@PAVElement@2@PAV?$DynamicArray@I$0A@@2@HPAK@Z @ 0x10406B97 (-TriggerSearchFilterAdd@DuiPVLTrigger@DirectUI@@QAEJPAV-$DynamicArray@PAVElement@DirectUI@@$0A@@.c)
 */

void __thiscall CCollapsibleDeviceList::NotifyEnumerationComplete(CCollapsibleDeviceList *this)
{
  _DWORD *v2; // ebx
  unsigned int v3; // ebx
  unsigned int i; // edi
  int v5; // ecx
  HANDLE ProcessHeap; // eax
  void *v7; // [esp-4h] [ebp-20h]
  unsigned int v8; // [esp+8h] [ebp-14h] BYREF
  LPVOID lpMem; // [esp+Ch] [ebp-10h]
  unsigned int *v10; // [esp+14h] [ebp-8h] BYREF
  int v11; // [esp+18h] [ebp-4h] BYREF

  v2 = (_DWORD *)*((_DWORD *)this + 1);
  *((_BYTE *)this + 568) = 1;
  if ( v2 )
  {
    v3 = *v2 & 0xFFFFFFF;
    if ( v3 )
    {
      if ( DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::Initialize(
             &v8,
             v3,
             0) >= 0 )
      {
        for ( i = 0; i < v3; ++i )
        {
          if ( DirectUI::DynamicArrayBase<unsigned int,DirectUI::DoubleAllocationPolicy<unsigned int>,1,0>::InsertPtr(
                 &v8,
                 v8 & 0xFFFFFFF,
                 &v10) >= 0 )
            *v10 = i;
        }
        v11 = 0;
        DirectUI::DuiPVLTrigger::TriggerSearchFilterAdd(*((_DWORD *)this + 1), *(_DWORD *)this, &v8, v5, v5);
        **((_DWORD **)this + 1) &= 0xF0000000;
        CPropertyStoreHelperBase<IPropertyStore>::ClearPropertyStore(&v11);
      }
      if ( ((unsigned int)&_ImageBase & v8) != 0 )
      {
        if ( lpMem )
        {
          v7 = lpMem;
          ProcessHeap = GetProcessHeap();
          HeapFree(ProcessHeap, 0, v7);
        }
      }
    }
  }
}
