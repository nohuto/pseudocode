/*
 * XREFs of ?RegisterContract@ShellTargetingTracker@@UAGJW4SHELL_TARGET_IDENTIFIER@@W4SHELL_TARGET_CONTRACT_FLAGS@@PAUIShellTargetingContractNotification@@PAK@Z @ 0x1009E420
 * Callers:
 *     ?RegisterContract@LauncherContract@@AAEJXZ @ 0x1009E3D2 (-RegisterContract@LauncherContract@@AAEJXZ.c)
 * Callees:
 *     ?ContractRegistrationInfo_CreateInstance@@YGJW4SHELL_TARGET_IDENTIFIER@@W4SHELL_TARGET_CONTRACT_FLAGS@@PAUIShellTargetingContractNotification@@KABU_GUID@@PAPAX@Z @ 0x1009E509 (-ContractRegistrationInfo_CreateInstance@@YGJW4SHELL_TARGET_IDENTIFIER@@W4SHELL_TARGET_CONTRACT_.c)
 *     ?InternalRelease@?$ComPtr@UIContractRegistrationInfo@@@WRL@Microsoft@@IAEKXZ @ 0x1009F7DF (-InternalRelease@-$ComPtr@UIContractRegistrationInfo@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??$_Add@$$QAV?$ComPtr@UIEdgeUiManagerInternal@@@WRL@Microsoft@@@?$CTSimpleArray@V?$ComPtr@UIEdgeUiManagerInternal@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIEdgeUiManagerInternal@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIEdgeUiManagerInternal@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIEdgeUiManagerInternal@@@WRL@Microsoft@@@@@@QAEJ$$QAV?$ComPtr@UIEdgeUiManagerInternal@@@WRL@Microsoft@@PAI@Z @ 0x100A00D3 (--$_Add@$$QAV-$ComPtr@UIEdgeUiManagerInternal@@@WRL@Microsoft@@@-$CTSimpleArray@V-$ComPtr@UIEdge.c)
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?UpdateTarget@ShellTargetingTracker@@AAEXW4SHELL_TARGET_IDENTIFIER@@PAUIApplicationView@@@Z @ 0x100C5F85 (-UpdateTarget@ShellTargetingTracker@@AAEXW4SHELL_TARGET_IDENTIFIER@@PAUIApplicationView@@@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

void *__userpurge ShellTargetingTracker::RegisterContract@<eax>(
        unsigned int a1@<edi>,
        RTL_SRWLOCK *a2,
        int a3,
        int a4,
        int a5,
        _DWORD *a6)
{
  char *Ptr; // esi
  int v7; // ecx
  void *v8; // eax
  void *v9; // esi
  int v10; // ecx
  int v11; // eax
  PVOID v13; // [esp-8h] [ebp-18h]
  const char *v14; // [esp+0h] [ebp-10h]
  const char *v15; // [esp+4h] [ebp-Ch]
  int v16; // [esp+8h] [ebp-8h] BYREF
  int v17; // [esp+Ch] [ebp-4h] BYREF

  v17 = 0;
  *a6 = 0;
  Ptr = (char *)a2[20].Ptr;
  a2[20].Ptr = Ptr + 1;
  Microsoft::WRL::ComPtr<IContractRegistrationInfo>::InternalRelease(&v17);
  v8 = (void *)ContractRegistrationInfo_CreateInstance(a3, a4, a5, Ptr, v7, &v17);
  v9 = v8;
  if ( (int)v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\twinui\\shelltargetingtracker\\lib\\shelltargetingtracker.cpp",
      v8,
      (unsigned int)v14,
      v15,
      v16);
  }
  else
  {
    AcquireSRWLockExclusive(a2 + 19);
    v16 = v17;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(&v16);
    v9 = (void *)CTSimpleArray<Microsoft::WRL::ComPtr<IEdgeUiManagerInternal>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IEdgeUiManagerInternal>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IEdgeUiManagerInternal>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IEdgeUiManagerInternal>>>::_Add<Microsoft::WRL::ComPtr<IEdgeUiManagerInternal> &&>(
                   &v16,
                   v10);
    Microsoft::WRL::ComPtr<IContractRegistrationInfo>::InternalRelease(&v16);
    if ( (int)v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"shell\\twinui\\shelltargetingtracker\\lib\\shelltargetingtracker.cpp",
        v9,
        a1,
        v14,
        (int)v15);
      if ( a2 != (RTL_SRWLOCK *)-76 )
        ReleaseSRWLockExclusive(a2 + 19);
    }
    else
    {
      *a6 = (*(int (__thiscall **)(_DWORD, int))(*(_DWORD *)v17 + 20))(*(_DWORD *)(*(_DWORD *)v17 + 20), v17);
      if ( ((*(int (__thiscall **)(_DWORD, int))(*(_DWORD *)v17 + 16))(*(_DWORD *)(*(_DWORD *)v17 + 16), v17) & 1) != 0 )
      {
        v13 = a2[25].Ptr;
        v11 = (*(int (__thiscall **)(_DWORD, int))(*(_DWORD *)v17 + 12))(*(_DWORD *)(*(_DWORD *)v17 + 12), v17);
        ShellTargetingTracker::UpdateTarget(&a2[-14], v11, v13);
      }
      if ( a2 != (RTL_SRWLOCK *)-76 )
        ReleaseSRWLockExclusive(a2 + 19);
      v9 = 0;
    }
  }
  Microsoft::WRL::ComPtr<IContractRegistrationInfo>::InternalRelease(&v17);
  return v9;
}
