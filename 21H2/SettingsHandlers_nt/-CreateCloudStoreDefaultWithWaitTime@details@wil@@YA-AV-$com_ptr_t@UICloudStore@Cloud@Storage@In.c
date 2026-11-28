/*
 * XREFs of ?CreateCloudStoreDefaultWithWaitTime@details@wil@@YA?AV?$com_ptr_t@UICloudStore@Cloud@Storage@Internal@Windows@@Uerr_exception_policy@wil@@@2@W4CloudStoreOptions@Cloud@Storage@Internal@Windows@@PEAUIUser@System@8@PEAUIWebAccount@Credentials@Security@8@PEBGAEBUWaitTimes@5678@@Z @ 0x18004882C
 * Callers:
 *     ?get_cloud_store@shared_cloud_store_state@details@wil@@QEAAAEBV?$com_ptr_t@UICloudStore@Cloud@Storage@Internal@Windows@@Uerr_exception_policy@wil@@@3@XZ @ 0x1800489B8 (-get_cloud_store@shared_cloud_store_state@details@wil@@QEAAAEBV-$com_ptr_t@UICloudStore@Cloud@St.c)
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18000F044 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015DE8 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180017CA4 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ??$GetActivationFactory@UICloudStoreFactory@Cloud@Storage@Internal@Windows@@@details@wil@@YA?AV?$com_ptr_t@UICloudStoreFactory@Cloud@Storage@Internal@Windows@@Uerr_exception_policy@wil@@@1@PEBG@Z @ 0x18004B844 (--$GetActivationFactory@UICloudStoreFactory@Cloud@Storage@Internal@Windows@@@details@wil@@YA-AV-.c)
 *     __security_check_cookie @ 0x1802271A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
const WCHAR *__fastcall wil::details::CreateCloudStoreDefaultWithWaitTime(
        const WCHAR *a1,
        int a2,
        __int64 a3,
        const char *a4,
        const WCHAR *a5,
        _QWORD *a6)
{
  wil::details::in1diag3 *v10; // rcx
  __int64 v11; // rbx
  HSTRING_HEADER *v12; // rax
  int v13; // eax
  __int64 v14; // rcx
  __int64 v16; // [rsp+50h] [rbp-49h] BYREF
  WCHAR *v17; // [rsp+58h] [rbp-41h]
  __int64 v18; // [rsp+60h] [rbp-39h] BYREF
  char v19; // [rsp+68h] [rbp-31h]
  const WCHAR *v20[2]; // [rsp+70h] [rbp-29h] BYREF
  HSTRING_HEADER v21; // [rsp+80h] [rbp-19h] BYREF
  __int64 v22; // [rsp+98h] [rbp-1h]
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+4Fh]

  v20[1] = a1;
  v20[0] = a5;
  v10 = retaddr;
  if ( (a2 & 1) != 0 )
  {
LABEL_11:
    wil::details::in1diag3::_FailFast_Unexpected(
      v10,
      (void *)0xB9,
      (__int64)"onecoreuap\\internal\\sdk\\inc\\wil\\clouddata.h",
      a4);
    __debugbreak();
  }
  if ( (a2 & 2) != 0 )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0xBA,
      (__int64)"onecoreuap\\internal\\sdk\\inc\\wil\\clouddata.h",
      a4);
    JUMPOUT(0x1800489B0LL);
  }
  wil::details::GetActivationFactory<Windows::Internal::Storage::Cloud::ICloudStoreFactory>(&v16);
  *(_QWORD *)a1 = 0LL;
  v11 = v16;
  v17 = (WCHAR *)a1;
  v18 = 0LL;
  v19 = 1;
  v12 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v21, v20);
  v13 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, const char *, PVOID, _QWORD, __int64 *))(*(_QWORD *)v11 + 56LL))(
          v11,
          a2 | (a3 == 0) | (unsigned int)(a4 == 0LL ? 2 : 0),
          a3,
          a4,
          v12[1].Reserved.Reserved1,
          *a6,
          &v18);
  if ( v13 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xC7,
      (__int64)"onecoreuap\\internal\\sdk\\inc\\wil\\clouddata.h",
      (const char *)(unsigned int)v13);
    goto LABEL_11;
  }
  v22 = 0LL;
  if ( v19 )
  {
    v14 = *(_QWORD *)v17;
    *(_QWORD *)v17 = v18;
    if ( v14 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
  }
  if ( v16 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
  return a1;
}
