/*
 * XREFs of ?_InitUI@SharableItemTile@@AAEJPAUSHARABLE_ITEM_DISPLAY_INFO@@PAUIShellTaskScheduler@@@Z @ 0x1037BA4B
 * Callers:
 *     ?CreateAndInsert@SharableItemTile@@SGJKPAUIDataTransferBroker@@PAUIShellTaskScheduler@@PAVElement@DirectUI@@@Z @ 0x1037B00F (-CreateAndInsert@SharableItemTile@@SGJKPAUIDataTransferBroker@@PAUIShellTaskScheduler@@PAVElemen.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?SetElementHIcon@@YGJPAVElement@DirectUI@@PAUHICON__@@@Z @ 0x1036AD2E (-SetElementHIcon@@YGJPAVElement@DirectUI@@PAUHICON__@@@Z.c)
 *     ?SetElementIcon@@YGJPAVElement@DirectUI@@G@Z @ 0x1036AD80 (-SetElementIcon@@YGJPAVElement@DirectUI@@G@Z.c)
 *     ?SetTileIconAsync@@YGJPAVElement@DirectUI@@PAUIShellItem2@@PAUIShellTaskScheduler@@@Z @ 0x1036ADC2 (-SetTileIconAsync@@YGJPAVElement@DirectUI@@PAUIShellItem2@@PAUIShellTaskScheduler@@@Z.c)
 *     ?DUI_SetDescendentElementText@@YGJPAVElement@DirectUI@@PBG1PAUHINSTANCE__@@@Z @ 0x103CCD32 (-DUI_SetDescendentElementText@@YGJPAVElement@DirectUI@@PBG1PAUHINSTANCE__@@@Z.c)
 *     ?DUI_SetElementStringProperty@@YGJPAVElement@DirectUI@@P6GPBUPropertyInfo@2@XZPBGPAUHINSTANCE__@@@Z @ 0x103CCE58 (-DUI_SetElementStringProperty@@YGJPAVElement@DirectUI@@P6GPBUPropertyInfo@2@XZPBGPAUHINSTANCE__@.c)
 */

HRESULT __userpurge SharableItemTile::_InitUI@<eax>(
        SharableItemTile *this@<ecx>,
        double a2@<st0>,
        struct SHARABLE_ITEM_DISPLAY_INFO *a3,
        struct IShellTaskScheduler *a4)
{
  HRESULT v5; // esi
  struct DirectUI::Element *v6; // edx
  char *v7; // ecx
  __int16 v8; // ax
  unsigned __int16 v9; // ax
  DirectUI::Element *Descendent; // ebx
  HRESULT v11; // eax
  unsigned __int16 v12; // ax
  unsigned __int16 v13; // ax
  DirectUI::Element *v14; // eax
  struct DirectUI::Element *v16; // [esp-8h] [ebp-18h]
  const unsigned __int16 *v17; // [esp+0h] [ebp-10h]
  const unsigned __int16 *v18; // [esp+0h] [ebp-10h]
  const unsigned __int16 *v19; // [esp+0h] [ebp-10h]
  struct IShellItem2 *v20; // [esp+0h] [ebp-10h]
  HINSTANCE v21; // [esp+4h] [ebp-Ch]
  HINSTANCE v22; // [esp+4h] [ebp-Ch]
  HINSTANCE v23; // [esp+4h] [ebp-Ch]
  struct IShellTaskScheduler *v24; // [esp+4h] [ebp-Ch]
  void *ppv; // [esp+Ch] [ebp-4h] BYREF

  if ( !*((_DWORD *)a3 + 2) )
    return -2147024809;
  v16 = (struct DirectUI::Element *)*((_DWORD *)a3 + 2);
  ppv = 0;
  v5 = DUI_SetDescendentElementText(v16, 0, v17, v21);
  if ( v5 >= 0 )
  {
    v6 = (struct DirectUI::Element *)*((_DWORD *)a3 + 3);
    if ( !v6 )
      goto LABEL_8;
    v7 = (char *)*((_DWORD *)a3 + 3);
    do
    {
      v8 = *(_WORD *)v7;
      v7 += 2;
    }
    while ( v8 != (_WORD)ppv );
    if ( !((v7 - ((char *)v6 + 2)) >> 1) )
LABEL_8:
      v6 = (struct DirectUI::Element *)L" ";
    v5 = DUI_SetDescendentElementText(v6, 0, v18, v22);
    if ( v5 >= 0 )
    {
      v5 = DUI_SetElementStringProperty(*((struct DirectUI::Element **)a3 + 4), 0, v19, v23);
      if ( v5 >= 0 )
      {
        if ( *(_DWORD *)a3 )
        {
          if ( *(_DWORD *)a3 == 1 )
          {
            v12 = StrToID(L"eNonAppIcon");
            Descendent = DirectUI::Element::FindDescendent(this, v12);
            v11 = SetElementIcon(Descendent, a2);
          }
          else
          {
            if ( *(_DWORD *)a3 != 2 )
              return -2147418113;
            v9 = StrToID(L"eNonAppIcon");
            Descendent = DirectUI::Element::FindDescendent(this, v9);
            v11 = SetElementHIcon(Descendent, *((HICON *)a3 + 1));
          }
          v5 = v11;
          if ( v11 >= 0 )
            DirectUI::Element::SetLayoutPos(Descendent, 0);
        }
        else
        {
          ppv = 0;
          Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
          v5 = SHCreateItemInKnownFolder(
                 &FOLDERID_AppsFolder,
                 0x4000u,
                 *((PCWSTR *)a3 + 1),
                 &_GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
                 &ppv);
          if ( v5 >= 0 )
          {
            v5 = SetTileIconAsync((struct IShellItem *)ppv, this, a4, v20, v24);
            if ( v5 >= 0 )
            {
              v13 = StrToID(L"eAppIconContainer");
              v14 = DirectUI::Element::FindDescendent(this, v13);
              DirectUI::Element::SetLayoutPos(v14, 0);
            }
          }
          Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
        }
      }
    }
  }
  return v5;
}
