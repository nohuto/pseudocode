/*
 * XREFs of ?_InitUI@ProgressTile@@AAEJPAUIShellTaskScheduler@@@Z @ 0x1037B77D
 * Callers:
 *     ?CreateAndInitialize@ProgressTile@@SGJPAVElement@DirectUI@@ABURUNNING_SHARE_INFO@@HPAUIShellTaskScheduler@@PAPAV23@@Z @ 0x1037AE86 (-CreateAndInitialize@ProgressTile@@SGJPAVElement@DirectUI@@ABURUNNING_SHARE_INFO@@HPAUIShellTask.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?InitializeResMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAAJPAUHINSTANCE__@@HZZ @ 0x101AA19D (-InitializeResMessage@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@Q.c)
 *     ?GenerateAppNameFromAppId@@YGJPBGW4AppNameType@@PAPAG@Z @ 0x1036A8D6 (-GenerateAppNameFromAppId@@YGJPBGW4AppNameType@@PAPAG@Z.c)
 *     ?SetElementIcon@@YGJPAVElement@DirectUI@@G@Z @ 0x1036AD80 (-SetElementIcon@@YGJPAVElement@DirectUI@@G@Z.c)
 *     ?SetTileIconAsync@@YGJPAVElement@DirectUI@@PAUIShellItem2@@PAUIShellTaskScheduler@@@Z @ 0x1036ADC2 (-SetTileIconAsync@@YGJPAVElement@DirectUI@@PAUIShellItem2@@PAUIShellTaskScheduler@@@Z.c)
 *     ?_SetInfo@ProgressTile@@AAEJXZ @ 0x1037BBCB (-_SetInfo@ProgressTile@@AAEJXZ.c)
 *     ?DUI_SetDescendentElementText@@YGJPAVElement@DirectUI@@PBG1PAUHINSTANCE__@@@Z @ 0x103CCD32 (-DUI_SetDescendentElementText@@YGJPAVElement@DirectUI@@PBG1PAUHINSTANCE__@@@Z.c)
 *     ?DUI_SetElementStringProperty@@YGJPAVElement@DirectUI@@P6GPBUPropertyInfo@2@XZPBGPAUHINSTANCE__@@@Z @ 0x103CCE58 (-DUI_SetElementStringProperty@@YGJPAVElement@DirectUI@@P6GPBUPropertyInfo@2@XZPBGPAUHINSTANCE__@.c)
 */

int __userpurge ProgressTile::_InitUI@<eax>(ProgressTile *this@<ecx>, double a2@<st0>, struct IShellTaskScheduler *a3)
{
  HRESULT v4; // esi
  unsigned __int16 v5; // ax
  DirectUI::Element *Descendent; // ebx
  unsigned __int16 v7; // ax
  DirectUI::Element *v8; // eax
  int v10; // [esp-4h] [ebp-20h]
  struct IShellItem2 *v11; // [esp+0h] [ebp-1Ch]
  const unsigned __int16 *v12; // [esp+0h] [ebp-1Ch]
  struct IShellTaskScheduler *v13; // [esp+4h] [ebp-18h]
  HINSTANCE v14; // [esp+4h] [ebp-18h]
  struct DirectUI::Element *v15[3]; // [esp+Ch] [ebp-10h] BYREF
  void *ppv; // [esp+18h] [ebp-4h] BYREF

  v4 = 0;
  if ( *((_WORD *)this + 154) )
  {
    v5 = StrToID(L"eNonAppIcon");
    Descendent = DirectUI::Element::FindDescendent(this, v5);
    v4 = SetElementIcon(Descendent, a2);
    if ( v4 < 0 )
      return v4;
    DirectUI::Element::SetLayoutPos(Descendent, 0);
  }
  else
  {
    ppv = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
    if ( SHCreateItemInKnownFolder(
           &FOLDERID_AppsFolder,
           0x4000u,
           *((PCWSTR *)this + 76),
           &_GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
           &ppv) >= 0 )
    {
      v4 = SetTileIconAsync((struct IShellItem *)ppv, this, a3, v11, v13);
      if ( v4 >= 0 )
      {
        v7 = StrToID(L"eAppIconContainer");
        v8 = DirectUI::Element::FindDescendent(this, v7);
        DirectUI::Element::SetLayoutPos(v8, 0);
      }
    }
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
  }
  if ( v4 >= 0 )
  {
    v4 = DUI_SetDescendentElementText(
           *((struct DirectUI::Element **)this + 74),
           0,
           (const unsigned __int16 *)v11,
           (HINSTANCE)v13);
    if ( v4 >= 0 )
    {
      ppv = 0;
      CoTaskMemFree(0);
      if ( GenerateAppNameFromAppId(*((const WCHAR **)this + 76), 1, &ppv) < 0 )
      {
        v4 = DUI_SetElementStringProperty(*((struct DirectUI::Element **)this + 74), 0, v12, v14);
      }
      else
      {
        v10 = *((_DWORD *)this + 74);
        memset(v15, 0, sizeof(v15));
        v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResMessage(
               (int)v15,
               (HMODULE)&_ImageBase,
               0xAA1u,
               ppv,
               v10);
        if ( v4 >= 0 )
          v4 = DUI_SetElementStringProperty(v15[0], 0, v12, v14);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v15);
      }
      CoTaskMemFree(ppv);
      if ( v4 >= 0 )
        return ProgressTile::_SetInfo(this);
    }
  }
  return v4;
}
