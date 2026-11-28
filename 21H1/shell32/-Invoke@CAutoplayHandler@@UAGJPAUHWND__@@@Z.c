/*
 * XREFs of ?Invoke@CAutoplayHandler@@UAGJPAUHWND__@@@Z @ 0x69B4FE50
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Enter@CCritSecDelayInitBase@@QAEXXZ @ 0x698FCF19 (-Enter@CCritSecDelayInitBase@@QAEXXZ.c)
 *     ?_SHCoCreateInstance@@YGJABU_GUID@@PAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PAPAX@Z @ 0x6991D262 (-_SHCoCreateInstance@@YGJABU_GUID@@PAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PAPAX@Z.c)
 *     ?SHRegSetDWORD@@YGJPAUHKEY__@@PBG1K@Z @ 0x69968833 (-SHRegSetDWORD@@YGJPAUHKEY__@@PBG1K@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     _WPP_SF_d@20 @ 0x69A35548 (_WPP_SF_d@20.c)
 *     ?InitializeAutoPlayForegroundControl@@YGXXZ @ 0x69ACB7A2 (-InitializeAutoPlayForegroundControl@@YGXXZ.c)
 *     ?s_LaunchDXP@CDeviceEventHandler@@SGJABU_GUID@@PBG1HPAH@Z @ 0x69ACFF20 (-s_LaunchDXP@CDeviceEventHandler@@SGJABU_GUID@@PBG1HPAH@Z.c)
 *     ?GetDeviceProperties@@YGJPBGPAPAUIHWDeviceCustomProperties@@@Z @ 0x69B4E804 (-GetDeviceProperties@@YGJPBGPAPAUIHWDeviceCustomProperties@@@Z.c)
 *     ?Release@CAutoplayHandler@@UAGKXZ @ 0x69B509C0 (-Release@CAutoplayHandler@@UAGKXZ.c)
 */

