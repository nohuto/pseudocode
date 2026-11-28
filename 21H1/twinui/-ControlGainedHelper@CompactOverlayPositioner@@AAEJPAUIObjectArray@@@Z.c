/*
 * XREFs of ?ControlGainedHelper@CompactOverlayPositioner@@AAEJPAUIObjectArray@@@Z @ 0x101EB29E
 * Callers:
 *     ?ControlGained@CompactOverlayPositioner@@UAGXPAUIObjectArray@@W4SHELL_POSITIONER_TYPE@@PAUIUnknown@@PAUIPresentationRequestedArgs@@@Z @ 0x101EAC00 (-ControlGained@CompactOverlayPositioner@@UAGXPAUIObjectArray@@W4SHELL_POSITIONER_TYPE@@PAUIUnkno.c)
 *     ?ControlGainedWithResult@CompactOverlayPositioner@@UAGJPAUIObjectArray@@@Z @ 0x101EB400 (-ControlGainedWithResult@CompactOverlayPositioner@@UAGJPAUIObjectArray@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IAEKXZ @ 0x100A4130 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??0?$ObjectArrayAdapterImpl@UIApplicationView@@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@details@@QAE@PAUIObjectArray@@@Z @ 0x100DC6AB (--0-$ObjectArrayAdapterImpl@UIApplicationView@@V-$ComPtr@UIApplicationView@@@WRL@Microsoft@@@det.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??0Iterator@?$ObjectArrayAdapterImpl@UIApplicationView@@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@details@@QAE@QAV12@I@Z @ 0x101EA244 (--0Iterator@-$ObjectArrayAdapterImpl@UIApplicationView@@V-$ComPtr@UIApplicationView@@@WRL@Micros.c)
 *     ??9Iterator@?$ObjectArrayAdapterImpl@UIEnterpriseIdChangeNotification@@V?$ComPtr@UIEnterpriseIdChangeNotification@@@WRL@Microsoft@@@details@@QAE_NABV012@@Z @ 0x101EA626 (--9Iterator@-$ObjectArrayAdapterImpl@UIEnterpriseIdChangeNotification@@V-$ComPtr@UIEnterpriseIdC.c)
 *     ?ControlGainedHelper@CompactOverlayPositioner@@AAEJPAUIApplicationView@@0@Z @ 0x101EAF66 (-ControlGainedHelper@CompactOverlayPositioner@@AAEJPAUIApplicationView@@0@Z.c)
 *     ?GetCurrentObject@Iterator@?$ObjectArrayAdapterImpl@UIApplicationView@@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@details@@AAEXXZ @ 0x101EBB82 (-GetCurrentObject@Iterator@-$ObjectArrayAdapterImpl@UIApplicationView@@V-$ComPtr@UIApplicationVi.c)
 */

void *__thiscall CompactOverlayPositioner::ControlGainedHelper(CompactOverlayPositioner *this, struct IObjectArray *a2)
{
  void *v3; // eax
  void *v4; // esi
  struct IApplicationView *v6; // esi
  void *v7; // eax
  unsigned int v8; // [esp+0h] [ebp-44h]
  const char *v9; // [esp+4h] [ebp-40h]
  int v10; // [esp+8h] [ebp-3Ch]
  int v11; // [esp+10h] [ebp-34h] BYREF
  int v12[2]; // [esp+14h] [ebp-30h] BYREF
  int v13; // [esp+1Ch] [ebp-28h] BYREF
  struct IApplicationView *v14[2]; // [esp+20h] [ebp-24h] BYREF
  CEnumerableObjectCollection *v15[2]; // [esp+28h] [ebp-1Ch] BYREF
  int v16; // [esp+30h] [ebp-14h] BYREF
  int v17[3]; // [esp+34h] [ebp-10h] BYREF
  int v18; // [esp+40h] [ebp-4h]
  int retaddr; // [esp+48h] [ebp+4h]

  v3 = (void *)((int (__thiscall *)(HRESULT (__stdcall *)(IObjectArray *, UINT *), struct IObjectArray *, int *))a2->lpVtbl->GetCount)(
                 a2->lpVtbl->GetCount,
                 a2,
                 &v16);
  v4 = v3;
  if ( (int)v3 >= 0 )
  {
    if ( v16 )
    {
      details::ObjectArrayAdapterImpl<IApplicationView,Microsoft::WRL::ComPtr<IApplicationView>>::ObjectArrayAdapterImpl<IApplicationView,Microsoft::WRL::ComPtr<IApplicationView>>(
        v15,
        (int)a2);
      v18 = 0;
      details::ObjectArrayAdapterImpl<IApplicationView,Microsoft::WRL::ComPtr<IApplicationView>>::Iterator::Iterator(
        &v13,
        (int)v15,
        0);
      LOBYTE(v18) = 1;
      details::ObjectArrayAdapterImpl<IApplicationView,Microsoft::WRL::ComPtr<IApplicationView>>::Iterator::Iterator(
        &v11,
        (int)v15,
        (int)v15[1]);
      LOBYTE(v18) = 2;
      while ( details::ObjectArrayAdapterImpl<IEnterpriseIdChangeNotification,Microsoft::WRL::ComPtr<IEnterpriseIdChangeNotification>>::Iterator::operator!=(
                &v13,
                &v11) )
      {
        v6 = v14[0];
        v17[0] = (int)v14[0];
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(v17);
        LOBYTE(v18) = 3;
        v7 = CompactOverlayPositioner::ControlGainedHelper(this, v6, 0);
        v4 = v7;
        if ( (int)v7 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            1026,
            retaddr,
            (wil::details::in1diag3 *)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
            v7,
            v8,
            v9,
            v10);
          LOBYTE(v18) = 2;
          Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v17);
          LOBYTE(v18) = 4;
          Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v12);
          LOBYTE(v18) = 5;
          Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)v14);
          v18 = 6;
          Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(v15);
          v18 = -1;
          return v4;
        }
        LOBYTE(v18) = 2;
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v17);
        ++v13;
        details::ObjectArrayAdapterImpl<IApplicationView,Microsoft::WRL::ComPtr<IApplicationView>>::Iterator::GetCurrentObject(&v13);
      }
      LOBYTE(v18) = 7;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v12);
      LOBYTE(v18) = 8;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)v14);
      v18 = 9;
      Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(v15);
      v18 = -1;
    }
    return 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      1020,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
      v3,
      v8,
      v9,
      v10);
    return v4;
  }
}
