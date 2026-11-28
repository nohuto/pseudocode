/*
 * XREFs of ?CompleteOperationAndNotify@DeviceUninstaller@@AEAAXJ@Z @ 0x180388C04
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_a3bfbb04ec638e64b61b5f12ef9cfe0d___::Run @ 0x180388D30 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_a3bfbb04ec638e64b61b5f12ef9cfe0d___--Run.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b020e5bc69e054340877b020e11ae583___::Run @ 0x180388D50 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_b020e5bc69e054340877b020e11ae583___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180013DC0 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18008EA0C (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@SA?AVSyncLockCriticalSection@Details@234@PEAU_RTL_CRITICAL_SECTION@@@Z @ 0x1800C3C2C (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@SA-AVSyncLockCriticalSection@Details@234@PEAU_RTL_.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_Sd @ 0x180294574 (WPP_SF_Sd.c)
 */

void __fastcall DeviceUninstaller::CompleteOperationAndNotify(DeviceUninstaller *this, unsigned int a2)
{
  __int64 v4; // rsi
  __int64 v5; // rdi
  __int64 v6; // [rsp+20h] [rbp-38h]
  int v7; // [rsp+20h] [rbp-38h]
  __int64 v8; // [rsp+60h] [rbp+8h] BYREF
  __int64 v9; // [rsp+70h] [rbp+18h] BYREF
  _RTL_CRITICAL_SECTION *v10; // [rsp+78h] [rbp+20h] BYREF

  v9 = 0LL;
  Microsoft::WRL::Wrappers::CriticalSection::Lock(&v10, (_RTL_CRITICAL_SECTION *)((char *)this + 48));
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    v7 = a2;
    WPP_SF_Sd(
      *((_QWORD *)WPP_GLOBAL_Control + 12),
      0x15u,
      &WPP_b7de0248b7c038f71740ea2c863b9c97_Traceguids,
      *((const wchar_t **)this + 11),
      v7);
  }
  v4 = *((_QWORD *)this + 14);
  v5 = 0LL;
  if ( v4 )
  {
    v8 = *((_QWORD *)this + 14);
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v8);
    v8 = 0LL;
    v9 = v4;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 14);
    v5 = v4;
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v10);
  (*(void (__fastcall **)(DeviceUninstaller *))(*(_QWORD *)this + 24LL))(this);
  if ( v5 )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
    {
      LODWORD(v6) = a2;
      WPP_SF_Sd(
        *((_QWORD *)WPP_GLOBAL_Control + 12),
        0x16u,
        &WPP_b7de0248b7c038f71740ea2c863b9c97_Traceguids,
        *((const wchar_t **)this + 11),
        v6);
    }
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v5 + 24LL))(v5, a2);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
}
