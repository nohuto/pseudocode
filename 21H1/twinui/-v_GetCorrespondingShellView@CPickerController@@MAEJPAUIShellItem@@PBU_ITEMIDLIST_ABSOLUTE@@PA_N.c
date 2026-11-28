/*
 * XREFs of ?v_GetCorrespondingShellView@CPickerController@@MAEJPAUIShellItem@@PBU_ITEMIDLIST_ABSOLUTE@@PA_NPAPAUIShellView@@@Z @ 0x10328940
 * Callers:
 *     ?v_GetCorrespondingShellView@CFilePickerController@@EAEJPAUIShellItem@@PBU_ITEMIDLIST_ABSOLUTE@@PA_NPAPAUIShellView@@@Z @ 0x1033AFE0 (-v_GetCorrespondingShellView@CFilePickerController@@EAEJPAUIShellItem@@PBU_ITEMIDLIST_ABSOLUTE@@.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$FindEx@V?$CSimpleArrayStandardCompareHelper@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@@?$CTSimpleFixedArray@USHELL_VIEW_CACHE_ENTRY@CPickerController@@V?$CSimpleArrayStandardCompareHelper@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@@@QBEJABV?$CSimpleArrayStandardCompareHelper@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@ABUSHELL_VIEW_CACHE_ENTRY@CPickerController@@PAII@Z @ 0x1032266D (--$FindEx@V-$CSimpleArrayStandardCompareHelper@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@@-$C.c)
 *     ??0SHELL_VIEW_CACHE_ENTRY@CPickerController@@QAE@PAUIShellItem@@PAUIShellView@@@Z @ 0x10322AC9 (--0SHELL_VIEW_CACHE_ENTRY@CPickerController@@QAE@PAUIShellItem@@PAUIShellView@@@Z.c)
 */

int __thiscall CPickerController::v_GetCorrespondingShellView(
        CPickerController *this,
        struct IShellItem *a2,
        LPCITEMIDLIST pidl,
        bool *a4,
        struct IShellView **a5)
{
  void *v6; // eax
  int v7; // esi
  struct CPickerController::SHELL_VIEW_CACHE_ENTRY *v8; // eax
  int v9; // ecx
  int v10; // esi
  struct IShellView *v11; // eax
  unsigned int v13; // [esp+0h] [ebp-30h]
  const char *v14; // [esp+4h] [ebp-2Ch]
  int v15; // [esp+8h] [ebp-28h]
  int v16; // [esp+10h] [ebp-20h] BYREF
  int v17; // [esp+14h] [ebp-1Ch] BYREF
  int v18; // [esp+1Ch] [ebp-14h] BYREF
  void *ppv[3]; // [esp+20h] [ebp-10h] BYREF
  int v20; // [esp+2Ch] [ebp-4h]
  int retaddr; // [esp+34h] [ebp+4h]

  ppv[0] = 0;
  *a5 = 0;
  v20 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)ppv);
  v6 = (void *)SHCreateItemFromIDList(pidl, &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, ppv);
  v7 = (int)v6;
  if ( (int)v6 >= 0 )
  {
    v8 = CPickerController::SHELL_VIEW_CACHE_ENTRY::SHELL_VIEW_CACHE_ENTRY(
           (CPickerController::SHELL_VIEW_CACHE_ENTRY *)&v16,
           (struct IShellItem *)ppv[0],
           0);
    LOBYTE(v20) = 1;
    v7 = CTSimpleFixedArray<CPickerController::SHELL_VIEW_CACHE_ENTRY,CSimpleArrayStandardCompareHelper<CPickerController::SHELL_VIEW_CACHE_ENTRY>>::FindEx<CSimpleArrayStandardCompareHelper<CPickerController::SHELL_VIEW_CACHE_ENTRY>>(
           (_DWORD *)this + 130,
           (int)&v18,
           v8,
           (unsigned int *)&v18,
           v9);
    LOBYTE(v20) = 2;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v17);
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v16);
    LOBYTE(v20) = 0;
    if ( v7 >= 0 )
    {
      v10 = *((_DWORD *)this + 130) + 12 * v18;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)(v10 + 4));
      v11 = *(struct IShellView **)(v10 + 4);
      v7 = 0;
      *a5 = v11;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      1317,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\picker\\controller.cpp",
      v6,
      v13,
      v14,
      v15);
  }
  v20 = -1;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)ppv);
  return v7;
}
