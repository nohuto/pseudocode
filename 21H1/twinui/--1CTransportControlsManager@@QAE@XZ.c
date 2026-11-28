/*
 * XREFs of ??1CTransportControlsManager@@QAE@XZ @ 0x103C7C20
 * Callers:
 *     ??1CTransportControlsElement@@QAE@XZ @ 0x103C3E16 (--1CTransportControlsElement@@QAE@XZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ @ 0x100C91AE (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?UnregisterWithSessionManager@CTransportControlsManager@@QAEJXZ @ 0x103C9981 (-UnregisterWithSessionManager@CTransportControlsManager@@QAEJXZ.c)
 */

void __thiscall CTransportControlsManager::~CTransportControlsManager(CTransportControlsManager *this)
{
  _DWORD **v2; // ebx

  if ( *((_DWORD *)this + 2) )
  {
    if ( IsThreadpoolTimerSet(*((PTP_TIMER *)this + 2)) )
    {
      SetThreadpoolTimer(*((PTP_TIMER *)this + 2), 0, 0, 0);
      WaitForThreadpoolTimerCallbacks(*((PTP_TIMER *)this + 2), 1);
    }
    CloseThreadpoolTimer(*((PTP_TIMER *)this + 2));
  }
  CTransportControlsManager::UnregisterWithSessionManager(this);
  (*(void (__thiscall **)(_DWORD, _DWORD, GUID *, int, int))(**(_DWORD **)(*((_DWORD *)this + 17) + 16) + 16))(
    *(_DWORD *)(**(_DWORD **)(*((_DWORD *)this + 17) + 16) + 16),
    *(_DWORD *)(*((_DWORD *)this + 17) + 16),
    &GUID_NULL,
    -1,
    1);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((int *)this + 28);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)this + 96);
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)this + 22);
  v2 = (_DWORD **)*((_DWORD *)this + 17);
  *((_DWORD *)this + 17) = 0;
  if ( v2 )
  {
    (*(void (__thiscall **)(_DWORD, _DWORD *))(*v2[4] + 8))(*(_DWORD *)(*v2[4] + 8), v2[4]);
    operator delete(v2);
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 16);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)this + 52);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)this + 40);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)this + 28);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 6);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 5);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 4);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 3);
}
