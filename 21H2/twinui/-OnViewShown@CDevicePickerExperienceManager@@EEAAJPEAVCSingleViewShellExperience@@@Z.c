/*
 * XREFs of ?OnViewShown@CDevicePickerExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z @ 0x1802069C0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18002AD38 (-ResultFromKnownLastError@@YAJXZ.c)
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x18002C7BC (_tlgWriteTransfer_EventWriteTransfer.c)
 *     ?get@?$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLogging@@P6AXXZ@Z @ 0x18003B3E0 (-get@-$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLoggi.c)
 *     ?SetWindowBand@CSingleViewShellExperience@@QEAAJW4ZBID@@@Z @ 0x18009B778 (-SetWindowBand@CSingleViewShellExperience@@QEAAJW4ZBID@@@Z.c)
 *     __security_check_cookie @ 0x1800B8820 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_ @ 0x18016EB1C (WPP_SF_.c)
 *     WPP_SF_d @ 0x18016EB48 (WPP_SF_d.c)
 *     ?_UpdateViewPosition@CDevicePickerExperienceManager@@AEAAXXZ @ 0x180207080 (-_UpdateViewPosition@CDevicePickerExperienceManager@@AEAAXXZ.c)
 *     WPP_SF_dd @ 0x1802072E0 (WPP_SF_dd_ea_1802072E0.c)
 *     ?WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x18022DCA8 (-WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop.c)
 *     ?RegisterWithLightDismiss@SingleViewLightDismissHelper@@QEAAJW4LIGHT_DISMISS_FLAGS@@PEAUILightDismissNotification@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1802331B8 (-RegisterWithLightDismiss@SingleViewLightDismissHelper@@QEAAJW4LIGHT_DISMISS_FLAGS@@PEAUILightDi.c)
 */

__int64 __fastcall CDevicePickerExperienceManager::OnViewShown(
        CDevicePickerExperienceManager *this,
        struct CSingleViewShellExperience *a2)
{
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v3; // rdx
  _DWORD *v4; // rcx
  int v5; // ebx
  HWND v6; // rbp
  signed int Error; // eax
  _QWORD *v8; // rcx
  unsigned __int16 v9; // dx
  int v10; // r9d
  unsigned int *v11; // r15
  signed int v12; // eax
  int v13; // eax
  int v14; // eax
  int v16[8]; // [rsp+40h] [rbp-58h] BYREF

  v4 = (_DWORD *)*((_QWORD *)wil::details::static_lazy<SingleViewExperienceLogging>::get(
                               (__int64)this,
                               _lambda_06f5e94c872aa149ebfb08f8c984f403_::_lambda_invoker_cdecl_)
                 + 1);
  if ( *v4 > 5u )
    tlgWriteTransfer_EventWriteTransfer(
      (__int64)v4,
      (unsigned __int8 *)dword_1804E42D7,
      0LL,
      0LL,
      2u,
      (PEVENT_DATA_DESCRIPTOR)v16);
  v5 = 0;
  v6 = ExperienceManagerUtils::WindowFromViewWrapper(*((ExperienceManagerUtils **)this + 17), v3);
  if ( !v6 )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x15u, (__int64)&WPP_a67dcd5ae81138d492bef7956d116ab5_Traceguids);
      goto LABEL_35;
    }
    goto LABEL_36;
  }
  v5 = CSingleViewShellExperience::SetWindowBand((__int64)this + 112);
  if ( v5 >= 0 )
  {
    if ( SetWindowPos(v6, 0LL, 0, 0, 0, 0, 3u) || (Error = ResultFromKnownLastError(), v5 = Error, Error >= 0) )
    {
      if ( SetForegroundWindow(v6) )
      {
        v5 = 0;
        goto LABEL_18;
      }
      v5 = -2147467259;
      v8 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_18;
      }
      v9 = 17;
      v10 = -2147467259;
    }
    else
    {
      v8 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_18;
      }
      v9 = 18;
      v10 = Error;
    }
    WPP_SF_d(v8[2], v9, (__int64)&WPP_a67dcd5ae81138d492bef7956d116ab5_Traceguids, v10);
  }
LABEL_18:
  if ( *((_QWORD *)this + 9) )
    goto LABEL_35;
  v11 = (unsigned int *)((char *)this + 104);
  if ( !GetWindowThreadProcessId(v6, (LPDWORD)this + 26) )
  {
    v12 = ResultFromKnownLastError();
    v5 = v12;
    if ( v12 < 0 )
    {
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x14u,
          (__int64)&WPP_a67dcd5ae81138d492bef7956d116ab5_Traceguids,
          v12);
      }
      goto LABEL_35;
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 9);
  if ( CoCreateInstance(
         &CLSID_OSTaskCompletion,
         0LL,
         1u,
         &GUID_c7e40572_c36a_43ea_9a40_f3b168da5558,
         (LPVOID *)this + 9) < 0 )
    return 0LL;
  v13 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64))(**((_QWORD **)this + 9) + 24LL))(
          *((_QWORD *)this + 9),
          *v11,
          128LL);
  v5 = v13;
  if ( v13 < 0 )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_dd(*((_QWORD *)WPP_GLOBAL_Control + 2), 19LL, &WPP_a67dcd5ae81138d492bef7956d116ab5_Traceguids, *v11, v13);
    }
LABEL_35:
    if ( v5 < 0 )
      return 0LL;
  }
LABEL_36:
  v14 = SingleViewLightDismissHelper::RegisterWithLightDismiss(
          (char *)this + 24,
          2098LL,
          ((unsigned __int64)this - 32) & -(__int64)(this != (CDevicePickerExperienceManager *)48));
  if ( v14 >= 0 )
  {
    CDevicePickerExperienceManager::_UpdateViewPosition((CDevicePickerExperienceManager *)((char *)this - 48));
  }
  else if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x16u, (__int64)&WPP_a67dcd5ae81138d492bef7956d116ab5_Traceguids, v14);
  }
  return 0LL;
}