int __stdcall CAutoplayHandler::Invoke(CAutoplayHandler *this, HWND a2)
{
  int DeviceProperties; // edi
  LSTATUS v3; // eax
  bool v4; // sf
  int v5; // eax
  char v6; // al
  char v7; // al
  signed int LastError; // eax
  char v9; // al
  int v10; // eax
  const unsigned __int16 *v12; // [esp+0h] [ebp-44h]
  const unsigned __int16 *v13; // [esp+0h] [ebp-44h]
  int *v14; // [esp+4h] [ebp-40h]
  unsigned int v15; // [esp+4h] [ebp-40h]
  HKEY phkResult; // [esp+20h] [ebp-24h] BYREF
  LPVOID pv; // [esp+24h] [ebp-20h] BYREF
  void *v18; // [esp+28h] [ebp-1Ch] BYREF
  void *ppv; // [esp+2Ch] [ebp-18h] BYREF
  IUnknown *pUnk[4]; // [esp+30h] [ebp-14h] BYREF
  int v21; // [esp+40h] [ebp-4h]

  DeviceProperties = 0;
  if ( *((_DWORD *)this + 12) )
  {
    v18 = 0;
    v21 = 0;
    DeviceProperties = GetDeviceProperties(&v18, *((WCHAR **)this + 11), (const unsigned __int16 *)this);
    if ( DeviceProperties >= 0 )
    {
      pv = 0;
      DeviceProperties = (*(int (__thiscall **)(_DWORD, void *, const wchar_t *, LPVOID *))(*(_DWORD *)v18 + 24))(
                           *(_DWORD *)(*(_DWORD *)v18 + 24),
                           v18,
                           L"DeviceHandlers",
                           &pv);
      if ( DeviceProperties >= 0 )
      {
        v3 = RegCreateKeyExW(
               HKEY_CURRENT_USER,
               L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\AutoplayHandlers\\KnownDevices\\",
               0,
               0,
               0,
               0x20006u,
               0,
               &phkResult,
               0);
        DeviceProperties = v3;
        v4 = v3 < 0;
        if ( v3 > 0 )
        {
          DeviceProperties = (unsigned __int16)v3 | 0x80070000;
          v4 = 1;
        }
        if ( !v4 )
        {
          if ( StrCmpW(*((PCWSTR *)this + 2), L"MSDoDxp") )
          {
            ppv = 0;
            LOBYTE(v21) = 3;
            if ( SHCoCreateInstance(
                   0,
                   &CLSID_AutoplayDeviceEventHandlerInfo,
                   0,
                   &_GUID_a3a970ab_3b21_413b_a9bd_6507927f5623,
                   &ppv) >= 0 )
            {
              DeviceProperties = (*(int (__stdcall **)(void *, _DWORD, _DWORD, _DWORD, _DWORD, CAutoplayHandler *))(*(_DWORD *)ppv + 24))(
                                   ppv,
                                   *((_DWORD *)this + 24),
                                   *((_DWORD *)this + 25),
                                   *((_DWORD *)this + 26),
                                   *((_DWORD *)this + 27),
                                   this);
              if ( DeviceProperties >= 0 )
                DeviceProperties = SHRegSetDWORD(
                                     (const WCHAR *)pv,
                                     phkResult,
                                     L"DXPDeviceCPLDefault",
                                     (const unsigned __int16 *)1,
                                     v12,
                                     (unsigned int)v14);
            }
            LOBYTE(v21) = 0;
            ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&ppv);
          }
          else
          {
            DeviceProperties = CDeviceEventHandler::s_LaunchDXP(
                                 *((unsigned __int16 **)this + 11),
                                 (int *)this + 24,
                                 *((const struct _GUID **)this + 12),
                                 0,
                                 (_RTL_CRITICAL_SECTION *)&ppv,
                                 (int)v12,
                                 v14);
            if ( DeviceProperties >= 0 )
            {
              if ( ppv )
              {
                ppv = 0;
                LOBYTE(v21) = 1;
                if ( SHCoCreateInstance(
                       0,
                       &CLSID_AutoplayDeviceEventHandlerInfo,
                       0,
                       &_GUID_a3a970ab_3b21_413b_a9bd_6507927f5623,
                       &ppv) >= 0 )
                {
                  pUnk[0] = 0;
                  LOBYTE(v21) = 2;
                  if ( (*(int (__stdcall **)(void *, _DWORD, _DWORD, _DWORD, _DWORD, IUnknown **))(*(_DWORD *)ppv + 20))(
                         ppv,
                         *((_DWORD *)this + 24),
                         *((_DWORD *)this + 25),
                         *((_DWORD *)this + 26),
                         *((_DWORD *)this + 27),
                         pUnk) >= 0
                    && ((int (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *, _DWORD))pUnk[0]->__vftable[5].AddRef)(
                         pUnk[0]->__vftable[5].AddRef,
                         pUnk[0],
                         *((_DWORD *)this + 11)) >= 0 )
                  {
                    ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *, HWND))pUnk[0]->__vftable[7].Release)(
                      pUnk[0]->__vftable[7].Release,
                      pUnk[0],
                      a2);
                  }
                  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)pUnk);
                }
                LOBYTE(v21) = 0;
                ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&ppv);
              }
              DeviceProperties = SHRegSetDWORD((const WCHAR *)pv, phkResult, L"DXPDeviceCPLDefault", 0, v13, v15);
            }
          }
          RegCloseKey(phkResult);
        }
        CoTaskMemFree(pv);
      }
    }
    ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v18);
  }
  else
  {
    if ( !g_pAutoPlayForegroundControl )
      InitializeAutoPlayForegroundControl();
    CCritSecDelayInitBase::Enter(&g_csAutoPlayForegroundControl);
    v21 = 4;
    if ( g_pAutoPlayForegroundControl )
    {
      v5 = *(_DWORD *)g_pAutoPlayForegroundControl;
      if ( *((_DWORD *)this + 32) )
      {
        v6 = (*(int (__thiscall **)(_DWORD, void *))(v5 + 12))(*(_DWORD *)(v5 + 12), g_pAutoPlayForegroundControl);
        if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
          WPP_SF_d(10, (int)"~", *((_DWORD *)WPP_GLOBAL_Control + 4), *((_DWORD *)WPP_GLOBAL_Control + 5), v6);
      }
      else
      {
        v7 = (*(int (__thiscall **)(_DWORD, void *))(v5 + 16))(*(_DWORD *)(v5 + 16), g_pAutoPlayForegroundControl);
        if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
          WPP_SF_d(11, (int)"~", *((_DWORD *)WPP_GLOBAL_Control + 4), *((_DWORD *)WPP_GLOBAL_Control + 5), v7);
      }
    }
    LeaveCriticalSection(&g_csAutoPlayForegroundControl);
    v21 = -1;
    if ( *((_DWORD *)this + 32) )
    {
      _InterlockedIncrement((volatile signed __int32 *)this + 1);
      if ( !SHCreateThread(
              (LPTHREAD_START_ROUTINE)CAutoplayHandler::ActivateForDeviceAutoPlayThreadProc,
              this,
              0x2Au,
              0) )
      {
        LastError = GetLastError();
        DeviceProperties = LastError;
        if ( LastError > 0 )
          DeviceProperties = (unsigned __int16)LastError | 0x80070000;
        CAutoplayHandler::Release(this);
      }
    }
    else
    {
      pUnk[0] = 0;
      v21 = 6;
      DeviceProperties = _SHCoCreateInstance(
                           (IID *)((char *)this + 72),
                           0,
                           4u,
                           1,
                           2u,
                           &_GUID_c1fb73d0_ec3a_4ba2_b512_8cdb9187b6d1,
                           (LPVOID *)pUnk);
      if ( DeviceProperties >= 0 )
      {
        v9 = CoAllowSetForegroundWindow(pUnk[0], 0);
        if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
          WPP_SF_d(12, (int)"~", *((_DWORD *)WPP_GLOBAL_Control + 4), *((_DWORD *)WPP_GLOBAL_Control + 5), v9);
        DeviceProperties = ((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), IUnknown *, _DWORD))pUnk[0]->__vftable[1].QueryInterface)(
                             pUnk[0]->__vftable[1].QueryInterface,
                             pUnk[0],
                             *((_DWORD *)this + 10));
        if ( DeviceProperties >= 0 )
        {
          v18 = 0;
          LOBYTE(v21) = 7;
          v10 = ((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), IUnknown *, GUID *, void **))pUnk[0]->QueryInterface)(
                  pUnk[0]->QueryInterface,
                  pUnk[0],
                  &_GUID_cfcc809f_295d_42e8_9ffc_424b33c487e6,
                  &v18) < 0
              ? ((int (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *, _DWORD, const WCHAR *, const WCHAR *))pUnk[0]->__vftable[1].AddRef)(
                  pUnk[0]->__vftable[1].AddRef,
                  pUnk[0],
                  *((_DWORD *)this + 11),
                  &pszSubIdList,
                  L"DeviceArrival")
              : (*(int (__thiscall **)(_DWORD, void *, _DWORD, const WCHAR *, const WCHAR *, HWND))(*(_DWORD *)v18 + 24))(
                  *(_DWORD *)(*(_DWORD *)v18 + 24),
                  v18,
                  *((_DWORD *)this + 11),
                  &pszSubIdList,
                  L"DeviceArrival",
                  a2);
          DeviceProperties = v10;
          LOBYTE(v21) = 8;
          if ( v18 )
            (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v18 + 8))(*(_DWORD *)(*(_DWORD *)v18 + 8), v18);
        }
      }
      v21 = 9;
      if ( pUnk[0] )
        ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *))pUnk[0]->Release)(
          pUnk[0]->Release,
          pUnk[0]);
    }
  }
  return DeviceProperties;
}
