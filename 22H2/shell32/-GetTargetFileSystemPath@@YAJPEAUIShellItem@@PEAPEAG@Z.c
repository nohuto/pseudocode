/*
 * XREFs of ?GetTargetFileSystemPath@@YAJPEAUIShellItem@@PEAPEAG@Z @ 0x180464704
 * Callers:
 *     ?_InitTransferInfoSrc@CFSTransfer@@AEAAJPEAUIShellItem@@0IK@Z @ 0x18046A1E4 (-_InitTransferInfoSrc@CFSTransfer@@AEAAJPEAUIShellItem@@0IK@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x180006380 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ?SHGetTargetItem@@YAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z @ 0x18000A988 (-SHGetTargetItem@@YAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180021000 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     CDBurn_GetStagingPathOrNormalPath @ 0x1800D1A5C (CDBurn_GetStagingPathOrNormalPath.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?IsLibrary@@YAHPEAUIShellItem@@@Z @ 0x180226318 (-IsLibrary@@YAHPEAUIShellItem@@@Z.c)
 *     ?GetDefaultSaveLocationFromItem@@YAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z @ 0x180464364 (-GetDefaultSaveLocationFromItem@@YAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall GetTargetFileSystemPath(struct IShellItem *a1, unsigned __int16 **a2)
{
  int StagingPathOrNormalPath; // eax
  const struct _GUID *v5; // rdx
  int DefaultSaveLocationFromItem; // ebx
  void *v8; // [rsp+30h] [rbp-20h] BYREF
  __int64 v9; // [rsp+38h] [rbp-18h] BYREF
  void *v10; // [rsp+40h] [rbp-10h] BYREF

  *a2 = 0LL;
  v10 = 0LL;
  if ( (int)SHGetTargetItem(a1, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &v10) >= 0 )
  {
    StagingPathOrNormalPath = (*(__int64 (__fastcall **)(void *, __int64, unsigned __int16 **))(*(_QWORD *)v10 + 40LL))(
                                v10,
                                2147844096LL,
                                a2);
LABEL_15:
    DefaultSaveLocationFromItem = StagingPathOrNormalPath;
    goto LABEL_16;
  }
  if ( (unsigned int)IsLibrary(a1) )
  {
    v8 = 0LL;
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v8);
    DefaultSaveLocationFromItem = GetDefaultSaveLocationFromItem(a1, v5, &v8);
    if ( DefaultSaveLocationFromItem >= 0 )
      DefaultSaveLocationFromItem = (*(__int64 (__fastcall **)(void *, __int64, unsigned __int16 **))(*(_QWORD *)v8 + 40LL))(
                                      v8,
                                      2147844096LL,
                                      a2);
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v8);
  }
  else
  {
    v9 = 0LL;
    DefaultSaveLocationFromItem = ((__int64 (__fastcall *)(struct IShellItem *, _QWORD, const GUID *, GUID *, __int64 *))a1->lpVtbl->BindToHandler)(
                                    a1,
                                    0LL,
                                    &BHID_SFObject,
                                    &GUID_77f295d5_2d6f_4e19_b8ae_322f3e721ab5,
                                    &v9);
    if ( DefaultSaveLocationFromItem >= 0 )
    {
      v8 = 0LL;
      DefaultSaveLocationFromItem = (*(__int64 (__fastcall **)(__int64, void **))(*(_QWORD *)v9 + 32LL))(v9, &v8);
      if ( DefaultSaveLocationFromItem >= 0 )
        DefaultSaveLocationFromItem = (*(__int64 (__fastcall **)(void *, __int64, unsigned __int16 **))(*(_QWORD *)v8 + 40LL))(
                                        v8,
                                        2147844096LL,
                                        a2);
      ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v8);
    }
    if ( v9 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  if ( DefaultSaveLocationFromItem < 0 )
  {
    StagingPathOrNormalPath = CDBurn_GetStagingPathOrNormalPath((__int64 *)a1, a2);
    goto LABEL_15;
  }
LABEL_16:
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v10);
  return (unsigned int)DefaultSaveLocationFromItem;
}
