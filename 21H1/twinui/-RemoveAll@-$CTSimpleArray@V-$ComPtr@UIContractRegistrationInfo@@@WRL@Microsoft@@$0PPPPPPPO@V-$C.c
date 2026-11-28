/*
 * XREFs of ?RemoveAll@?$CTSimpleArray@V?$ComPtr@UIContractRegistrationInfo@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIContractRegistrationInfo@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIContractRegistrationInfo@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIContractRegistrationInfo@@@WRL@Microsoft@@@@@@QAEXXZ @ 0x10380FA8
 * Callers:
 *     ??1ShellTargetingTracker@@UAE@XZ @ 0x10380E13 (--1ShellTargetingTracker@@UAE@XZ.c)
 *     ?ShutdownServices@ShellTargetingTracker@@UAGJPAUIProfferService@@@Z @ 0x10380FF0 (-ShutdownServices@ShellTargetingTracker@@UAGJPAUIProfferService@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIContractRegistrationInfo@@@WRL@Microsoft@@IAEKXZ @ 0x1009F7DF (-InternalRelease@-$ComPtr@UIContractRegistrationInfo@@@WRL@Microsoft@@IAEKXZ.c)
 */

void __thiscall CTSimpleArray<Microsoft::WRL::ComPtr<IContractRegistrationInfo>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IContractRegistrationInfo>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IContractRegistrationInfo>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IContractRegistrationInfo>>>::RemoveAll(
        void **this)
{
  void *v2; // eax
  unsigned int v3; // edi

  v2 = *this;
  if ( *this )
  {
    v3 = 0;
    if ( this[1] )
    {
      do
        Microsoft::WRL::ComPtr<IContractRegistrationInfo>::InternalRelease((int *)*this + v3++);
      while ( v3 < (unsigned int)this[1] );
      v2 = *this;
    }
    CoTaskMemFree(v2);
    *this = 0;
  }
  this[1] = 0;
  this[3] = 0;
}
