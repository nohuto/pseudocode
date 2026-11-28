/*
 * XREFs of ?_InitUI@QuickLinkTile@@AAEJPBUQUICK_LINK_INFO_PRIV@@PAUIShellTaskScheduler@@@Z @ 0x1037B900
 * Callers:
 *     ?CreateAndInitialize@QuickLinkTile@@SGJPAVElement@DirectUI@@PBUQUICK_LINK_INFO_PRIV@@PBUSHARABLE_ITEM_DESCRIPTOR@@PAUIShellTaskScheduler@@PAPAV23@@Z @ 0x1037AF47 (-CreateAndInitialize@QuickLinkTile@@SGJPAVElement@DirectUI@@PBUQUICK_LINK_INFO_PRIV@@PBUSHARABLE.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?InitializeMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAAJPBGZZ @ 0x10222062 (-InitializeMessage@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAAJ.c)
 *     ?SetTileIconAsync@@YGJPAVElement@DirectUI@@PAUIShellItem2@@PAUIShellTaskScheduler@@@Z @ 0x1036ADC2 (-SetTileIconAsync@@YGJPAVElement@DirectUI@@PAUIShellItem2@@PAUIShellTaskScheduler@@@Z.c)
 *     ?DUI_SetDescendentElementText@@YGJPAVElement@DirectUI@@PBG1PAUHINSTANCE__@@@Z @ 0x103CCD32 (-DUI_SetDescendentElementText@@YGJPAVElement@DirectUI@@PBG1PAUHINSTANCE__@@@Z.c)
 *     ?DUI_SetElementStringProperty@@YGJPAVElement@DirectUI@@P6GPBUPropertyInfo@2@XZPBGPAUHINSTANCE__@@@Z @ 0x103CCE58 (-DUI_SetElementStringProperty@@YGJPAVElement@DirectUI@@P6GPBUPropertyInfo@2@XZPBGPAUHINSTANCE__@.c)
 */

HRESULT __thiscall QuickLinkTile::_InitUI(
        QuickLinkTile *this,
        const struct QUICK_LINK_INFO_PRIV *a2,
        struct IShellTaskScheduler *a3)
{
  HRESULT v4; // esi
  int v6; // [esp-8h] [ebp-234h]
  PCWSTR v7; // [esp-4h] [ebp-230h]
  struct IShellItem2 *v8; // [esp+0h] [ebp-22Ch]
  const unsigned __int16 *v9; // [esp+0h] [ebp-22Ch]
  const unsigned __int16 *v10; // [esp+0h] [ebp-22Ch]
  const unsigned __int16 *v11; // [esp+0h] [ebp-22Ch]
  struct IShellTaskScheduler *v12; // [esp+4h] [ebp-228h]
  HINSTANCE v13; // [esp+4h] [ebp-228h]
  HINSTANCE v14; // [esp+4h] [ebp-228h]
  HINSTANCE v15; // [esp+4h] [ebp-228h]
  struct DirectUI::Element *v16[3]; // [esp+Ch] [ebp-220h] BYREF
  struct DirectUI::Element *v17; // [esp+18h] [ebp-214h]
  void *ppv; // [esp+1Ch] [ebp-210h] BYREF
  WCHAR Buffer[260]; // [esp+20h] [ebp-20Ch] BYREF

  ppv = 0;
  v17 = (struct DirectUI::Element *)a3;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
  v4 = SHCreateItemFromParsingName(*((PCWSTR *)a2 + 2), 0, &_GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &ppv);
  if ( v4 >= 0 )
  {
    v4 = SetTileIconAsync((struct IShellItem *)ppv, this, (struct IShellTaskScheduler *)v17, v8, v12);
    if ( v4 >= 0 )
    {
      v4 = DUI_SetDescendentElementText(*(struct DirectUI::Element **)a2, 0, v9, v13);
      if ( v4 >= 0 )
      {
        v4 = DUI_SetDescendentElementText(*((struct DirectUI::Element **)a2 + 1), 0, v10, v14);
        if ( v4 >= 0 )
        {
          if ( (unsigned int)(LoadStringW((HINSTANCE)&_ImageBase, 0xAA0u, Buffer, 260) - 1) <= 0x103 )
          {
            v7 = *(PCWSTR *)a2;
            v6 = *((_DWORD *)a2 + 1);
            memset(v16, 0, sizeof(v16));
            v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeMessage(
                   (int)v16,
                   Buffer,
                   v6,
                   v7);
            if ( v4 >= 0 )
              v4 = DUI_SetElementStringProperty(v16[0], 0, v11, v15);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v16);
          }
          else
          {
            v4 = -2147024774;
          }
        }
      }
    }
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
  return v4;
}
