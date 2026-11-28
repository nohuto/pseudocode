/*
 * XREFs of ?HideFlyout@CDevicePickerExperienceManager@@UEAAJXZ @ 0x180206140
 * Callers:
 *     ?OnDismiss@CDevicePickerExperienceManager@@UEAAJXZ @ 0x1802065A0 (-OnDismiss@CDevicePickerExperienceManager@@UEAAJXZ.c)
 * Callees:
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x18002C7BC (_tlgWriteTransfer_EventWriteTransfer.c)
 *     ?get@?$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLogging@@P6AXXZ@Z @ 0x18003B3E0 (-get@-$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLoggi.c)
 *     ?DestroyView@CSingleViewShellExperience@@QEAAJXZ @ 0x18009D3D8 (-DestroyView@CSingleViewShellExperience@@QEAAJXZ.c)
 *     __security_check_cookie @ 0x1800B8820 (__security_check_cookie.c)
 *     WPP_SF_d @ 0x18016EB48 (WPP_SF_d.c)
 *     ?Close@CDevicePickerExperienceManager@@UEAAJXZ @ 0x180205F30 (-Close@CDevicePickerExperienceManager@@UEAAJXZ.c)
 *     ?WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x18022DCA8 (-WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop.c)
 */

__int64 __fastcall CDevicePickerExperienceManager::HideFlyout(CDevicePickerExperienceManager *this)
{
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v2; // rdx
  _DWORD *v3; // rcx
  ExperienceManagerUtils *v4; // rcx
  HWND v5; // rax
  signed int LastError; // eax
  bool v7; // sf
  unsigned int v8; // ebx
  _BYTE v10[32]; // [rsp+30h] [rbp-38h] BYREF

  v3 = (_DWORD *)*((_QWORD *)wil::details::static_lazy<SingleViewExperienceLogging>::get(
                               (__int64)this,
                               _lambda_06f5e94c872aa149ebfb08f8c984f403_::_lambda_invoker_cdecl_)
                 + 1);
  if ( *v3 > 5u )
    tlgWriteTransfer_EventWriteTransfer(
      (__int64)v3,
      (unsigned __int8 *)dword_1804E438C,
      0LL,
      0LL,
      2u,
      (PEVENT_DATA_DESCRIPTOR)v10);
  v4 = (ExperienceManagerUtils *)*((_QWORD *)this + 23);
  if ( v4 )
  {
    v5 = ExperienceManagerUtils::WindowFromViewWrapper(v4, v2);
    if ( v5 )
    {
      if ( SetParent(v5, 0LL) )
      {
        LastError = 0;
      }
      else
      {
        LastError = GetLastError();
        v7 = LastError < 0;
        if ( LastError <= 0 )
        {
LABEL_10:
          if ( v7 )
          {
            v2 = (struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *)&WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              WPP_SF_d(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                0xFu,
                (__int64)&WPP_a67dcd5ae81138d492bef7956d116ab5_Traceguids,
                LastError);
            }
          }
          goto LABEL_15;
        }
        LastError = (unsigned __int16)LastError | 0x80070000;
      }
      v7 = LastError < 0;
      goto LABEL_10;
    }
  }
LABEL_15:
  v8 = CSingleViewShellExperience::DestroyView((CDevicePickerExperienceManager *)((char *)this + 160), v2);
  CDevicePickerExperienceManager::Close((CDevicePickerExperienceManager *)((char *)this + 24));
  return v8;
}
