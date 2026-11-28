/*
 * XREFs of ?_GetMonitorWorkAreaAndDisplayDeviceFromWindowImmersiveFallback@CImmersiveOpenWithUI@@AAEJPAUtagRECT@@PAW4DISPLAY_DEVICE_TYPE@@@Z @ 0x1028A1BE
 * Callers:
 *     ?_CreateAndPositionPopup@CImmersiveOpenWithUI@@AAEJXZ @ 0x10287FD0 (-_CreateAndPositionPopup@CImmersiveOpenWithUI@@AAEJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

HRESULT __thiscall CImmersiveOpenWithUI::_GetMonitorWorkAreaAndDisplayDeviceFromWindowImmersiveFallback(
        CImmersiveOpenWithUI *this,
        struct tagRECT *a2,
        enum DISPLAY_DEVICE_TYPE *a3)
{
  HMONITOR v3; // ebx
  HRESULT v4; // esi
  LPVOID v5; // edi
  HMONITOR v6; // eax
  int v7; // edi
  int v8; // edi
  int v9; // edi
  int v10; // edi
  int v12; // [esp+14h] [ebp-44h] BYREF
  int v13; // [esp+18h] [ebp-40h] BYREF
  LPVOID ppv; // [esp+1Ch] [ebp-3Ch] BYREF
  CImmersiveOpenWithUI *v15; // [esp+20h] [ebp-38h] BYREF
  int v16; // [esp+24h] [ebp-34h] BYREF
  int v17; // [esp+28h] [ebp-30h] BYREF
  tagMONITORINFO mi; // [esp+2Ch] [ebp-2Ch] BYREF

  v15 = this;
  v3 = 0;
  a2->left = 0;
  ppv = 0;
  a2->top = 0;
  a2->right = 0;
  a2->bottom = 0;
  *a3 = DEVICE_IMMERSIVE;
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&ppv);
  v4 = CoCreateInstance(&CLSID_ImmersiveShell, 0, 4u, &_GUID_6d5140c1_7436_11ce_8034_00aa006009fa, &ppv);
  if ( v4 >= 0 )
  {
    v5 = ppv;
    v16 = 0;
    Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v16);
    v4 = (*(int (__thiscall **)(_DWORD, LPVOID, SID *, GUID *, int *))(*(_DWORD *)v5 + 12))(
           *(_DWORD *)(*(_DWORD *)v5 + 12),
           v5,
           &SID_IImmersiveMonitorService,
           &_GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
           &v16);
    if ( v4 < 0 )
    {
LABEL_22:
      Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v16);
      goto LABEL_23;
    }
    v17 = 0;
    if ( (*((_BYTE *)v15 + 276) & 0x20) != 0 )
    {
      v6 = MonitorFromPoint(*((POINT *)v15 + 39), 2u);
    }
    else
    {
      if ( !*((_DWORD *)v15 + 8) )
        goto LABEL_13;
      v6 = MonitorFromWindow(*((HWND *)v15 + 8), 2u);
    }
    v3 = v6;
    if ( v6 )
    {
      v13 = 0;
      v7 = v16;
      Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v13);
      if ( (*(int (__thiscall **)(_DWORD, int, HMONITOR, GUID *, GUID *, int *))(*(_DWORD *)v7 + 36))(
             *(_DWORD *)(*(_DWORD *)v7 + 36),
             v7,
             v3,
             &_GUID_880b26f8_9197_43d0_8045_8702d0d72000,
             &_GUID_880b26f8_9197_43d0_8045_8702d0d72000,
             &v13) >= 0
        && (*(int (__thiscall **)(_DWORD, int, CImmersiveOpenWithUI **))(*(_DWORD *)v13 + 32))(
             *(_DWORD *)(*(_DWORD *)v13 + 32),
             v13,
             &v15) >= 0
        && !v15 )
      {
        *a3 = DEVICE_PRIMARY;
      }
      v8 = v16;
      Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v17);
      v4 = (*(int (__thiscall **)(_DWORD, int, HMONITOR, SID *, GUID *, int *))(*(_DWORD *)v8 + 36))(
             *(_DWORD *)(*(_DWORD *)v8 + 36),
             v8,
             v3,
             &SID_ImmersiveLayout,
             &_GUID_d770b2ad_8f5e_4b8e_b3df_f05a2ab5287c,
             &v17);
      v15 = (CImmersiveOpenWithUI *)v4;
      Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v13);
      goto LABEL_16;
    }
LABEL_13:
    v12 = 0;
    v13 = 0;
    v9 = v16;
    Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v17);
    v4 = (*(int (__thiscall **)(_DWORD, int, int *, SID *, GUID *, int *))(*(_DWORD *)v9 + 48))(
           *(_DWORD *)(*(_DWORD *)v9 + 48),
           v9,
           &v12,
           &SID_ImmersiveLayout,
           &_GUID_d770b2ad_8f5e_4b8e_b3df_f05a2ab5287c,
           &v17);
    v15 = (CImmersiveOpenWithUI *)v4;
    if ( v4 < 0 )
    {
      v10 = v16;
      Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v17);
      v4 = (*(int (__thiscall **)(_DWORD, int, _DWORD, SID *, GUID *, int *))(*(_DWORD *)v10 + 36))(
             *(_DWORD *)(*(_DWORD *)v10 + 36),
             v10,
             0,
             &SID_ImmersiveLayout,
             &_GUID_d770b2ad_8f5e_4b8e_b3df_f05a2ab5287c,
             &v17);
      v15 = (CImmersiveOpenWithUI *)v4;
    }
    else
    {
      *a3 = DEVICE_PRIMARY;
    }
LABEL_16:
    if ( v4 < 0 )
    {
      if ( v3 )
      {
        mi.cbSize = 40;
        memset(&mi.rcMonitor, 0, 0x24u);
        if ( GetMonitorInfoW(v3, &mi) )
        {
          *a2 = mi.rcWork;
          v4 = (HRESULT)v15;
        }
      }
    }
    else
    {
      v4 = (*(int (__thiscall **)(_DWORD, int, int, struct tagRECT *))(*(_DWORD *)v17 + 32))(
             *(_DWORD *)(*(_DWORD *)v17 + 32),
             v17,
             4,
             a2);
    }
    Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v17);
    goto LABEL_22;
  }
LABEL_23:
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&ppv);
  return v4;
}
