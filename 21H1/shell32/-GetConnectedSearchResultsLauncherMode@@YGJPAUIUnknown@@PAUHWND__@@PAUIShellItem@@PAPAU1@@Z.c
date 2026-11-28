/*
 * XREFs of ?GetConnectedSearchResultsLauncherMode@@YGJPAUIUnknown@@PAUHWND__@@PAUIShellItem@@PAPAU1@@Z @ 0x69D03263
 * Callers:
 *     ?_ExecuteItemCommand@@YGXPAUIUnknown@@PAUIShellItem@@PAUHWND__@@PBG3KABUExecuteItemCommandLaunchProperties@@@Z @ 0x69C59705 (-_ExecuteItemCommand@@YGXPAUIUnknown@@PAUIShellItem@@PAUHWND__@@PBG3KABUExecuteItemCommandLaunch.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalAddRef@?$ComPtr@V?$CRefCountedObject@V?$CCoTaskMemPtr@U_ITEMIDLIST_ABSOLUTE@@@@@@@WRL@Microsoft@@IBEXXZ @ 0x698F02CE (-InternalAddRef@-$ComPtr@V-$CRefCountedObject@V-$CCoTaskMemPtr@U_ITEMIDLIST_ABSOLUTE@@@@@@@WRL@M.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ @ 0x698FFA20 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??$GetFailIfEmpty@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagpropertykey@@PAUtagPROPVARIANT@@@Z @ 0x6990C15F (--$GetFailIfEmpty@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagprop.c)
 *     ?InitFromItem@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QAEJPAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@PBU_tagpropertykey@@I@Z @ 0x699470DD (-InitFromItem@-$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QAEJPAUIUnknown@@W4GE_ea_699470DD.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??$MakeAndInitialize@VCLauncherUIModeWithDesktopSwitch@@V1@AAW4EC_HOST_UI_MODE@@W4LAUNCHER_SERVICES_OPTIONS@@AAPAUIUnknown@@@Details@WRL@Microsoft@@YGJV?$ComPtrRef@V?$ComPtr@VCLauncherUIModeWithDesktopSwitch@@@WRL@Microsoft@@@012@AAW4EC_HOST_UI_MODE@@$$QAW4LAUNCHER_SERVICES_OPTIONS@@AAPAUIUnknown@@@Z @ 0x69D02CEC (--$MakeAndInitialize@VCLauncherUIModeWithDesktopSwitch@@V1@AAW4EC_HOST_UI_MODE@@W4LA_ea_69D02CEC.c)
 *     ??$MakeAndInitialize@VCSourceViewSizePreference@@V1@W4APPLICATION_VIEW_SIZE_PREFERENCE@@AAY0BC@$$CBGAAPAUHWND__@@@Details@WRL@Microsoft@@YGJPAPAVCSourceViewSizePreference@@$$QAW4APPLICATION_VIEW_SIZE_PREFERENCE@@AAY0BC@$$CBGAAPAUHWND__@@@Z @ 0x69D02D16 (--$MakeAndInitialize@VCSourceViewSizePreference@@V1@W4APPLICATION_VIEW_SIZE_PREFERENCE@@AAY0BC@$.c)
 *     ?DetermineHostMode@@YGJPAUIUnknown@@PAUHWND__@@PAW4EC_HOST_UI_MODE@@@Z @ 0x69D030EB (-DetermineHostMode@@YGJPAUIUnknown@@PAUHWND__@@PAW4EC_HOST_UI_MODE@@@Z.c)
 */

int __userpurge GetConnectedSearchResultsLauncherMode@<eax>(
        HWND a1@<edx>,
        IUnknown *a2@<ecx>,
        struct IUnknown *a3,
        HWND a4,
        struct IShellItem *a5,
        struct IUnknown **a6)
{
  int v7; // edi
  HMONITOR v8; // ebx
  IUnknown *v9; // esi
  IUnknown *v10; // eax
  IUnknown *v11; // eax
  CSafeServiceSite *v12; // esi
  int v14[10]; // [esp-18h] [ebp-90h] BYREF
  IUnknown *punkSite; // [esp+10h] [ebp-68h]
  HWND v16; // [esp+14h] [ebp-64h]
  struct IUnknown v17; // [esp+18h] [ebp-60h] BYREF
  HWND v18; // [esp+1Ch] [ebp-5Ch] BYREF
  void *v19; // [esp+20h] [ebp-58h] BYREF
  IUnknown *punk; // [esp+24h] [ebp-54h] BYREF
  IUnknown *v21; // [esp+28h] [ebp-50h] BYREF
  IUnknown *v22; // [esp+2Ch] [ebp-4Ch] BYREF
  tagRECT Rect; // [esp+30h] [ebp-48h] BYREF
  tagMONITORINFO mi; // [esp+40h] [ebp-38h] BYREF
  int v25; // [esp+74h] [ebp-4h]

