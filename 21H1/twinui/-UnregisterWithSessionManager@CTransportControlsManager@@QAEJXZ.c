/*
 * XREFs of ?UnregisterWithSessionManager@CTransportControlsManager@@QAEJXZ @ 0x103C9981
 * Callers:
 *     ?OnHideFlyout@CTransportControlsElement@@QAEJXZ @ 0x103C4697 (-OnHideFlyout@CTransportControlsElement@@QAEJXZ.c)
 *     ??1CTransportControlsManager@@QAE@XZ @ 0x103C7C20 (--1CTransportControlsManager@@QAE@XZ.c)
 *     ?RegisterWithSessionManager@CTransportControlsManager@@QAEJXZ @ 0x103C8DE7 (-RegisterWithSessionManager@CTransportControlsManager@@QAEJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ @ 0x100C91AE (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?SetCurrentMediaPlaybackDataSource@CSessionManagerEventHandler@@QAEJPAUIMediaPlaybackDataSource@@@Z @ 0x103CB81E (-SetCurrentMediaPlaybackDataSource@CSessionManagerEventHandler@@QAEJPAUIMediaPlaybackDataSource@.c)
 */

int __thiscall CTransportControlsManager::UnregisterWithSessionManager(CTransportControlsManager *this)
{
  int v2; // edx
  int v3; // edx
  CSessionManagerEventHandler *v4; // ecx

  v2 = *((_DWORD *)this + 5);
  if ( v2 )
  {
    (*(void (__thiscall **)(_DWORD, int, _DWORD, _DWORD))(*(_DWORD *)v2 + 32))(
      *(_DWORD *)(*(_DWORD *)v2 + 32),
      v2,
      *((_DWORD *)this + 20),
      *((_DWORD *)this + 21));
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 5);
    *((_DWORD *)this + 20) = 0;
    *((_DWORD *)this + 21) = 0;
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 4);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((int *)this + 28);
  v3 = *((_DWORD *)this + 3);
  if ( v3 )
  {
    (*(void (__thiscall **)(_DWORD, int, _DWORD, _DWORD))(*(_DWORD *)v3 + 56))(
      *(_DWORD *)(*(_DWORD *)v3 + 56),
      v3,
      *((_DWORD *)this + 18),
      *((_DWORD *)this + 19));
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 3);
    *((_DWORD *)this + 18) = 0;
    *((_DWORD *)this + 19) = 0;
  }
  v4 = (CSessionManagerEventHandler *)*((_DWORD *)this + 6);
  if ( v4 )
  {
    CSessionManagerEventHandler::SetCurrentMediaPlaybackDataSource(v4, 0);
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 6);
  }
  return 0;
}
