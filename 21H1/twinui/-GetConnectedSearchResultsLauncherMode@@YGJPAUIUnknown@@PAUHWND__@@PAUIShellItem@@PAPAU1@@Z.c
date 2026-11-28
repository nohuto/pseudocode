/*
 * XREFs of ?GetConnectedSearchResultsLauncherMode@@YGJPAUIUnknown@@PAUHWND__@@PAUIShellItem@@PAPAU1@@Z @ 0x103DE2E2
 * Callers:
 *     ?GetMainWindowViewPreferenceSite@@YGJPAUIMainWindowActivationInfo@Actions@ApplicationModel@Windows@@PBG1PAPAUIUnknown@@@Z @ 0x101A2EE4 (-GetMainWindowViewPreferenceSite@@YGJPAUIMainWindowActivationInfo@Actions@ApplicationModel@Windo.c)
 *     _lambda_477adfce6426f1e97986d982739bf91d_::operator() @ 0x1021FFEB (_lambda_477adfce6426f1e97986d982739bf91d_--operator().c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ @ 0x100C91AE (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??$GetFailIfEmpty@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagpropertykey@@PAUtagPROPVARIANT@@@Z @ 0x100D4ACB (--$GetFailIfEmpty@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagprop.c)
 *     ?InternalAddRef@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IBEXXZ @ 0x100E4366 (-InternalAddRef@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IBEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?InitFromItem@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QAEJPAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@PBU_tagpropertykey@@I@Z @ 0x1020E885 (-InitFromItem@-$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QAEJPAUIUnknown@@W4GETPROPERTYSTO.c)
 *     ??$MakeAndInitialize@VCLauncherUIModeWithDesktopSwitch@@V1@AAW4EC_HOST_UI_MODE@@W4LAUNCHER_SERVICES_OPTIONS@@AAPAUIUnknown@@@Details@WRL@Microsoft@@YGJV?$ComPtrRef@V?$ComPtr@VCLauncherUIModeWithDesktopSwitch@@@WRL@Microsoft@@@012@AAW4EC_HOST_UI_MODE@@$$QAW4LAUNCHER_SERVICES_OPTIONS@@AAPAUIUnknown@@@Z @ 0x103DE022 (--$MakeAndInitialize@VCLauncherUIModeWithDesktopSwitch@@V1@AAW4EC_HOST_UI_MODE@@W4LA_ea_103DE022.c)
 *     ??$MakeAndInitialize@VCSourceViewSizePreference@@V1@W4APPLICATION_VIEW_SIZE_PREFERENCE@@AAY0BC@$$CBGAAPAUHWND__@@@Details@WRL@Microsoft@@YGJPAPAVCSourceViewSizePreference@@$$QAW4APPLICATION_VIEW_SIZE_PREFERENCE@@AAY0BC@$$CBGAAPAUHWND__@@@Z @ 0x103DE04C (--$MakeAndInitialize@VCSourceViewSizePreference@@V1@W4APPLICATION_VIEW_SIZE_PREFERENCE@@AAY0BC@$.c)
 *     ?DetermineHostMode@@YGJPAUIUnknown@@PAUHWND__@@PAW4EC_HOST_UI_MODE@@@Z @ 0x103DE17F (-DetermineHostMode@@YGJPAUIUnknown@@PAUHWND__@@PAW4EC_HOST_UI_MODE@@@Z.c)
 */

int __userpurge GetConnectedSearchResultsLauncherMode@<eax>(
        HWND a1@<edx>,
        struct IUnknown *a2,
        HWND a3,
        struct IShellItem *a4,
        struct IUnknown **a5)
{
  int v6; // edi
  HMONITOR v7; // ebx
  struct IUnknown *v8; // esi
  IUnknown *v9; // esi
  IUnknown *v10; // eax
  IUnknown *v11; // eax
  CFileExtensionVector *v12; // esi
  int v14[9]; // [esp-18h] [ebp-80h] BYREF
  HWND v15; // [esp+Ch] [ebp-5Ch]
  struct IUnknown v16; // [esp+10h] [ebp-58h] BYREF
  HWND v17; // [esp+14h] [ebp-54h] BYREF
  struct IUnknown *v18; // [esp+18h] [ebp-50h] BYREF
  IUnknown *punk; // [esp+1Ch] [ebp-4Ch] BYREF
  IUnknown *v20; // [esp+20h] [ebp-48h] BYREF
  IUnknown *v21; // [esp+24h] [ebp-44h] BYREF
  tagRECT Rect; // [esp+28h] [ebp-40h] BYREF
  tagMONITORINFO mi; // [esp+3Ch] [ebp-2Ch] BYREF

