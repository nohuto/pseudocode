/*
 * XREFs of ?RemoveAt@?$CTSimpleArray@V?$ComPtr@UIContractRegistrationInfo@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIContractRegistrationInfo@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIContractRegistrationInfo@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIContractRegistrationInfo@@@WRL@Microsoft@@@@@@QAEJI@Z @ 0x1009E38E
 * Callers:
 *     ?UnregisterContract@ShellTargetingTracker@@UAGJK@Z @ 0x1009E2B0 (-UnregisterContract@ShellTargetingTracker@@UAGJK@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIContractRegistrationInfo@@@WRL@Microsoft@@IAEKXZ @ 0x1009F7DF (-InternalRelease@-$ComPtr@UIContractRegistrationInfo@@@WRL@Microsoft@@IAEKXZ.c)
 *     _memmove @ 0x10127BE8 (_memmove.c)
 */

int __userpurge CTSimpleArray<Microsoft::WRL::ComPtr<IContractRegistrationInfo>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IContractRegistrationInfo>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IContractRegistrationInfo>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IContractRegistrationInfo>>>::RemoveAt@<eax>(
        _DWORD *a1@<ecx>,
        int a2@<ebx>,
        unsigned int a3)
{
  int v4; // edx
  size_t v6; // [esp-8h] [ebp-10h]

  if ( a3 >= a1[1] )
    return -2147316575;
  HIDWORD(v6) = a2;
  Microsoft::WRL::ComPtr<IContractRegistrationInfo>::InternalRelease(4 * a3 + *a1);
  v4 = a1[1];
  if ( a3 != v4 - 1 )
  {
    LODWORD(v6) = 4 * (v4 - a3) - 4;
    memmove((void *)(4 * a3 + *a1), (const void *)(4 * a3 + *a1 + 4), v6);
    v4 = a1[1];
  }
  a1[1] = v4 - 1;
  return 0;
}
