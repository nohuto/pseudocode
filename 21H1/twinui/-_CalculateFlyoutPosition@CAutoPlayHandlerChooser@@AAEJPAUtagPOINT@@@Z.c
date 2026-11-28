/*
 * XREFs of ?_CalculateFlyoutPosition@CAutoPlayHandlerChooser@@AAEJPAUtagPOINT@@@Z @ 0x101CCCBF
 * Callers:
 *     ?_CreateFlyout@CAutoPlayHandlerChooser@@AAEJXZ @ 0x101CD118 (-_CreateFlyout@CAutoPlayHandlerChooser@@AAEJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?SHRegGetBOOLWithREGSAM@@YGJPAUHKEY__@@PBG1KPAH@Z @ 0x100AAE1F (-SHRegGetBOOLWithREGSAM@@YGJPAUHKEY__@@PBG1KPAH@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?IsBiDiLocalizedSystemEx@@YGHPAG@Z @ 0x101CB662 (-IsBiDiLocalizedSystemEx@@YGHPAG@Z.c)
 */

HRESULT __thiscall CAutoPlayHandlerChooser::_CalculateFlyoutPosition(
        CAutoPlayHandlerChooser *this,
        struct tagPOINT *a2)
{
  HRESULT v2; // esi
  LPVOID v3; // edi
  int v4; // edi
  int v5; // edi
  LONG v6; // eax
  bool v7; // zf
  LONG v8; // eax
  unsigned int v10; // [esp+0h] [ebp-38h]
  int *v11; // [esp+4h] [ebp-34h]
  _DWORD v12[2]; // [esp+Ch] [ebp-2Ch] BYREF
  unsigned __int16 v13[2]; // [esp+14h] [ebp-24h] BYREF
  LPVOID ppv; // [esp+18h] [ebp-20h] BYREF
  int v15; // [esp+1Ch] [ebp-1Ch] BYREF
  int v16; // [esp+20h] [ebp-18h] BYREF
  _DWORD v17[4]; // [esp+24h] [ebp-14h] BYREF

  a2->x = 0;
  a2->y = 0;
  ppv = 0;
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&ppv);
  v2 = CoCreateInstance(&CLSID_ImmersiveShell, 0, 4u, &_GUID_6d5140c1_7436_11ce_8034_00aa006009fa, &ppv);
  if ( v2 >= 0 )
  {
    v15 = 0;
    v3 = ppv;
    Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v15);
    v2 = (*(int (__thiscall **)(_DWORD, LPVOID, SID *, GUID *, int *))(*(_DWORD *)v3 + 12))(
           *(_DWORD *)(*(_DWORD *)v3 + 12),
           v3,
           &SID_IImmersiveMonitorService,
           &_GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
           &v15);
    if ( v2 >= 0 )
    {
      v4 = v15;
      v12[0] = 0;
      v12[1] = 0;
      v16 = 0;
      Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v16);
      if ( (*(int (__thiscall **)(_DWORD, int, _DWORD *, SID *, GUID *, int *))(*(_DWORD *)v4 + 48))(
             *(_DWORD *)(*(_DWORD *)v4 + 48),
             v4,
             v12,
             &SID_ImmersiveLayout,
             &_GUID_d770b2ad_8f5e_4b8e_b3df_f05a2ab5287c,
             &v16) >= 0
        || (v5 = v15,
            Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v16),
            v2 = (*(int (__thiscall **)(_DWORD, int, _DWORD, SID *, GUID *, int *))(*(_DWORD *)v5 + 36))(
                   *(_DWORD *)(*(_DWORD *)v5 + 36),
                   v5,
                   0,
                   &SID_ImmersiveLayout,
                   &_GUID_d770b2ad_8f5e_4b8e_b3df_f05a2ab5287c,
                   &v16),
            v2 >= 0) )
      {
        v2 = (*(int (__thiscall **)(_DWORD, int, int, _DWORD *))(*(_DWORD *)v16 + 32))(
               *(_DWORD *)(*(_DWORD *)v16 + 32),
               v16,
               4,
               v17);
        if ( v2 >= 0 )
        {
          *(_DWORD *)v13 = 0;
          SHRegGetBOOLWithREGSAM(
            (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\Explorer",
            HKEY_LOCAL_MACHINE,
            (const WCHAR *)&stru_10079FE0,
            0,
            v13,
            v10,
            v11);
          if ( IsBiDiLocalizedSystemEx() )
            v6 = v17[0];
          else
            v6 = v17[2] - 1;
          v7 = *(_DWORD *)v13 == 0;
          a2->x = v6;
          if ( v7 )
            v8 = v17[1];
          else
            v8 = v17[3] - 1;
          a2->y = v8;
        }
      }
      Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v16);
    }
    Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v15);
  }
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&ppv);
  return v2;
}