  v20 = 0;
  v18 = a2;
  v15 = a3;
  *(_DWORD *)a3 = 0;
  v17 = a1;
  v6 = DetermineHostMode((int)a1, 0, &v16, (HWND)v14[6], (enum EC_HOST_UI_MODE *)v14[7]);
  if ( v6 >= 0 )
  {
    v7 = MonitorFromWindow(a1, 1u);
    if ( v7
      && (mi.cbSize = 40, memset(&mi.rcMonitor, 0, 0x24u), GetMonitorInfoW(v7, &mi))
      && GetWindowRect(a1, &Rect)
      && (Rect.left != mi.rcMonitor.left || Rect.right != mi.rcMonitor.right) )
    {
      v21 = 0;
      punk = 0;
      v6 = Microsoft::WRL::Details::MakeAndInitialize<CLauncherUIModeWithDesktopSwitch,CLauncherUIModeWithDesktopSwitch,enum EC_HOST_UI_MODE &,enum LAUNCHER_SERVICES_OPTIONS,IUnknown * &>(
             &v16,
             (int *)&punk,
             (int *)&v21,
             (int *)&v20);
      if ( v6 >= 0 )
      {
        IUnknown_SetSite(v21 != 0 ? &v21[5] : 0, 0);
        v8 = v18;
        v21[28].__vftable = (IUnknown_vtbl *)16;
        if ( v8 )
        {
          v20 = 0;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)&v20);
          mi.rcWork.left = -1622398891;
          LOWORD(Rect.left) = 0;
          mi.rcWork.top = 1262067577;
          mi.rcWork.right = -723398488;
          mi.rcWork.bottom = -204086995;
          mi.dwFlags = 10;
          if ( wil::PropertyStoreHelperBase<IPropertyStore>::InitFromItem((int *)&v20, v8, 1, (int)&mi.rcWork, 1) >= 0 )
          {
            qmemcpy(v14, PKEY_AppUserModel_BestShortcut, 0x14u);
            if ( CPropertyStoreHelperBase<IPropertyStore>::GetFailIfEmpty<_tagpropertykey>(
                   (int *)&v20,
                   v14[0],
                   v14[1],
                   v14[2],
                   v14[3],
                   v14[4],
                   &Rect) >= 0 )
              v21[23].__vftable = (IUnknown_vtbl *)1;
          }
          PropVariantClear((PROPVARIANT *)&Rect);
          Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v20);
        }
        punk = 0;
        v18 = 0;
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&punk);
        v6 = Microsoft::WRL::Details::MakeAndInitialize<CSourceViewSizePreference,CSourceViewSizePreference,enum APPLICATION_VIEW_SIZE_PREFERENCE,unsigned short const (&)[18],HWND__ * &>(
               &punk,
               (int *)&v18,
               L"Windows.UI.Search",
               (int *)&v17);
        if ( v6 >= 0 )
        {
          IUnknown_SetSite(punk, v21 != 0 ? &v21[5] : 0);
          v9 = punk;
          v20 = punk;
          Microsoft::WRL::ComPtr<IUnknown>::InternalAddRef((CFileExtensionVector **)&v20);
          v20 = 0;
          *(_DWORD *)v15 = v9;
          Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((int *)&v20);
        }
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&punk);
      }
    }
    else
    {
      v21 = 0;
      v17 = 0;
      v6 = Microsoft::WRL::Details::MakeAndInitialize<CLauncherUIModeWithDesktopSwitch,CLauncherUIModeWithDesktopSwitch,enum EC_HOST_UI_MODE &,enum LAUNCHER_SERVICES_OPTIONS,IUnknown * &>(
             &v16,
             (int *)&v17,
             (int *)&v21,
             (int *)&v20);
      if ( v6 >= 0 )
      {
        v21[23].__vftable = (IUnknown_vtbl *)1;
        v10 = v21;
        v21[20].__vftable = (IUnknown_vtbl *)((int)v21[20].__vftable | 0x20);
        v10[25].__vftable = (IUnknown_vtbl *)v7;
        v11 = v21;
        v21[26].__vftable = (IUnknown_vtbl *)a1;
        v11[24].__vftable = (IUnknown_vtbl *)1;
        v21[22].__vftable = 0;
        v21[28].__vftable = (IUnknown_vtbl *)16;
        v12 = v21 != 0 ? (CFileExtensionVector *)&v21[5] : 0;
        v20 = (IUnknown *)v12;
        Microsoft::WRL::ComPtr<IUnknown>::InternalAddRef((CFileExtensionVector **)&v20);
        v20 = 0;
        *(_DWORD *)v15 = v12;
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((int *)&v20);
      }
    }
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v21);
  }
  return v6;
}
