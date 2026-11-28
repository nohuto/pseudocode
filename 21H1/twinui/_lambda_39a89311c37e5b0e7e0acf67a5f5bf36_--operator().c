/*
 * XREFs of _lambda_39a89311c37e5b0e7e0acf67a5f5bf36_::operator() @ 0x101F5C4D
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_39a89311c37e5b0e7e0acf67a5f5bf36___::Run @ 0x101FCDE0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_39a89311c37e5b0e7e0acf67a5f5bf36___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??$BlockOnCompletionAndGetResults@PAVGeoposition@Geolocation@Devices@Windows@@UIGeoposition@234@@@YGJPAU?$IAsyncOperation@PAVGeoposition@Geolocation@Devices@Windows@@@Foundation@Windows@@V?$ComPtrRef@V?$ComPtr@UIGeoposition@Geolocation@Devices@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@W4tagCOWAIT_FLAGS@@PAX@Z @ 0x101F20E9 (--$BlockOnCompletionAndGetResults@PAVGeoposition@Geolocation@Devices@Windows@@UIGeoposition@234@.c)
 *     ?GetLocationAwarenessSetting@CConnectedSearchShellService@@UAGJPAHPAW4SETTINGS_ENFORCEMENT_LEVEL@@@Z @ 0x101F8530 (-GetLocationAwarenessSetting@CConnectedSearchShellService@@UAGJPAHPAW4SETTINGS_ENFORCEMENT_LEVEL.c)
 */

void __thiscall lambda_39a89311c37e5b0e7e0acf67a5f5bf36_::operator()(RTL_SRWLOCK **this)
{
  RTL_SRWLOCK *v2; // esi
  RTL_SRWLOCK *v3; // eax
  PVOID Ptr; // edi
  int *v5; // esi
  int v6; // ecx
  int v7; // esi
  RTL_SRWLOCK *v8; // [esp+4h] [ebp-30h]
  RTL_SRWLOCK *SRWLock; // [esp+8h] [ebp-2Ch]
  _DWORD **v10; // [esp+Ch] [ebp-28h] BYREF
  int v11; // [esp+10h] [ebp-24h] BYREF
  int v12; // [esp+14h] [ebp-20h] BYREF
  _BYTE v13[24]; // [esp+18h] [ebp-1Ch] BYREF

  v11 = 0;
  if ( CConnectedSearchShellService::GetLocationAwarenessSetting((CConnectedSearchShellService *)&(*this)[17], &v11, 0) >= 0
    && v11 )
  {
    v2 = *this + 80;
    v8 = v2;
    AcquireSRWLockShared(v2);
    v3 = *this;
    if ( !LOBYTE((*this)[81].Ptr) )
    {
      v10 = 0;
      LOBYTE(v3[81].Ptr) = 1;
      Ptr = (*this)[91].Ptr;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v10);
      if ( (*(int (__thiscall **)(_DWORD, PVOID, PVOID, PVOID, PVOID, PVOID, _DWORD ***))(*(_DWORD *)Ptr + 56))(
             *(_DWORD *)(*(_DWORD *)Ptr + 56),
             Ptr,
             (*this)[94].Ptr,
             (*this)[95].Ptr,
             (*this)[96].Ptr,
             (*this)[97].Ptr,
             &v10) >= 0 )
      {
        v5 = (int *)&(*this)[92];
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v5);
        if ( ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, int *))**v10)(
               **v10,
               v10,
               &_GUID_00000036_0000_0000_c000_000000000046,
               v5) >= 0 )
        {
          v11 = 0;
          if ( BlockOnCompletionAndGetResults<Windows::Devices::Geolocation::Geoposition *,Windows::Devices::Geolocation::IGeoposition>(
                 v10,
                 &v11,
                 v6) >= 0 )
          {
            v12 = 0;
            v7 = v11;
            Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v12);
            if ( (*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v7 + 24))(
                   *(_DWORD *)(*(_DWORD *)v7 + 24),
                   v7,
                   &v12) >= 0
              && (*(int (__thiscall **)(_DWORD, int, _BYTE *))(*(_DWORD *)v12 + 28))(
                   *(_DWORD *)(*(_DWORD *)v12 + 28),
                   v12,
                   v13) >= 0
              && (*(int (__thiscall **)(_DWORD, int, _BYTE *))(*(_DWORD *)v12 + 24))(
                   *(_DWORD *)(*(_DWORD *)v12 + 24),
                   v12,
                   &v13[8]) >= 0
              && (*(int (__thiscall **)(_DWORD, int, _BYTE *))(*(_DWORD *)v12 + 36))(
                   *(_DWORD *)(*(_DWORD *)v12 + 36),
                   v12,
                   &v13[16]) >= 0 )
            {
              SRWLock = *this + 82;
              AcquireSRWLockExclusive(SRWLock);
              qmemcpy(&(*this)[84], v13, 0x18u);
              if ( SRWLock )
                ReleaseSRWLockExclusive(SRWLock);
            }
            Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v12);
          }
          Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v11);
        }
      }
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v10);
      v3 = *this;
      v2 = v8;
    }
    LOBYTE(v3[81].Ptr) = 0;
    if ( v2 )
      ReleaseSRWLockShared(v2);
  }
}
