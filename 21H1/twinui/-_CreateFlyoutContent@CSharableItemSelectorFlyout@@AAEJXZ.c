/*
 * XREFs of ?_CreateFlyoutContent@CSharableItemSelectorFlyout@@AAEJXZ @ 0x10380A6F
 * Callers:
 *     ?Show@CSharableItemSelectorFlyout@@UAGJABUtagPOINT@@@Z @ 0x103808B0 (-Show@CSharableItemSelectorFlyout@@UAGJABUtagPOINT@@@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?AssignListener@?$CSafeElementListenerPtr@VElement@DirectUI@@@@QAEJPAVElement@DirectUI@@PAVCSafeElementListenerCB@@@Z @ 0x101A9EB1 (-AssignListener@-$CSafeElementListenerPtr@VElement@DirectUI@@@@QAEJPAVElement@DirectUI@@PAVCSafe.c)
 *     ?CreateAndInsert@SharableItemTile@@SGJKPAUIDataTransferBroker@@PAUIShellTaskScheduler@@PAVElement@DirectUI@@@Z @ 0x1037B00F (-CreateAndInsert@SharableItemTile@@SGJKPAUIDataTransferBroker@@PAUIShellTaskScheduler@@PAVElemen.c)
 *     ?CreateElement@CDUIResourceManager@@QBEJPBGPAVElement@DirectUI@@1PAKPAPAV23@@Z @ 0x103CC94A (-CreateElement@CDUIResourceManager@@QBEJPBGPAVElement@DirectUI@@1PAKPAPAV23@@Z.c)
 */

int __thiscall CSharableItemSelectorFlyout::_CreateFlyoutContent(CSharableItemSelectorFlyout *this)
{
  unsigned int v1; // edi
  int v3; // esi
  struct IShellTaskScheduler *v5; // [esp+0h] [ebp-18h]
  struct DirectUI::Element *v6; // [esp+4h] [ebp-14h]
  unsigned int v7; // [esp+Ch] [ebp-Ch] BYREF
  unsigned int v8; // [esp+10h] [ebp-8h] BYREF
  struct DirectUI::Element *v9; // [esp+14h] [ebp-4h] BYREF

  v1 = 0;
  v3 = CDUIResourceManager::CreateElement(
         (CDUIResourceManager *)&g_SharingAndDevicesDUILifetimeManager,
         L"SharableItemList",
         0,
         0,
         &v7,
         &v9);
  if ( v3 >= 0 )
  {
    v3 = (*(int (__thiscall **)(_DWORD, _DWORD, unsigned int *))(**((_DWORD **)this + 5) + 20))(
           *(_DWORD *)(**((_DWORD **)this + 5) + 20),
           *((_DWORD *)this + 5),
           &v8);
    if ( v3 >= 0 )
    {
      do
      {
        if ( v1 >= v8 )
          break;
        v3 = SharableItemTile::CreateAndInsert(
               *((int **)this + 5),
               v1++,
               *((struct IShellTaskScheduler **)this + 6),
               v9,
               v5,
               v6);
      }
      while ( v3 >= 0 );
      if ( v3 >= 0 )
        CSafeElementListenerPtr<DirectUI::Element>::AssignListener((_DWORD *)this + 9, (int)v9, (int)this + 12);
    }
    DirectUI::Element::EndDefer(v9, v7);
  }
  return v3;
}
