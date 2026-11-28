/*
 * XREFs of ?RegisterWithSessionManager@CTransportControlsManager@@QAEJXZ @ 0x103C8DE7
 * Callers:
 *     ?OnShowFlyout@CTransportControlsElement@@QAEJK@Z @ 0x103C4797 (-OnShowFlyout@CTransportControlsElement@@QAEJK@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     _WPP_SF_d@20 @ 0x101CDC78 (_WPP_SF_d@20.c)
 *     ??$MakeAndInitialize@VCSessionManagerEventHandler@@V1@AAPAUHWND__@@@Details@WRL@Microsoft@@YGJPAPAVCSessionManagerEventHandler@@AAPAUHWND__@@@Z @ 0x103C74E2 (--$MakeAndInitialize@VCSessionManagerEventHandler@@V1@AAPAUHWND__@@@Details@WRL@Microsoft@@YGJPA.c)
 *     ?UnregisterWithSessionManager@CTransportControlsManager@@QAEJXZ @ 0x103C9981 (-UnregisterWithSessionManager@CTransportControlsManager@@QAEJXZ.c)
 *     ?_RefreshAll@CTransportControlsManager@@AAEJ_N@Z @ 0x103CAC85 (-_RefreshAll@CTransportControlsManager@@AAEJ_N@Z.c)
 */

HRESULT __thiscall CTransportControlsManager::RegisterWithSessionManager(CTransportControlsManager *this)
{
  LPVOID *v2; // esi
  HRESULT Instance; // edi
  bool v4; // cl

  v2 = (LPVOID *)((char *)this + 12);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 3);
  Instance = CoCreateInstance(
               &_GUID_bcbb9860_c012_4ad7_a938_6e337ae6aba5,
               0,
               4u,
               &_GUID_3b6a7908_ce07_4ba9_878c_6e4a15db5e5b,
               v2);
  if ( Instance < 0
    || (Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 6),
        Instance = Microsoft::WRL::Details::MakeAndInitialize<CSessionManagerEventHandler,CSessionManagerEventHandler,HWND__ * &>(
                     (CSessionManagerEventHandler **)this + 6,
                     (int *)this),
        Instance < 0)
    || (Instance = (*(int (__thiscall **)(_DWORD, LPVOID, _DWORD, char *))(*(_DWORD *)*v2 + 52))(
                     *(_DWORD *)(*(_DWORD *)*v2 + 52),
                     *v2,
                     *((_DWORD *)this + 6),
                     (char *)this + 72),
        Instance < 0) )
  {
    CTransportControlsManager::UnregisterWithSessionManager(this);
  }
  else
  {
    Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)this + 22);
    CoCreateInstance(
      &_GUID_c2f03a33_21f5_47fa_b4bb_156362a2f239,
      0,
      0x404u,
      &_GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
      (LPVOID *)this + 22);
    CTransportControlsManager::_RefreshAll(this, v4);
  }
  if ( Instance < 0
    && WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_d(
      10,
      (int)&WPP_bf3d6a3d25753c69fdbdcb7fc7f0b7a9_Traceguids,
      *((_DWORD *)WPP_GLOBAL_Control + 4),
      *((_DWORD *)WPP_GLOBAL_Control + 5),
      Instance);
  }
  return Instance;
}
