/*
 * XREFs of ?_CreateAndPositionPopup@CImmersiveOpenWithUI@@AAEJXZ @ 0x10287FD0
 * Callers:
 *     ?_CreateAndShow@CImmersiveOpenWithUI@@AAEJXZ @ 0x102885E9 (-_CreateAndShow@CImmersiveOpenWithUI@@AAEJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __ftol2_sse @ 0x10153DB1 (__ftol2_sse.c)
 *     ?WinRtPlacementToFlyoutPlacement@@YG?AW4FLYOUT_PLACEMENT@@W4Placement@Popups@UI@Windows@@@Z @ 0x101A4C83 (-WinRtPlacementToFlyoutPlacement@@YG-AW4FLYOUT_PLACEMENT@@W4Placement@Popups@UI@Windows@@@Z.c)
 *     ?IsBiDiLocalizedSystemEx@@YGHPAG@Z @ 0x101CB662 (-IsBiDiLocalizedSystemEx@@YGHPAG@Z.c)
 *     ??$As@UIObjectWithWindowRect@@@?$ComPtr@UILauncherUIOptions@System@Windows@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIObjectWithWindowRect@@@WRL@Microsoft@@@Details@12@@Z @ 0x10282BFE (--$As@UIObjectWithWindowRect@@@-$ComPtr@UILauncherUIOptions@System@Windows@@@WRL@Microsoft@@QBEJ.c)
 *     ?_CaptureHintAppInfoAndReportIfPresent@CImmersiveOpenWithUI@@AAE_NXZ @ 0x10287EBC (-_CaptureHintAppInfoAndReportIfPresent@CImmersiveOpenWithUI@@AAE_NXZ.c)
 *     ?_GetMonitorWorkAreaAndDisplayDeviceFromWindowImmersiveFallback@CImmersiveOpenWithUI@@AAEJPAUtagRECT@@PAW4DISPLAY_DEVICE_TYPE@@@Z @ 0x1028A1BE (-_GetMonitorWorkAreaAndDisplayDeviceFromWindowImmersiveFallback@CImmersiveOpenWithUI@@AAEJPAUtag.c)
 */