  punkSite = a2;
  v19 = a3;
  v16 = a4;
  v21 = a2;
  v18 = a1;
  *(_DWORD *)a4 = 0;
  v7 = DetermineHostMode((int)a1, a2, &v17, (HWND)v14[6], (enum EC_HOST_UI_MODE *)v14[7]);
  if ( v7 >= 0 )
  {
    v8 = MonitorFromWindow(a1, 1u);
    if ( v8
      && (mi.cbSize = 40, memset(&mi.rcMonitor, 0, 0x24u), GetMonitorInfoW(v8, &mi))
      && GetWindowRect(a1, &Rect)
      && (Rect.left != mi.rcMonitor.left || Rect.right != mi.rcMonitor.right) )
    {
      v22 = 0;
      punk = 0;
      v7 = Microsoft::WRL::Details::MakeAndInitialize<CLauncherUIModeWithDesktopSwitch,CLauncherUIModeWithDesktopSwitch,enum EC_HOST_UI_MODE &,enum LAUNCHER_SERVICES_OPTIONS,IUnknown * &>(
             (int *)&v17,
             (int *)&punk,
             (int *)&v22,
             (unsigned int *)&v21);
      if ( v7 >= 0 )
      {
        IUnknown_SetSite(v22 != 0 ? &v22[5] : 0, punkSite);
        v22[28].__vftable = (IUnknown_vtbl *)16;
        if ( v19 )
        {
          v21 = 0;
          LOWORD(Rect.left) = 0;
          mi.rcWork.left = -1622398891;
          mi.rcWork.top = 1262067577;
          mi.rcWork.right = -723398488;
          mi.rcWork.bottom = -204086995;
          mi.dwFlags = 10;
          if ( wil::PropertyStoreHelperBase<IPropertyStore>::InitFromItem(
                 (int *)&v21,
                 (int (__thiscall ***)(_DWORD, void *, GUID *, void **))v19,
                 1,
                 (int)&mi.rcWork,
                 1) >= 0 )
          {
            qmemcpy(v14, PKEY_AppUserModel_BestShortcut, 0x14u);
            if ( CPropertyStoreHelperBase<IPropertyStore>::GetFailIfEmpty<_tagpropertykey>(
                   &v21,
                   v14[0],
                   v14[1],
                   v14[2],
                   v14[3],
                   v14[4],
                   &Rect) >= 0 )
              v22[23].__vftable = (IUnknown_vtbl *)1;
          }
          PropVariantClear((PROPVARIANT *)&Rect);
          v25 = 1;
          Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)&v21);
          v25 = -1;
        }
        punk = 0;
        v19 = 0;
        Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&punk);
        v7 = Microsoft::WRL::Details::MakeAndInitialize<CSourceViewSizePreference,CSourceViewSizePreference,enum APPLICATION_VIEW_SIZE_PREFERENCE,unsigned short const (&)[18],HWND__ * &>(
               (void **)&punk,
               (int *)&v19,
               L"Windows.UI.Search",
               (int *)&v18);
        if ( v7 >= 0 )
        {
          IUnknown_SetSite(punk, v22 != 0 ? &v22[5] : 0);
          v9 = punk;
          v21 = punk;
          Microsoft::WRL::ComPtr<CRefCountedObject<CCoTaskMemPtr<_ITEMIDLIST_ABSOLUTE>>>::InternalAddRef((int *)&v21);
          v21 = 0;
          *(_DWORD *)v16 = v9;
          Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CSafeServiceSite **)&v21);
        }
        Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&punk);
      }
    }
    else
    {
      v22 = 0;
      v18 = 0;
      v7 = Microsoft::WRL::Details::MakeAndInitialize<CLauncherUIModeWithDesktopSwitch,CLauncherUIModeWithDesktopSwitch,enum EC_HOST_UI_MODE &,enum LAUNCHER_SERVICES_OPTIONS,IUnknown * &>(
             (int *)&v17,
             (int *)&v18,
             (int *)&v22,
             (unsigned int *)&v21);
      if ( v7 >= 0 )
      {
        v22[23].__vftable = (IUnknown_vtbl *)1;
        v10 = v22;
        v22[20].__vftable = (IUnknown_vtbl *)((int)v22[20].__vftable | 0x20);
        v10[25].__vftable = (IUnknown_vtbl *)v8;
        v11 = v22;
        v22[26].__vftable = (IUnknown_vtbl *)a1;
        v11[24].__vftable = (IUnknown_vtbl *)1;
        v22[22].__vftable = 0;
        v22[28].__vftable = (IUnknown_vtbl *)16;
        v12 = v22 != 0 ? (CSafeServiceSite *)&v22[5] : 0;
        v21 = (IUnknown *)v12;
        Microsoft::WRL::ComPtr<CRefCountedObject<CCoTaskMemPtr<_ITEMIDLIST_ABSOLUTE>>>::InternalAddRef((int *)&v21);
        v21 = 0;
        *(_DWORD *)v16 = v12;
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CSafeServiceSite **)&v21);
      }
    }
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v22);
  }
  return v7;
}
