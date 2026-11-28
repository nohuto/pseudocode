/*
 * XREFs of ?EnumerateProgIdsForAppUriAssociations@StateRepoHelpers@@YAJPEBGAEAVCProgidArray@@@Z @ 0x180246A50
 * Callers:
 *     ?MapUrlToUserDefault@CAssocProgidElement@@IEAAJPEAPEAG@Z @ 0x1802481B8 (-MapUrlToUserDefault@CAssocProgidElement@@IEAAJPEAPEAG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800204EC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180096B30 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x1800BB2C4 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?AppendToProgIdArray@StateRepoHelpers@@YAJPEAU?$IVectorView@UAppUriHandlerRegistrationInfo@Launch@Internal@System@Windows@@@Collections@Foundation@Windows@@AEAVCProgidArray@@@Z @ 0x1802468C4 (-AppendToProgIdArray@StateRepoHelpers@@YAJPEAU-$IVectorView@UAppUriHandlerRegistrationInfo@Launc.c)
 *     ?GetQueryAssociationBrokerService@StateRepoHelpers@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x180247630 (-GetQueryAssociationBrokerService@StateRepoHelpers@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall StateRepoHelpers::EnumerateProgIdsForAppUriAssociations(
        const WCHAR *this,
        CProgidArray *a2,
        struct CProgidArray *a3)
{
  StateRepoHelpers *v4; // rcx
  void **v5; // r8
  int QueryAssociationBrokerService; // eax
  unsigned int v7; // ebx
  __int64 v8; // rdx
  __int64 v9; // rbx
  __int64 (__fastcall *v10)(__int64, PVOID, _QWORD, __int64 **); // rdi
  unsigned int v11; // r8d
  HSTRING_HEADER *v12; // rax
  HSTRING_HEADER v14; // [rsp+30h] [rbp-40h] BYREF
  const WCHAR *v15; // [rsp+50h] [rbp-20h] BYREF
  __int64 *v16; // [rsp+58h] [rbp-18h] BYREF
  struct _GUID v17; // [rsp+60h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]

  v15 = this;
  *(_QWORD *)&v17.Data1 = 0LL;
  v16 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v17);
  QueryAssociationBrokerService = StateRepoHelpers::GetQueryAssociationBrokerService(v4, &v17, v5);
  v7 = QueryAssociationBrokerService;
  if ( QueryAssociationBrokerService >= 0 )
  {
    v9 = *(_QWORD *)&v17.Data1;
    v10 = *(__int64 (__fastcall **)(__int64, PVOID, _QWORD, __int64 **))(**(_QWORD **)&v17.Data1 + 112LL);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v16);
    v12 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v14, &v15, v11);
    QueryAssociationBrokerService = v10(v9, v12[1].Reserved.Reserved1, 0LL, &v16);
    v7 = QueryAssociationBrokerService;
    if ( QueryAssociationBrokerService >= 0 )
    {
      QueryAssociationBrokerService = StateRepoHelpers::AppendToProgIdArray(v16, a2);
      v7 = QueryAssociationBrokerService;
      if ( QueryAssociationBrokerService >= 0 )
      {
        v7 = 0;
        goto LABEL_9;
      }
      v8 = 158LL;
    }
    else
    {
      v8 = 157LL;
    }
  }
  else
  {
    v8 = 153LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v8,
    (__int64)"onecoreuap\\internal\\shell\\inc\\private\\sharedstoragesources\\StateRepoHelpers.h",
    (const char *)(unsigned int)QueryAssociationBrokerService);
LABEL_9:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v16);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v17);
  return v7;
}
