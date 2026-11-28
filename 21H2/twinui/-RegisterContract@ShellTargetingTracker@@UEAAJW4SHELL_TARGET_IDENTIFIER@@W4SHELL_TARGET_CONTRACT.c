/*
 * XREFs of ?RegisterContract@ShellTargetingTracker@@UEAAJW4SHELL_TARGET_IDENTIFIER@@W4SHELL_TARGET_CONTRACT_FLAGS@@PEAUIShellTargetingContractNotification@@PEAK@Z @ 0x18001D630
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUHWND__@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUHWND__@@@@V?$CSimpleArrayStandardCompareHelper@PEAUHWND__@@@@V?$CSimpleArrayStandardMergeHelper@PEAUHWND__@@@@@@QEAAJ_K0@Z @ 0x180015E4C (-_EnsureCapacity@-$CTSimpleArray@PEAUHWND__@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUHWND__@@@@V-$CS.c)
 *     ?ContractRegistrationInfo_CreateInstance@@YAJW4SHELL_TARGET_IDENTIFIER@@W4SHELL_TARGET_CONTRACT_FLAGS@@PEAUIShellTargetingContractNotification@@KAEBU_GUID@@PEAPEAX@Z @ 0x18001D7CC (-ContractRegistrationInfo_CreateInstance@@YAJW4SHELL_TARGET_IDENTIFIER@@W4SHELL_TARGET_CONTRACT_.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?UpdateTarget@ShellTargetingTracker@@AEAAXW4SHELL_TARGET_IDENTIFIER@@PEAUIApplicationView@@@Z @ 0x180053B8C (-UpdateTarget@ShellTargetingTracker@@AEAAXW4SHELL_TARGET_IDENTIFIER@@PEAUIApplicationView@@@Z.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800851E4 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ShellTargetingTracker::RegisterContract(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        __int64 a4,
        _DWORD *a5)
{
  _DWORD *v5; // r12
  unsigned int v10; // ebx
  int Instance; // eax
  int v12; // edi
  void *v13; // r8
  __int64 v14; // rbx
  __int64 v15; // rdx
  __int64 *v16; // rdx
  int v17; // eax
  __int64 v18; // rcx
  __int64 v19; // rbx
  unsigned int v20; // eax
  int v22; // [rsp+20h] [rbp-20h]
  _QWORD v23[2]; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]
  _DWORD *v25; // [rsp+70h] [rbp+30h] BYREF

  v5 = a5;
  a5 = 0LL;
  *v5 = 0;
  v10 = *(_DWORD *)(a1 + 144);
  *(_DWORD *)(a1 + 144) = v10 + 1;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&a5);
  Instance = ContractRegistrationInfo_CreateInstance(a2, a3, a4, v10);
  v12 = Instance;
  if ( Instance < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x89,
      (unsigned int)"shell\\twinui\\shelltargetingtracker\\lib\\shelltargetingtracker.cpp",
      (const char *)(unsigned int)Instance,
      v22);
  }
  else
  {
    AcquireSRWLockExclusive((PSRWLOCK)(a1 + 136));
    v23[0] = a1 + 136;
    v14 = (__int64)a5;
    v25 = a5;
    if ( a5 )
      (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)a5 + 8LL))(a5);
    v12 = 0;
    v15 = *(_QWORD *)(a1 + 160);
    if ( v15 != *(_QWORD *)(a1 + 176)
      || (v12 = CTSimpleArray<HWND__ *,4294967294,CTPolicyCoTaskMem<HWND__ *>,CSimpleArrayStandardCompareHelper<HWND__ *>,CSimpleArrayStandardMergeHelper<HWND__ *>>::_EnsureCapacity(
                  a1 + 152,
                  v15 + 1,
                  v13),
          v12 >= 0) )
    {
      v16 = (__int64 *)(*(_QWORD *)(a1 + 152) + 8 * (*(_QWORD *)(a1 + 160))++);
      if ( v16 )
      {
        *v16 = 0LL;
        if ( v16 != (__int64 *)&v25 )
        {
          v25 = 0LL;
          *v16 = v14;
        }
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v25);
    if ( v12 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x8D,
        (unsigned int)"shell\\twinui\\shelltargetingtracker\\lib\\shelltargetingtracker.cpp",
        (const char *)(unsigned int)v12,
        v22);
      Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((Microsoft::WRL::Wrappers::Details::SyncLockExclusive *)v23);
    }
    else
    {
      v17 = (*(__int64 (__fastcall **)(_DWORD *))(*(_QWORD *)a5 + 40LL))(a5);
      v18 = (__int64)a5;
      *v5 = v17;
      if ( ((*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v18 + 32LL))(v18) & 1) != 0 )
      {
        v19 = *(_QWORD *)(a1 + 184);
        v20 = (*(__int64 (__fastcall **)(_DWORD *))(*(_QWORD *)a5 + 24LL))(a5);
        ShellTargetingTracker::UpdateTarget(a1 - 112, v20, v19);
      }
      Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((Microsoft::WRL::Wrappers::Details::SyncLockExclusive *)v23);
      v12 = 0;
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&a5);
  return (unsigned int)v12;
}