HRESULT __thiscall CImmersiveOpenWithUI::_CreateAndPositionPopup(CImmersiveOpenWithUI *this)
{
  CImmersiveOpenWithUI *v1; // ebx
  HRESULT v2; // edi
  const WCHAR *FileNameW; // eax
  int v4; // esi
  int v5; // esi
  LPVOID v6; // ebx
  char *v7; // esi
  int v8; // esi
  char *v9; // esi
  LPVOID v10; // ebx
  _DWORD *v11; // esi
  int v12; // esi
  LONG v13; // eax
  char *v14; // esi
  LPVOID v15; // ebx
  int v17; // [esp+30h] [ebp-2ACh]
  char v18; // [esp+4Eh] [ebp-28Eh]
  bool v19; // [esp+4Fh] [ebp-28Dh]
  int v20; // [esp+50h] [ebp-28Ch] BYREF
  CImmersiveOpenWithUI *v21; // [esp+54h] [ebp-288h]
  LPVOID ppv; // [esp+58h] [ebp-284h] BYREF
  int v23; // [esp+5Ch] [ebp-280h] BYREF
  int v24; // [esp+60h] [ebp-27Ch] BYREF
  int v25; // [esp+64h] [ebp-278h] BYREF
  float v26; // [esp+68h] [ebp-274h]
  int v27; // [esp+6Ch] [ebp-270h]
  int v28; // [esp+70h] [ebp-26Ch] BYREF
  _DWORD v29[2]; // [esp+74h] [ebp-268h] BYREF
  float v30[2]; // [esp+7Ch] [ebp-260h] BYREF
  _DWORD v31[2]; // [esp+84h] [ebp-258h] BYREF
  struct tagRECT v32; // [esp+8Ch] [ebp-250h] BYREF
  int v33; // [esp+9Ch] [ebp-240h] BYREF
  int v34; // [esp+A0h] [ebp-23Ch]
  int v35; // [esp+A4h] [ebp-238h]
  int v36; // [esp+A8h] [ebp-234h]
  float v37; // [esp+ACh] [ebp-230h] BYREF
  float v38; // [esp+B0h] [ebp-22Ch]
  _BYTE v39[16]; // [esp+BCh] [ebp-220h] BYREF
  WCHAR Filename[262]; // [esp+CCh] [ebp-210h] BYREF

  ppv = 0;
  v1 = this;
  v21 = this;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
  v27 = 1;
  v2 = CoCreateInstance(&CLSID_PopupWindowFactory, 0, 1u, &_GUID_6a0017fe_df25_46eb_8a96_38df889cb5b1, &ppv);
  v18 = 1;
  if ( v2 >= 0 )
  {
    v19 = 0;
    if ( GetModuleFileNameW(0, Filename, 0x104u) )
    {
      FileNameW = PathFindFileNameW(Filename);
      v19 = CompareStringOrdinal(FileNameW, -1, L"OPENWITH.EXE", -1, 1) == 2;
    }
    if ( *((_DWORD *)v1 + 36) )
    {
      if ( (*((_BYTE *)v1 + 308) & 1) == 0 && CImmersiveOpenWithUI::_CaptureHintAppInfoAndReportIfPresent(v1) )
        *((_DWORD *)v1 + 77) |= 0x20u;
      v20 = 0;
      v4 = *((_DWORD *)v1 + 36);
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v20);
      v2 = (*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v4 + 40))(*(_DWORD *)(*(_DWORD *)v4 + 40), v4, &v20);
      if ( v2 >= 0 && v20 )
      {
        v33 = 0;
        v34 = 0;
        v35 = 0;
        v36 = 0;
        v25 = 0;
        if ( Microsoft::WRL::ComPtr<Windows::System::ILauncherUIOptions>::As<IObjectWithWindowRect>(&v20, &v25) >= 0
          && (*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v25 + 16))(
               *(_DWORD *)(*(_DWORD *)v25 + 16),
               v25,
               &v33) >= 0 )
        {
          *((_DWORD *)v1 + 70) = 1;
          if ( v19 )
            dword_1043C9B8 = GetScaleFactorForDevice(1);
          v24 = 0;
          v5 = v20;
          memset(v39, 0, sizeof(v39));
          Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v24);
          if ( (*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v5 + 32))(
                 *(_DWORD *)(*(_DWORD *)v5 + 32),
                 v5,
                 &v24) >= 0
            && v24
            && (*(int (__thiscall **)(_DWORD, int, float *))(*(_DWORD *)v24 + 24))(
                 *(_DWORD *)(*(_DWORD *)v24 + 24),
                 v24,
                 &v37) >= 0 )
          {
            v18 = 0;
            v26 = (float)v33;
            v37 = v26 + v37;
            v26 = (float)v34;
            v17 = *((_DWORD *)v1 + 8);
            v38 = v26 + v38;
            ScaleAndMapRelativeRectForDevice(1, v17, &v37, v39);
            if ( (*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v20 + 40))(
                   *(_DWORD *)(*(_DWORD *)v20 + 40),
                   v20,
                   &v28) >= 0 )
              v27 = WinRtPlacementToFlyoutPlacement(v28);
            v6 = ppv;
            v7 = (char *)v21 + 40;
            Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)v21 + 10);
            v2 = (*(int (__thiscall **)(_DWORD, LPVOID, _DWORD, _BYTE *, int, char *))(*(_DWORD *)v6 + 24))(
                   *(_DWORD *)(*(_DWORD *)v6 + 24),
                   v6,
                   *((_DWORD *)v21 + 8),
                   v39,
                   v27,
                   v7);
          }
          else
          {
            v23 = 0;
            v8 = v20;
            Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v23);
            v2 = (*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v8 + 24))(
                   *(_DWORD *)(*(_DWORD *)v8 + 24),
                   v8,
                   &v23);
            if ( v2 >= 0 )
            {
              if ( v23 )
              {
                v18 = 0;
                v2 = (*(int (__thiscall **)(_DWORD, int, float *))(*(_DWORD *)v23 + 24))(
                       *(_DWORD *)(*(_DWORD *)v23 + 24),
                       v23,
                       v30);
                if ( v2 >= 0 )
                {
                  v31[0] = v33 + (int)v30[0];
                  v9 = (char *)v21 + 40;
                  v10 = ppv;
                  v31[1] = v34 + (int)v30[1];
                  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)v21 + 10);
                  v2 = (*(int (__thiscall **)(_DWORD, LPVOID, _DWORD, _DWORD *, char *))(*(_DWORD *)v10 + 32))(
                         *(_DWORD *)(*(_DWORD *)v10 + 32),
                         v10,
                         *((_DWORD *)v21 + 8),
                         v31,
                         v9);
                }
              }
            }
            Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v23);
          }
          Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v24);
          v1 = v21;
        }
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v25);
      }
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v20);
    }
    if ( v2 >= 0 && v18 )
    {
      v11 = (_DWORD *)((char *)v1 + 280);
      CImmersiveOpenWithUI::_GetMonitorWorkAreaAndDisplayDeviceFromWindowImmersiveFallback(
        v1,
        &v32,
        (enum DISPLAY_DEVICE_TYPE *)v1 + 70);
      if ( v19 )
        dword_1043C9B8 = GetScaleFactorForDevice(*v11);
      v12 = ScaleRelativePixelsForDevice(*v11, 400.0);
      if ( IsBiDiLocalizedSystemEx() )
        v13 = v12 + v32.right - v32.left;
      else
        v13 = v32.right - v32.left - v12;
      v14 = (char *)v21 + 40;
      v15 = ppv;
      v29[0] = v32.left + v13 / 2;
      v29[1] = v32.top + (v32.bottom - v32.top) / 4;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)v21 + 10);
      v2 = (*(int (__thiscall **)(_DWORD, LPVOID, _DWORD, _DWORD *, char *))(*(_DWORD *)v15 + 32))(
             *(_DWORD *)(*(_DWORD *)v15 + 32),
             v15,
             0,
             v29,
             v14);
    }
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
  return v2;
}
