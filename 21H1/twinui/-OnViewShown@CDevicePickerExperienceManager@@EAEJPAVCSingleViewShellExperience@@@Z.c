/*
 * XREFs of ?OnViewShown@CDevicePickerExperienceManager@@EAEJPAVCSingleViewShellExperience@@@Z @ 0x102471E0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Instance@SingleViewExperienceLogging@@KGPAV1@XZ @ 0x100CB264 (-Instance@SingleViewExperienceLogging@@KGPAV1@XZ.c)
 *     __tlgWriteTransfer_EventWriteTransfer@24 @ 0x100CD1B4 (__tlgWriteTransfer_EventWriteTransfer@24.c)
 *     ?SetWindowBand@CSingleViewShellExperience@@QAEJW4ZBID@@@Z @ 0x100D7200 (-SetWindowBand@CSingleViewShellExperience@@QAEJW4ZBID@@@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _WPP_SF_@16 @ 0x101CDC5A (_WPP_SF_@16.c)
 *     _WPP_SF_d@20 @ 0x101CDC78 (_WPP_SF_d@20.c)
 *     _WPP_SF_ll@24 @ 0x1024620F (_WPP_SF_ll@24.c)
 *     ?_UpdateViewPosition@CDevicePickerExperienceManager@@AAEXXZ @ 0x102476E5 (-_UpdateViewPosition@CDevicePickerExperienceManager@@AAEXXZ.c)
 *     ?WindowFromViewWrapper@ExperienceManagerUtils@@YGPAUHWND__@@PAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1025B9FE (-WindowFromViewWrapper@ExperienceManagerUtils@@YGPAUHWND__@@PAUIViewWrapper@ViewManagerInterop@S.c)
 *     ?RegisterWithLightDismiss@SingleViewLightDismissHelper@@QAEJW4LIGHT_DISMISS_FLAGS@@PAUILightDismissNotification@@PAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1025FDC5 (-RegisterWithLightDismiss@SingleViewLightDismissHelper@@QAEJW4LIGHT_DISMISS_FLAGS@@PAUILightDism.c)
 */

int __thiscall CDevicePickerExperienceManager::OnViewShown(
        CDevicePickerExperienceManager *this,
        struct CSingleViewShellExperience *a2)
{
  _DWORD *v3; // eax
  int v4; // esi
  signed int LastError; // eax
  bool v6; // sf
  int *v7; // ebx
  signed int v8; // eax
  bool v9; // sf
  int v10; // eax
  ExperienceManagerUtils *v12; // [esp+0h] [ebp-4Ch]
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v13; // [esp+4h] [ebp-48h]
  _DWORD *v14; // [esp+14h] [ebp-38h]
  HWND hWnd; // [esp+1Ch] [ebp-30h]
  _BYTE v17[36]; // [esp+20h] [ebp-2Ch] BYREF

  v3 = (_DWORD *)*((_DWORD *)SingleViewExperienceLogging::Instance() + 1);
  if ( *v3 > 5u )
    _tlgWriteTransfer_EventWriteTransfer(
      (int)v3,
      (unsigned __int8 *)&word_1005446A,
      0,
      0,
      2u,
      (PEVENT_DATA_DESCRIPTOR)v17);
  v4 = 0;
  hWnd = ExperienceManagerUtils::WindowFromViewWrapper(v12, v13);
  if ( hWnd )
  {
    v4 = (int)CSingleViewShellExperience::SetWindowBand((_DWORD **)this + 18, 8);
    if ( v4 >= 0 )
    {
      if ( SetWindowPos(hWnd, 0, 0, 0, 0, 0, 3u) )
      {
        if ( SetForegroundWindow(hWnd) )
        {
          v4 = 0;
        }
        else
        {
          v4 = -2147467259;
          if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            WPP_SF_d(
              17,
              (int)&WPP_a67dcd5ae81138d492bef7956d116ab5_Traceguids,
              *((_DWORD *)WPP_GLOBAL_Control + 4),
              *((_DWORD *)WPP_GLOBAL_Control + 5),
              5);
          }
        }
      }
      else
      {
        LastError = GetLastError();
        v4 = LastError;
        v6 = LastError < 0;
        if ( LastError > 0 )
        {
          v4 = (unsigned __int16)LastError | 0x80070000;
          v6 = 1;
        }
        if ( !v6 )
          v4 = -2147467259;
        if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_d(
            18,
            (int)&WPP_a67dcd5ae81138d492bef7956d116ab5_Traceguids,
            *((_DWORD *)WPP_GLOBAL_Control + 4),
            *((_DWORD *)WPP_GLOBAL_Control + 5),
            v4);
        }
      }
    }
    v7 = (int *)((char *)this + 44);
    if ( *v7 )
    {
LABEL_41:
      if ( v4 < 0 )
        return 0;
      goto LABEL_42;
    }
    v14 = (_DWORD *)((char *)this + 60);
    if ( !GetWindowThreadProcessId(hWnd, (LPDWORD)this + 15) )
    {
      v8 = GetLastError();
      v4 = v8;
      v9 = v8 < 0;
      if ( v8 > 0 )
      {
        v4 = (unsigned __int16)v8 | 0x80070000;
        v9 = 1;
      }
      if ( !v9 )
        v4 = -2147467259;
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(
          20,
          (int)&WPP_a67dcd5ae81138d492bef7956d116ab5_Traceguids,
          *((_DWORD *)WPP_GLOBAL_Control + 4),
          *((_DWORD *)WPP_GLOBAL_Control + 5),
          v4);
      }
      goto LABEL_41;
    }
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v7);
    if ( CoCreateInstance(&CLSID_OSTaskCompletion, 0, 1u, &_GUID_c7e40572_c36a_43ea_9a40_f3b168da5558, (LPVOID *)v7) < 0 )
      return 0;
    v4 = (*(int (__thiscall **)(_DWORD, int, _DWORD, int))(*(_DWORD *)*v7 + 12))(
           *(_DWORD *)(*(_DWORD *)*v7 + 12),
           *v7,
           *v14,
           128);
    if ( v4 < 0 )
    {
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_ll(
          0x13u,
          &WPP_a67dcd5ae81138d492bef7956d116ab5_Traceguids,
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          *v14,
          v4);
      }
      goto LABEL_41;
    }
  }
  else if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
         && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
         && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_(
      21,
      (int)&WPP_a67dcd5ae81138d492bef7956d116ab5_Traceguids,
      *((_DWORD *)WPP_GLOBAL_Control + 4),
      *((_DWORD *)WPP_GLOBAL_Control + 5));
    goto LABEL_41;
  }
LABEL_42:
  v10 = SingleViewLightDismissHelper::RegisterWithLightDismiss(
          (char *)this + 12,
          2098,
          this != (CDevicePickerExperienceManager *)24 ? (char *)this - 16 : 0,
          *((_DWORD *)a2 + 3));
  if ( v10 >= 0 )
  {
    CDevicePickerExperienceManager::_UpdateViewPosition((CDevicePickerExperienceManager *)((char *)this - 24));
  }
  else if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
  {
    WPP_SF_d(
      22,
      (int)&WPP_a67dcd5ae81138d492bef7956d116ab5_Traceguids,
      *((_DWORD *)WPP_GLOBAL_Control + 4),
      *((_DWORD *)WPP_GLOBAL_Control + 5),
      v10);
  }
  return 0;
}
