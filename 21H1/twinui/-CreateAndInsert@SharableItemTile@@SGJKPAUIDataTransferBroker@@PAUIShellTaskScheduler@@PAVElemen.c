/*
 * XREFs of ?CreateAndInsert@SharableItemTile@@SGJKPAUIDataTransferBroker@@PAUIShellTaskScheduler@@PAVElement@DirectUI@@@Z @ 0x1037B00F
 * Callers:
 *     ?_CreateFlyoutContent@CSharableItemSelectorFlyout@@AAEJXZ @ 0x10380A6F (-_CreateFlyoutContent@CSharableItemSelectorFlyout@@AAEJXZ.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?FreeSharableItemDescriptor@@YGXPAUSHARABLE_ITEM_DESCRIPTOR@@@Z @ 0x103689AA (-FreeSharableItemDescriptor@@YGXPAUSHARABLE_ITEM_DESCRIPTOR@@@Z.c)
 *     ??$HNewAndZero@VSharableItemTile@@@DirectUI@@YGPAVSharableItemTile@@XZ @ 0x1037AD47 (--$HNewAndZero@VSharableItemTile@@@DirectUI@@YGPAVSharableItemTile@@XZ.c)
 *     ?_InitUI@SharableItemTile@@AAEJPAUSHARABLE_ITEM_DISPLAY_INFO@@PAUIShellTaskScheduler@@@Z @ 0x1037BA4B (-_InitUI@SharableItemTile@@AAEJPAUSHARABLE_ITEM_DISPLAY_INFO@@PAUIShellTaskScheduler@@@Z.c)
 *     ?CreateElement@CDUIResourceManager@@QBEJPBGPAVElement@DirectUI@@1PAKPAPAV23@@Z @ 0x103CC94A (-CreateElement@CDUIResourceManager@@QBEJPBGPAVElement@DirectUI@@1PAKPAPAV23@@Z.c)
 */

int __userpurge SharableItemTile::CreateAndInsert@<eax>(
        int *a1@<edx>,
        int a2@<ecx>,
        struct IShellTaskScheduler *a3,
        struct IDataTransferBroker *a4,
        struct IShellTaskScheduler *a5,
        struct DirectUI::Element *a6)
{
  DirectUI::TouchButton *v7; // eax
  struct DirectUI::Element *v8; // edi
  int inited; // esi
  unsigned __int16 v10; // ax
  DirectUI::Element *Descendent; // esi
  int Height; // eax
  int v13; // esi
  _DWORD v15[2]; // [esp+Ch] [ebp-24h] BYREF
  LPVOID v16; // [esp+14h] [ebp-1Ch] BYREF
  _DWORD v17[2]; // [esp+20h] [ebp-10h] BYREF
  struct DirectUI::Element *v18; // [esp+28h] [ebp-8h] BYREF
  int v19; // [esp+2Ch] [ebp-4h]

  v19 = a2;
  v7 = DirectUI::HNewAndZero<SharableItemTile>();
  v8 = v7;
  if ( !v7 )
    return -2147024882;
  inited = DirectUI::TouchButton::Initialize(v7, 0xBu, a4, 0);
  if ( inited < 0 )
    goto LABEL_11;
  inited = CDUIResourceManager::CreateElement(
             (CDUIResourceManager *)&g_SharingAndDevicesDUILifetimeManager,
             L"SharableItemTile",
             v8,
             a4,
             0,
             &v18);
  if ( inited < 0 )
    goto LABEL_11;
  v10 = StrToID(L"eAppIcon");
  Descendent = DirectUI::Element::FindDescendent(v8, v10);
  v17[0] = DirectUI::Element::GetWidth(Descendent);
  Height = DirectUI::Element::GetHeight(Descendent);
  v13 = *a1;
  v17[1] = Height;
  inited = (*(int (__thiscall **)(_DWORD, int *, int, _DWORD *, _DWORD *))(v13 + 28))(
             *(_DWORD *)(v13 + 28),
             a1,
             v19,
             v17,
             v15);
  if ( inited < 0 )
    goto LABEL_11;
  inited = SharableItemTile::_InitUI(v8, (struct SHARABLE_ITEM_DISPLAY_INFO *)v15, a3);
  if ( inited >= 0 )
    inited = DirectUI::Element::Add(a4, v8);
  if ( !v15[0] )
    CoTaskMemFree((LPVOID)v15[1]);
  FreeSharableItemDescriptor(&v16);
  if ( inited < 0 )
LABEL_11:
    DirectUI::Element::Destroy(v8, 1);
  return inited;
}
