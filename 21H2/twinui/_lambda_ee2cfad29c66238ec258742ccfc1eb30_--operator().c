/*
 * XREFs of _lambda_ee2cfad29c66238ec258742ccfc1eb30_::operator() @ 0x1801A5EA8
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_ee2cfad29c66238ec258742ccfc1eb30___::Run @ 0x1801ADB70 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_ee2cfad29c66238ec258742ccfc1eb30___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180014D44 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800851E4 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180088CE0 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800B8820 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 *     ??$WaitForCompletion@U?$IAsyncOperationCompletedHandler@PEAVGeoposition@Geolocation@Devices@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PEAVGeoposition@Geolocation@Devices@Windows@@@23@@@YAJPEAU?$IAsyncOperation@PEAVGeoposition@Geolocation@Devices@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x1801A1BF4 (--$WaitForCompletion@U-$IAsyncOperationCompletedHandler@PEAVGeoposition@Geolocation@Devices@Wind.c)
 *     ?GetLocationAwarenessSetting@CConnectedSearchShellService@@UEAAJPEAHPEAW4SETTINGS_ENFORCEMENT_LEVEL@@@Z @ 0x1801A7F80 (-GetLocationAwarenessSetting@CConnectedSearchShellService@@UEAAJPEAHPEAW4SETTINGS_ENFORCEMENT_LE.c)
 */

void __fastcall lambda_ee2cfad29c66238ec258742ccfc1eb30_::operator()(RTL_SRWLOCK **a1)
{
  RTL_SRWLOCK *v2; // rbx
  RTL_SRWLOCK *v3; // rax
  PVOID Ptr; // rbx
  RTL_SRWLOCK *v5; // rbx
  __int64 v6; // rbx
  int v7; // edx
  __int64 v8; // r8
  __int64 v9; // rbx
  RTL_SRWLOCK *v10; // rbx
  RTL_SRWLOCK *v11; // rax
  int v12[2]; // [rsp+30h] [rbp-50h] BYREF
  int (__fastcall ***v13)(_QWORD, GUID *, __int64); // [rsp+38h] [rbp-48h] BYREF
  __int64 v14; // [rsp+40h] [rbp-40h] BYREF
  RTL_SRWLOCK *v15; // [rsp+48h] [rbp-38h] BYREF
  RTL_SRWLOCK *v16; // [rsp+50h] [rbp-30h] BYREF
  __int128 v17; // [rsp+58h] [rbp-28h] BYREF
  void *v18; // [rsp+68h] [rbp-18h] BYREF

  v12[0] = 0;
  if ( (int)CConnectedSearchShellService::GetLocationAwarenessSetting(
              (CConnectedSearchShellService *)&(*a1)[17],
              v12,
              0LL) >= 0
    && v12[0] )
  {
    v2 = *a1 + 67;
    AcquireSRWLockShared(v2);
    v3 = *a1;
    v16 = v2;
    if ( !LOBYTE(v3[68].Ptr) )
    {
      v13 = 0LL;
      LOBYTE(v3[68].Ptr) = 1;
      Ptr = (*a1)[74].Ptr;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
      if ( (*(int (__fastcall **)(PVOID, PVOID, PVOID, int (__fastcall ****)(_QWORD, GUID *, __int64)))(*(_QWORD *)Ptr + 112LL))(
             Ptr,
             (*a1)[76].Ptr,
             (*a1)[77].Ptr,
             &v13) >= 0 )
      {
        v5 = *a1;
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&(*a1)[75]);
        if ( (**v13)(v13, &GUID_00000036_0000_0000_c000_000000000046, (__int64)&v5[75]) >= 0 )
        {
          v14 = 0LL;
          v6 = (__int64)v13;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
          if ( (int)WaitForCompletion<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Devices::Geolocation::Geoposition *>,Windows::Foundation::IAsyncOperation<Windows::Devices::Geolocation::Geoposition *>>(
                      v6,
                      v7,
                      v8) >= 0
            && (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v6 + 64LL))(v6, &v14) >= 0 )
          {
            *(_QWORD *)v12 = 0LL;
            v9 = v14;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v12);
            if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v9 + 48LL))(v9, v12) >= 0
              && (*(int (__fastcall **)(_QWORD, __int128 *))(**(_QWORD **)v12 + 56LL))(*(_QWORD *)v12, &v17) >= 0
              && (*(int (__fastcall **)(_QWORD, char *))(**(_QWORD **)v12 + 48LL))(*(_QWORD *)v12, (char *)&v17 + 8) >= 0
              && (*(int (__fastcall **)(_QWORD, void **))(**(_QWORD **)v12 + 72LL))(*(_QWORD *)v12, &v18) >= 0 )
            {
              v10 = *a1 + 69;
              AcquireSRWLockExclusive(v10);
              v11 = *a1;
              v15 = v10;
              *(_OWORD *)&v11[70].Ptr = v17;
              v11[72].Ptr = v18;
              Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v15);
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v12);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
      v3 = *a1;
    }
    LOBYTE(v3[68].Ptr) = 0;
    Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v16);
  }
}
