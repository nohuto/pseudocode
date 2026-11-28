/*
 * XREFs of ?HideFlyout@CDevicePickerExperienceManager@@UAGJXZ @ 0x10246A80
 * Callers:
 *     ?OnDismiss@CDevicePickerExperienceManager@@UAGJXZ @ 0x10246EA0 (-OnDismiss@CDevicePickerExperienceManager@@UAGJXZ.c)
 * Callees:
 *     ?DestroyView@CSingleViewShellExperience@@QAEJXZ @ 0x100AD696 (-DestroyView@CSingleViewShellExperience@@QAEJXZ.c)
 *     ?Instance@SingleViewExperienceLogging@@KGPAV1@XZ @ 0x100CB264 (-Instance@SingleViewExperienceLogging@@KGPAV1@XZ.c)
 *     __tlgWriteTransfer_EventWriteTransfer@24 @ 0x100CD1B4 (__tlgWriteTransfer_EventWriteTransfer@24.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _WPP_SF_d@20 @ 0x101CDC78 (_WPP_SF_d@20.c)
 *     ?Close@CDevicePickerExperienceManager@@UAGJXZ @ 0x102468D0 (-Close@CDevicePickerExperienceManager@@UAGJXZ.c)
 *     ?WindowFromViewWrapper@ExperienceManagerUtils@@YGPAUHWND__@@PAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1025B9FE (-WindowFromViewWrapper@ExperienceManagerUtils@@YGPAUHWND__@@PAUIViewWrapper@ViewManagerInterop@S.c)
 */

void *__stdcall CDevicePickerExperienceManager::HideFlyout(CDevicePickerExperienceManager *this)
{
  signed int v1; // esi
  _DWORD *v2; // eax
  HWND v3; // eax
  signed int LastError; // eax
  bool v5; // sf
  void *v6; // esi
  ExperienceManagerUtils *v8; // [esp+0h] [ebp-34h]
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v9; // [esp+4h] [ebp-30h]
  _BYTE v10[36]; // [esp+8h] [ebp-2Ch] BYREF

  v1 = 0;
  v2 = (_DWORD *)*((_DWORD *)SingleViewExperienceLogging::Instance() + 1);
  if ( *v2 > 5u )
    _tlgWriteTransfer_EventWriteTransfer(
      (int)v2,
      (unsigned __int8 *)&byte_10054527,
      0,
      0,
      2u,
      (PEVENT_DATA_DESCRIPTOR)v10);
  if ( *((_DWORD *)this + 27) )
  {
    v3 = ExperienceManagerUtils::WindowFromViewWrapper(v8, v9);
    if ( v3 )
    {
      if ( !SetParent(v3, 0) )
      {
        LastError = GetLastError();
        LOBYTE(v1) = LastError;
        v5 = LastError < 0;
        if ( LastError <= 0 )
        {
LABEL_9:
          if ( v5
            && WPP_GLOBAL_Control != &WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            WPP_SF_d(
              15,
              (int)&WPP_a67dcd5ae81138d492bef7956d116ab5_Traceguids,
              *((_DWORD *)WPP_GLOBAL_Control + 4),
              *((_DWORD *)WPP_GLOBAL_Control + 5),
              v1);
          }
          goto LABEL_14;
        }
        v1 = (unsigned __int16)LastError | 0x80070000;
      }
      v5 = v1 < 0;
      goto LABEL_9;
    }
  }
LABEL_14:
  v6 = CSingleViewShellExperience::DestroyView((CDevicePickerExperienceManager *)((char *)this + 96));
  CDevicePickerExperienceManager::Close((CDevicePickerExperienceManager *)((char *)this + 12));
  return v6;
}
