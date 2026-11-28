/*
 * XREFs of ?ControlGained@CompactOverlayPositioner@@UAGXPAUIObjectArray@@W4SHELL_POSITIONER_TYPE@@PAUIUnknown@@PAUIPresentationRequestedArgs@@@Z @ 0x101EAC00
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IAEKXZ @ 0x100A4130 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??0?$ObjectArrayAdapterImpl@UIApplicationView@@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@details@@QAE@PAUIObjectArray@@@Z @ 0x100DC6AB (--0-$ObjectArrayAdapterImpl@UIApplicationView@@V-$ComPtr@UIApplicationView@@@WRL@Microsoft@@@det.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??0Iterator@?$ObjectArrayAdapterImpl@UIApplicationView@@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@details@@QAE@QAV12@I@Z @ 0x101EA244 (--0Iterator@-$ObjectArrayAdapterImpl@UIApplicationView@@V-$ComPtr@UIApplicationView@@@WRL@Micros.c)
 *     ??9Iterator@?$ObjectArrayAdapterImpl@UIEnterpriseIdChangeNotification@@V?$ComPtr@UIEnterpriseIdChangeNotification@@@WRL@Microsoft@@@details@@QAE_NABV012@@Z @ 0x101EA626 (--9Iterator@-$ObjectArrayAdapterImpl@UIEnterpriseIdChangeNotification@@V-$ComPtr@UIEnterpriseIdC.c)
 *     ?ControlGainedHelper@CompactOverlayPositioner@@AAEJPAUIObjectArray@@@Z @ 0x101EB29E (-ControlGainedHelper@CompactOverlayPositioner@@AAEJPAUIObjectArray@@@Z.c)
 *     ?GetCurrentObject@Iterator@?$ObjectArrayAdapterImpl@UIApplicationView@@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@details@@AAEXXZ @ 0x101EBB82 (-GetCurrentObject@Iterator@-$ObjectArrayAdapterImpl@UIApplicationView@@V-$ComPtr@UIApplicationVi.c)
 */

int __stdcall CompactOverlayPositioner::ControlGained(int a1, struct IObjectArray *a2, int a3, int a4, int a5)
{
  int v5; // esi
  void *v6; // eax
  unsigned int v8; // [esp+0h] [ebp-44h]
  const char *v9; // [esp+4h] [ebp-40h]
  int v10; // [esp+8h] [ebp-3Ch]
  int v11; // [esp+10h] [ebp-34h] BYREF
  int v12; // [esp+14h] [ebp-30h] BYREF
  int v13; // [esp+1Ch] [ebp-28h] BYREF
  int v14; // [esp+20h] [ebp-24h] BYREF
  CEnumerableObjectCollection *v15[2]; // [esp+28h] [ebp-1Ch] BYREF
  int v16; // [esp+30h] [ebp-14h] BYREF
  int v17[3]; // [esp+34h] [ebp-10h] BYREF
  int v18; // [esp+40h] [ebp-4h]
  void *retaddr; // [esp+48h] [ebp+4h]

  CompactOverlayPositioner::ControlGainedHelper((CompactOverlayPositioner *)(a1 - 48), a2);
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
    v5 = v14;
    v17[0] = v14;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(v17);
    LOBYTE(v18) = 3;
    if ( (*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v5 + 108))(*(_DWORD *)(*(_DWORD *)v5 + 108), v5, &v16) >= 0
      && v16 )
    {
      v6 = (void *)(*(int (__thiscall **)(_DWORD, int, int, _DWORD))(*(_DWORD *)v5 + 48))(
                     *(_DWORD *)(*(_DWORD *)v5 + 48),
                     v5,
                     1,
                     0);
      if ( (int)v6 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
          v6,
          v8,
          v9,
          v10);
    }
    LOBYTE(v18) = 2;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v17);
    ++v13;
    details::ObjectArrayAdapterImpl<IApplicationView,Microsoft::WRL::ComPtr<IApplicationView>>::Iterator::GetCurrentObject(&v13);
  }
  LOBYTE(v18) = 4;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v12);
  LOBYTE(v18) = 5;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v14);
  v18 = 6;
  return Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(v15);
}
