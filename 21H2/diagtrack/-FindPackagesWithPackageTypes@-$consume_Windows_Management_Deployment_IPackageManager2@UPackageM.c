/*
 * XREFs of ?FindPackagesWithPackageTypes@?$consume_Windows_Management_Deployment_IPackageManager2@UPackageManager@Deployment@Management@Windows@winrt@@@impl@winrt@@QEBA?AU?$IIterable@UPackage@ApplicationModel@Windows@winrt@@@Collections@Foundation@Windows@3@AEBW4PackageTypes@Deployment@Management@73@@Z @ 0x1802A7CA0
 * Callers:
 *     ?Execute@GetAppxPackageActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x1802A6C90 (-Execute@GetAppxPackageActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_trai.c)
 * Callees:
 *     ??1IOnlineIdServiceTicketRequestFactory@OnlineId@Authentication@Security@Windows@winrt@@QEAA@XZ @ 0x180119C08 (--1IOnlineIdServiceTicketRequestFactory@OnlineId@Authentication@Security@Windows@winrt@@QEAA@XZ.c)
 *     ?check_hresult@winrt@@YAXUhresult@1@@Z @ 0x18011AE2C (-check_hresult@winrt@@YAXUhresult@1@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1802B4510 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall winrt::impl::consume_Windows_Management_Deployment_IPackageManager2<winrt::Windows::Management::Deployment::PackageManager>::FindPackagesWithPackageTypes(
        void (__fastcall ****a1)(_QWORD, void *, _QWORD **),
        _QWORD *a2,
        unsigned int *a3)
{
  void (__fastcall ***v5)(_QWORD, void *, _QWORD **); // r9
  _QWORD *v6; // rcx
  int v7; // eax
  _QWORD *v9; // [rsp+30h] [rbp+8h] BYREF
  _QWORD *v10; // [rsp+38h] [rbp+10h] BYREF
  __int64 v11; // [rsp+40h] [rbp+18h] BYREF

  v10 = a2;
  v5 = *a1;
  v6 = 0LL;
  v11 = 0LL;
  if ( v5 )
  {
    v10 = 0LL;
    (**v5)(v5, &winrt::impl::guid_storage<winrt::Windows::Management::Deployment::IPackageManager2>::value, &v10);
    v6 = v10;
  }
  v9 = v6;
  v7 = (*(__int64 (__fastcall **)(_QWORD *, _QWORD, __int64 *))(*v6 + 72LL))(v6, *a3, &v11);
  winrt::check_hresult(v7);
  winrt::Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequestFactory::~IOnlineIdServiceTicketRequestFactory((winrt::Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequestFactory *)&v9);
  *a2 = v11;
  return a2;
}
