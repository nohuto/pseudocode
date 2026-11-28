/*
 * XREFs of ?_ProcessAppClosing@CAppCrusher@@AAEJAAUAC_CLOSE_INFO@@@Z @ 0x1009DAC4
 * Callers:
 *     ?CloseAppWithTelemetryCookie@CAppCrusher@@UAGJPAUIImmersiveApplication@@W4APPCRUSHER_INPUT@@W4APPCRUSHER_SOURCE@@W4APPCRUSHER_CLOSE_OPTIONS@@K@Z @ 0x1009D3C0 (-CloseAppWithTelemetryCookie@CAppCrusher@@UAGJPAUIImmersiveApplication@@W4APPCRUSHER_INPUT@@W4AP.c)
 *     ?PopupCloseCommandInvoked@CAppCrusher@@UAGXXZ @ 0x101B20E0 (-PopupCloseCommandInvoked@CAppCrusher@@UAGXXZ.c)
 * Callees:
 *     ?GetViewForApplication@ApplicationViewHelpers@@YGJPAUIUnknown@@PAUIImmersiveApplication@@PAPAUIApplicationView@@@Z @ 0x1009D34E (-GetViewForApplication@ApplicationViewHelpers@@YGJPAUIUnknown@@PAUIImmersiveApplication@@PAPAUIA.c)
 *     ?_NotifyListeners@CAppCrusher@@AAEJW4AC_NOTIFY@1@PAUIImmersiveApplication@@@Z @ 0x1009DCEB (-_NotifyListeners@CAppCrusher@@AAEJW4AC_NOTIFY@1@PAUIImmersiveApplication@@@Z.c)
 *     ?_CollapseAllViewsForApp@CAppCrusher@@AAEJPAUIImmersiveMonitorManager@@PAUIImmersiveApplication@@@Z @ 0x1009DEDD (-_CollapseAllViewsForApp@CAppCrusher@@AAEJPAUIImmersiveMonitorManager@@PAUIImmersiveApplication@.c)
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IAEJW4ThreadUseFailureResponse@@@Z @ 0x100A9CF6 (-TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IAEJW4ThreadUseFailureResponse@@@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

HRESULT __thiscall CAppCrusher::_ProcessAppClosing(IUnknown **this, struct AC_CLOSE_INFO *a2)
{
  bool v3; // zf
  HRESULT v4; // edi
  int v5; // esi
  char *v6; // edi
  struct IImmersiveMonitorManager *v7; // ecx
  int v8; // eax
  void *v9; // edi
  int v10; // ecx
  int v11; // eax
  CAppCrusher *v12; // esi
  int v13; // eax
  int v14; // ecx
  int v16; // [esp-4h] [ebp-28h]
  struct IUnknown *v17; // [esp+0h] [ebp-24h]
  struct IImmersiveApplication *v18; // [esp+4h] [ebp-20h]
  struct IApplicationView **v19; // [esp+8h] [ebp-1Ch]
  _RTL_CRITICAL_SECTION *lpCriticalSection; // [esp+Ch] [ebp-18h]
  int v21; // [esp+10h] [ebp-14h]
  void *ppvOut; // [esp+14h] [ebp-10h] BYREF
  void *v23; // [esp+18h] [ebp-Ch] BYREF
  CAppCrusher *v24; // [esp+1Ch] [ebp-8h] BYREF
  void *v25; // [esp+20h] [ebp-4h] BYREF

  v3 = *(_DWORD *)a2 == 0;
  v24 = (CAppCrusher *)this;
  if ( v3 )
    return -2147019873;
  lpCriticalSection = this != 0 ? (_RTL_CRITICAL_SECTION *)(this + 16) : 0;
  ppvOut = 0;
  v21 = CObjectWithThreadUseDetection::TryEnterOnCurrentThread(lpCriticalSection);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&ppvOut);
  if ( IUnknown_QueryService(
         this[4],
         &IID_IImmersiveApplicationManager,
         &_GUID_9886efb0_afb3_4a35_b381_329935b32d5a,
         &ppvOut) >= 0 )
    (*(void (__thiscall **)(_DWORD, void *, _DWORD, _DWORD, int))(*(_DWORD *)ppvOut + 12))(
      *(_DWORD *)(*(_DWORD *)ppvOut + 12),
      ppvOut,
      *(_DWORD *)a2,
      0,
      2050);
  v23 = 0;
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v23);
  v4 = IUnknown_QueryService(
         this[4],
         (const GUID *const)&SID_IImmersiveMonitorService,
         &_GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
         &v23);
  if ( v4 >= 0 )
  {
    v5 = *(_DWORD *)a2;
    v6 = (char *)v24 + 152;
    Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((char *)v24 + 152);
    v4 = (*(int (__thiscall **)(_DWORD, int, char *))(*(_DWORD *)v5 + 116))(*(_DWORD *)(*(_DWORD *)v5 + 116), v5, v6);
    if ( v4 >= 0 )
    {
      v8 = *((_DWORD *)a2 + 4);
      if ( v8 )
      {
        CAppCrusher::_CollapseAllViewsForApp(v24, v7, *(struct IImmersiveApplication **)a2);
        v8 = *((_DWORD *)a2 + 4);
      }
      if ( v8 != 2 )
      {
        v25 = 0;
        v9 = v23;
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v25);
        v4 = (*(int (__thiscall **)(_DWORD, void *, _DWORD, int *, GUID *, void **))(*(_DWORD *)v9 + 36))(
               *(_DWORD *)(*(_DWORD *)v9 + 36),
               v9,
               0,
               dword_10033A78,
               &_GUID_dbea162d_04e8_460f_8a0b_4a431715d9a3,
               &v25);
        if ( v4 >= 0 )
        {
          v16 = *(_DWORD *)a2;
          v10 = *(_DWORD *)v25;
          if ( (*((_BYTE *)a2 + 12) & 0x20) != 0 )
            v11 = (*(int (__thiscall **)(_DWORD, void *, int))(v10 + 28))(*(_DWORD *)(v10 + 28), v25, v16);
          else
            v11 = (*(int (__thiscall **)(_DWORD, void *, int))(v10 + 24))(*(_DWORD *)(v10 + 24), v25, v16);
          v4 = v11;
        }
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v25);
      }
      if ( v4 >= 0 )
      {
        v25 = 0;
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v25);
        v12 = v24;
        v4 = IUnknown_QueryService(
               *((IUnknown **)v24 + 4),
               &IID_IAppViewManager,
               &_GUID_61b9faae_6abc_4c4b_9bdf_77c52e795bf6,
               &v25);
        if ( v4 >= 0 )
        {
          v13 = (*(int (__thiscall **)(_DWORD, void *, _DWORD, int))(*(_DWORD *)v25 + 16))(
                  *(_DWORD *)(*(_DWORD *)v25 + 16),
                  v25,
                  *(_DWORD *)a2,
                  ((*((_BYTE *)a2 + 12) & 0x20) != 0) + 1);
          v12 = v24;
          v4 = v13;
        }
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v25);
        if ( v4 >= 0 )
        {
          CAppCrusher::_NotifyListeners(v12, v14, *(_DWORD *)a2);
          if ( !*((_DWORD *)a2 + 4) && !*((_BYTE *)a2 + 20) )
          {
            v25 = 0;
            Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v25);
            if ( ApplicationViewHelpers::GetViewForApplication(
                   *(_DWORD *)a2,
                   *((IUnknown **)v12 + 4),
                   (ApplicationViewHelpers *)&v25,
                   v17,
                   v18,
                   v19) >= 0 )
            {
              v24 = 0;
              Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v24);
              if ( IUnknown_QueryService(
                     *((IUnknown **)v12 + 38),
                     (const GUID *const)&SID_FullScreenManager,
                     &_GUID_f0093591_bfa3_471f_b9f0_f17f8a979c6d,
                     (void **)&v24) >= 0 )
                (*(void (__thiscall **)(_DWORD, CAppCrusher *, void *, _DWORD))(*(_DWORD *)v24 + 16))(
                  *(_DWORD *)(*(_DWORD *)v24 + 16),
                  v24,
                  v25,
                  0);
              Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v24);
            }
            Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v25);
          }
        }
      }
    }
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(a2);
  *((_DWORD *)a2 + 1) = 10;
  *((_DWORD *)a2 + 2) = 11;
  *((_DWORD *)a2 + 3) = 0;
  *((_DWORD *)a2 + 4) = 0;
  *((_BYTE *)a2 + 20) = 0;
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v23);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&ppvOut);
  if ( v21 >= 0 )
    LeaveCriticalSection(lpCriticalSection);
  return v4;
}
