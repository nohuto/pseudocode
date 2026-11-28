/*
 * XREFs of ?AddWaitHandle@CWaitForApplications@@QAEJPAUIUnknown@@PAUIWaitHandle@@@Z @ 0x1033C885
 * Callers:
 *     ?_PerformPostPickerTasks@CPickerController@@IAEXPAUPICKER_RESULTS@@_N@Z @ 0x10328049 (-_PerformPostPickerTasks@CPickerController@@IAEXPAUPICKER_RESULTS@@_N@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ @ 0x100C91AE (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IBEXXZ @ 0x100E4366 (-InternalAddRef@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IBEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$_Add@ABUWaitInfo@CWaitForApplications@@@?$CTSimpleArray@UWaitInfo@CWaitForApplications@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UWaitInfo@CWaitForApplications@@@@V?$CSimpleArrayStandardCompareHelper@UWaitInfo@CWaitForApplications@@@@V?$CSimpleArrayStandardMergeHelper@UWaitInfo@CWaitForApplications@@@@@@QAEJABUWaitInfo@CWaitForApplications@@PAI@Z @ 0x1033C81E (--$_Add@ABUWaitInfo@CWaitForApplications@@@-$CTSimpleArray@UWaitInfo@CWaitForApplications@@$0PPP.c)
 */

int __thiscall CWaitForApplications::AddWaitHandle(
        CWaitForApplications *this,
        struct IUnknown *a2,
        struct IWaitHandle *a3)
{
  int v3; // edi
  int v4; // ecx
  CFileExtensionVector *v6; // [esp+10h] [ebp-24h] BYREF
  int v7[2]; // [esp+14h] [ebp-20h] BYREF
  unsigned int *v8; // [esp+1Ch] [ebp-18h]
  int v9; // [esp+20h] [ebp-14h] BYREF
  int v10[3]; // [esp+24h] [ebp-10h] BYREF
  int v11; // [esp+30h] [ebp-4h]

  v8 = (unsigned int *)this;
  v3 = (*(int (__thiscall **)(_DWORD, struct IWaitHandle *, int *))(*(_DWORD *)a3 + 12))(
         *(_DWORD *)(*(_DWORD *)a3 + 12),
         a3,
         &v9);
  if ( v3 >= 0 )
  {
    v6 = (CFileExtensionVector *)a2;
    Microsoft::WRL::ComPtr<IUnknown>::InternalAddRef(&v6);
    v7[0] = (int)a3;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(v7);
    v7[1] = v9;
    v11 = 0;
    v3 = CTSimpleArray<CWaitForApplications::WaitInfo,4294967294,CTPolicyCoTaskMem<CWaitForApplications::WaitInfo>,CSimpleArrayStandardCompareHelper<CWaitForApplications::WaitInfo>,CSimpleArrayStandardMergeHelper<CWaitForApplications::WaitInfo>>::_Add<CWaitForApplications::WaitInfo const &>(
           v8,
           &v6,
           v4);
    if ( v3 >= 0 )
    {
      v10[0] = 0;
      LOBYTE(v11) = 1;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v10);
      if ( ((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), struct IUnknown *, GUID *, int *))a2->QueryInterface)(
             a2->QueryInterface,
             a2,
             &_GUID_e18da45b_af45_4c47_9532_45a63e2fd220,
             v10) >= 0 )
        (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v10[0] + 32))(*(_DWORD *)(*(_DWORD *)v10[0] + 32), v10[0]);
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v10);
    }
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v7);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((int *)&v6);
  }
  return v3;
}
