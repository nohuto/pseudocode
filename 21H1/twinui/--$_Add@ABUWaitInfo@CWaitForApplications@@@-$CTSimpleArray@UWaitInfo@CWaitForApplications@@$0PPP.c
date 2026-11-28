/*
 * XREFs of ??$_Add@ABUWaitInfo@CWaitForApplications@@@?$CTSimpleArray@UWaitInfo@CWaitForApplications@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UWaitInfo@CWaitForApplications@@@@V?$CSimpleArrayStandardCompareHelper@UWaitInfo@CWaitForApplications@@@@V?$CSimpleArrayStandardMergeHelper@UWaitInfo@CWaitForApplications@@@@@@QAEJABUWaitInfo@CWaitForApplications@@PAI@Z @ 0x1033C81E
 * Callers:
 *     ?AddWaitHandle@CWaitForApplications@@QAEJPAUIUnknown@@PAUIWaitHandle@@@Z @ 0x1033C885 (-AddWaitHandle@CWaitForApplications@@QAEJPAUIUnknown@@PAUIWaitHandle@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?InternalAddRef@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IBEXXZ @ 0x100E4366 (-InternalAddRef@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IBEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@UWaitInfo@CWaitForApplications@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UWaitInfo@CWaitForApplications@@@@V?$CSimpleArrayStandardCompareHelper@UWaitInfo@CWaitForApplications@@@@V?$CSimpleArrayStandardMergeHelper@UWaitInfo@CWaitForApplications@@@@@@QAEJII@Z @ 0x10327531 (-_EnsureCapacity@-$CTSimpleArray@UWaitInfo@CWaitForApplications@@$0PPPPPPPO@V-$CTPolicyCoTaskMem.c)
 */

int __thiscall CTSimpleArray<CWaitForApplications::WaitInfo,4294967294,CTPolicyCoTaskMem<CWaitForApplications::WaitInfo>,CSimpleArrayStandardCompareHelper<CWaitForApplications::WaitInfo>,CSimpleArrayStandardMergeHelper<CWaitForApplications::WaitInfo>>::_Add<CWaitForApplications::WaitInfo const &>(
        unsigned int *this,
        _DWORD *a2,
        int a3)
{
  unsigned int v4; // eax
  int v5; // ebx
  int v6; // edi

  v4 = this[1];
  v5 = 0;
  if ( v4 != this[3]
    || (v5 = CTSimpleArray<CWaitForApplications::WaitInfo,4294967294,CTPolicyCoTaskMem<CWaitForApplications::WaitInfo>,CSimpleArrayStandardCompareHelper<CWaitForApplications::WaitInfo>,CSimpleArrayStandardMergeHelper<CWaitForApplications::WaitInfo>>::_EnsureCapacity(
               (unsigned int)this,
               0,
               this,
               v4 + 1,
               (int)this),
        v5 >= 0) )
  {
    v6 = *this + 12 * this[1]++;
    if ( v6 )
    {
      *(_DWORD *)v6 = *a2;
      Microsoft::WRL::ComPtr<IUnknown>::InternalAddRef((CFileExtensionVector **)v6);
      *(_DWORD *)(v6 + 4) = a2[1];
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)(v6 + 4));
      *(_DWORD *)(v6 + 8) = a2[2];
    }
  }
  return v5;
}
