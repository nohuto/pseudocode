/*
 * XREFs of ?_RunQueryAndGetEnumIDList@CPCSettingsFolder@@AEAAJW4SCOPE_ITEM_FLAGS@@_NW4Type@PCSetting@@PEAUISearchFolderItemFactory@@PEAPEAUIEnumIDList@@@Z @ 0x1802948BC
 * Callers:
 *     ?EnumObjects@CPCSettingsFolder@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z @ 0x180290CE0 (-EnumObjects@CPCSettingsFolder@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z.c)
 *     ?ParseDisplayName@CPCSettingsFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x1802922B0 (-ParseDisplayName@CPCSettingsFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_R.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800204EC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180021000 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VCPCSettingsEnum@@V1@AEAW4SCOPE_ITEM_FLAGS@@AEA_NAEAW4Type@PCSetting@@@Details@WRL@Microsoft@@YAJPEAPEAVCPCSettingsEnum@@AEAW4SCOPE_ITEM_FLAGS@@AEA_NAEAW4Type@PCSetting@@@Z @ 0x18028FD54 (--$MakeAndInitialize@VCPCSettingsEnum@@V1@AEAW4SCOPE_ITEM_FLAGS@@AEA_NAEAW4Type@PCSetting@@@Deta.c)
 *     ?RunQuery@CPCSettingsEnum@@QEAAJPEAUIItemCollectionFactory@@@Z @ 0x180292AB4 (-RunQuery@CPCSettingsEnum@@QEAAJPEAUIItemCollectionFactory@@@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CPCSettingsFolder::_RunQueryAndGetEnumIDList(
        __int64 a1,
        int a2,
        char a3,
        int a4,
        __int64 a5,
        __int64 a6)
{
  __int64 v7; // rdi
  __int64 v8; // r14
  __int64 (__fastcall *v9)(__int64, GUID *, __int64 *); // rbx
  int v10; // ebx
  __int64 v11; // rbx
  __int64 (__fastcall *v12)(__int64, _QWORD, void *, GUID *, struct IItemCollectionFactory **); // rdi
  CPCSettingsEnum *v13; // rbx
  __int64 (__fastcall *v14)(CPCSettingsEnum *, GUID *, IUnknown **); // rdi
  CPCSettingsEnum *v16; // [rsp+30h] [rbp-30h] BYREF
  IUnknown *punk; // [rsp+38h] [rbp-28h] BYREF
  struct IItemCollectionFactory *v18; // [rsp+40h] [rbp-20h] BYREF
  __int64 v19; // [rsp+48h] [rbp-18h] BYREF
  int v20; // [rsp+98h] [rbp+38h] BYREF
  char v21; // [rsp+A0h] [rbp+40h] BYREF
  int v22; // [rsp+A8h] [rbp+48h] BYREF

  v22 = a4;
  v21 = a3;
  v20 = a2;
  v7 = a5;
  v8 = a6;
  v19 = 0LL;
  v9 = *(__int64 (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)a5 + 104LL);
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v19);
  v10 = v9(v7, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &v19);
  if ( v10 >= 0 )
  {
    v18 = 0LL;
    v11 = v19;
    v12 = *(__int64 (__fastcall **)(__int64, _QWORD, void *, GUID *, struct IItemCollectionFactory **))(*(_QWORD *)v19 + 24LL);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v18);
    v10 = v12(v11, 0LL, &unk_180654BB0, &GUID_56028b02_396d_4bf4_ad8d_03494890aee0, &v18);
    if ( v10 >= 0 )
    {
      v16 = 0LL;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v16);
      v10 = Microsoft::WRL::Details::MakeAndInitialize<CPCSettingsEnum,CPCSettingsEnum,enum SCOPE_ITEM_FLAGS &,bool &,enum PCSetting::Type &>(
              &v16,
              &v20,
              &v21,
              &v22);
      if ( v10 >= 0 )
      {
        punk = 0LL;
        v13 = v16;
        v14 = **(__int64 (__fastcall ***)(CPCSettingsEnum *, GUID *, IUnknown **))v16;
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&punk);
        v10 = v14(v13, &GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352, &punk);
        if ( v10 >= 0 )
        {
          IUnknown_SetSite(punk, *(IUnknown **)(a1 + 64));
          v10 = CPCSettingsEnum::RunQuery((IUnknown **)v16, (IUnknown *)v18);
          IUnknown_SetSite(punk, 0LL);
          if ( v10 >= 0 )
            v10 = (**(__int64 (__fastcall ***)(CPCSettingsEnum *, GUID *, __int64))v16)(
                    v16,
                    &GUID_000214f2_0000_0000_c000_000000000046,
                    v8);
        }
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&punk);
      }
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v16);
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v18);
  }
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v19);
  return (unsigned int)v10;
}
