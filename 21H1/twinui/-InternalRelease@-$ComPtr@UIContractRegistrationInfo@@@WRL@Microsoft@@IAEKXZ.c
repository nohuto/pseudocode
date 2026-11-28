/*
 * XREFs of ?InternalRelease@?$ComPtr@UIContractRegistrationInfo@@@WRL@Microsoft@@IAEKXZ @ 0x1009F7DF
 * Callers:
 *     ?UnregisterContract@ShellTargetingTracker@@UAGJK@Z @ 0x1009E2B0 (-UnregisterContract@ShellTargetingTracker@@UAGJK@Z.c)
 *     ?RemoveAt@?$CTSimpleArray@V?$ComPtr@UIContractRegistrationInfo@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIContractRegistrationInfo@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIContractRegistrationInfo@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIContractRegistrationInfo@@@WRL@Microsoft@@@@@@QAEJI@Z @ 0x1009E38E (-RemoveAt@-$CTSimpleArray@V-$ComPtr@UIContractRegistrationInfo@@@WRL@Microsoft@@$0PPPPPPPO@V-$CT.c)
 *     ?RegisterContract@ShellTargetingTracker@@UAGJW4SHELL_TARGET_IDENTIFIER@@W4SHELL_TARGET_CONTRACT_FLAGS@@PAUIShellTargetingContractNotification@@PAK@Z @ 0x1009E420 (-RegisterContract@ShellTargetingTracker@@UAGJW4SHELL_TARGET_IDENTIFIER@@W4SHELL_TARGET_CONTRACT_.c)
 *     ?ContractRegistrationInfo_CreateInstance@@YGJW4SHELL_TARGET_IDENTIFIER@@W4SHELL_TARGET_CONTRACT_FLAGS@@PAUIShellTargetingContractNotification@@KABU_GUID@@PAPAX@Z @ 0x1009E509 (-ContractRegistrationInfo_CreateInstance@@YGJW4SHELL_TARGET_IDENTIFIER@@W4SHELL_TARGET_CONTRACT_.c)
 *     _lambda_07dca1c230a850586664899e622da94a_::__lambda_07dca1c230a850586664899e622da94a_ @ 0x1014AACC (_lambda_07dca1c230a850586664899e622da94a_--__lambda_07dca1c230a850586664899e622da94a_.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_07dca1c230a850586664899e622da94a___::_scalar_deleting_destructor_ @ 0x1014AB10 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_07dca1c230a850586664899e622da94a___--_scala.c)
 *     ?RemoveAll@?$CTSimpleArray@V?$ComPtr@UIContractRegistrationInfo@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIContractRegistrationInfo@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIContractRegistrationInfo@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIContractRegistrationInfo@@@WRL@Microsoft@@@@@@QAEXXZ @ 0x10380FA8 (-RemoveAll@-$CTSimpleArray@V-$ComPtr@UIContractRegistrationInfo@@@WRL@Microsoft@@$0PPPPPPPO@V-$C.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIContractRegistrationInfo@@VFtmBase@23@@Details@WRL@Microsoft@@UAGKXZ @ 0x1009F810 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIContractRegistr.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __thiscall Microsoft::WRL::ComPtr<IContractRegistrationInfo>::InternalRelease(int *this)
{
  int v1; // edx
  int result; // eax
  int (__stdcall *v3)(_DWORD); // esi

  v1 = *this;
  result = 0;
  if ( *this )
  {
    *this = 0;
    v3 = *(int (__stdcall **)(_DWORD))(*(_DWORD *)v1 + 8);
    if ( v3 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IContractRegistrationInfo,Microsoft::WRL::FtmBase>::Release )
      return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IContractRegistrationInfo,Microsoft::WRL::FtmBase>::Release(v1);
    else
      return ((int (__thiscall *)(_DWORD, int))v3)(*(_DWORD *)(*(_DWORD *)v1 + 8), v1);
  }
  return result;
}
