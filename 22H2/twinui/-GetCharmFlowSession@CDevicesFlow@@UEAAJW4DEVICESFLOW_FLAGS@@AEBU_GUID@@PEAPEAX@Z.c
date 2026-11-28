/*
 * XREFs of ?GetCharmFlowSession@CDevicesFlow@@UEAAJW4DEVICESFLOW_FLAGS@@AEBU_GUID@@PEAPEAX@Z @ 0x18037D920
 * Callers:
 *     ?_CreateAndInitializeProjectPage@CDevicesFlow@@AEAAJPEA_N@Z @ 0x18037E424 (-_CreateAndInitializeProjectPage@CDevicesFlow@@AEAAJPEA_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B8828 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VNotification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800DBADC (--1-$MakeAllocator@VNotification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@@Details@WR.c)
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 *     ??0ProjectCharmSession@@QEAA@XZ @ 0x18037CA6C (--0ProjectCharmSession@@QEAA@XZ.c)
 */

__int64 __fastcall CDevicesFlow::GetCharmFlowSession(__int64 a1, int a2, __int64 a3, _QWORD *a4)
{
  _QWORD *v6; // rsi
  void *v7; // rax
  int v8; // edi
  ProjectCharmSession *v9; // rbx
  void *v11; // [rsp+58h] [rbp+20h] BYREF

  *a4 = 0LL;
  if ( a2 <= 0 )
    return (unsigned int)-2147418113;
  if ( a2 <= 2 )
    return (unsigned int)-2147467263;
  if ( a2 != 8 )
    return (unsigned int)-2147418113;
  v6 = (_QWORD *)(a1 + 112);
  if ( *(_QWORD *)(a1 + 112) )
    return (unsigned int)(**(__int64 (__fastcall ***)(_QWORD, __int64, _QWORD *))*v6)(*v6, a3, a4);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 112));
  *v6 = 0LL;
  v7 = operator new(0xD0uLL, (const struct std::nothrow_t *)&std::nothrow);
  v11 = v7;
  if ( v7 )
  {
    v9 = ProjectCharmSession::ProjectCharmSession((ProjectCharmSession *)v7);
    v8 = (**(__int64 (__fastcall ***)(ProjectCharmSession *, GUID *, _QWORD *))v9)(
           v9,
           &GUID_87a5c210_cc7b_480a_805e_f0b769beaad1,
           v6);
    (*(void (__fastcall **)(ProjectCharmSession *))(*(_QWORD *)v9 + 16LL))(v9);
    if ( v8 < 0 )
      return (unsigned int)v8;
    return (unsigned int)(**(__int64 (__fastcall ***)(_QWORD, __int64, _QWORD *))*v6)(*v6, a3, a4);
  }
  Microsoft::WRL::Details::MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>::~MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>(&v11);
  return (unsigned int)-2147024882;
}
