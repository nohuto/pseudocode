/*
 * XREFs of ?_GetIsKFMEnrolled@CLowDiskSpaceUI@@AEAAJPEAH@Z @ 0x18025AF68
 * Callers:
 *     ?_CanShowStorageSenseToast@CLowDiskSpaceUI@@AEAAHW4LOWDISK_STATE@@@Z @ 0x1800968F0 (-_CanShowStorageSenseToast@CLowDiskSpaceUI@@AEAAHW4LOWDISK_STATE@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180096B30 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800C56F8 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ??1?$com_ptr_t@UIPropertySet@Collections@Foundation@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1800E1E48 (--1-$com_ptr_t@UIPropertySet@Collections@Foundation@Windows@@Uerr_returncode_policy@wil@@@wil@@Q.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ??$WaitForCompletion@PEAU?$IAsyncOperation@W4UserProfileEngagementStatus@UserProfile@System@Internal@Windows@@@Foundation@Windows@@@details@wil@@YAJPEAU?$IAsyncOperation@W4UserProfileEngagementStatus@UserProfile@System@Internal@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@KPEA_N@Z @ 0x1802555D0 (--$WaitForCompletion@PEAU-$IAsyncOperation@W4UserProfileEngagementStatus@UserProfile@System@Inte.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CLowDiskSpaceUI::_GetIsKFMEnrolled(CLowDiskSpaceUI *this, int *a2)
{
  int ActivationFactory; // eax
  unsigned int v4; // ebx
  __int64 v5; // rax
  int v6; // eax
  __int64 v7; // rax
  int v8; // eax
  __int64 v9; // rdx
  HSTRING_HEADER hstringHeader; // [rsp+20h] [rbp-50h] BYREF
  __int64 v12; // [rsp+38h] [rbp-38h]
  void (__fastcall ***v13)(__int64, GUID *, __int64 *); // [rsp+40h] [rbp-30h] BYREF
  __int64 *v14; // [rsp+48h] [rbp-28h] BYREF
  int v15; // [rsp+50h] [rbp-20h] BYREF
  __int64 *v16; // [rsp+58h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+8h]

  *a2 = 0;
  v16 = 0LL;
  v12 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Internal.System.UserProfile.UserProfileEngagementManager",
    0x41u,
    0x40u);
  ActivationFactory = RoGetActivationFactory(v12, &GUID_7ebbc22b_741b_538a_9067_1176aaec0b09, &v16);
  v4 = ActivationFactory;
  if ( ActivationFactory >= 0 )
  {
    v14 = 0LL;
    v5 = *v16;
    v14 = 0LL;
    v6 = (*(__int64 (__fastcall **)(__int64 *, __int64 **))(v5 + 56))(v16, &v14);
    v4 = v6;
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x6EE,
        (__int64)"shell\\shell32\\lowdisk.cpp",
        (const char *)(unsigned int)v6);
LABEL_14:
      wil::com_ptr_t<Windows::Foundation::Collections::IPropertySet,wil::err_returncode_policy>::~com_ptr_t<Windows::Foundation::Collections::IPropertySet,wil::err_returncode_policy>((__int64 *)&v14);
      goto LABEL_15;
    }
    v13 = 0LL;
    v7 = *v14;
    v13 = 0LL;
    v8 = (*(__int64 (__fastcall **)(__int64 *, __int64, _QWORD))(v7 + 56))(v14, 2LL, &v13);
    v4 = v8;
    if ( v8 >= 0 )
    {
      v8 = wil::details::WaitForCompletion<Windows::Foundation::IAsyncOperation<enum Windows::Internal::System::UserProfile::UserProfileEngagementStatus> *>(v13);
      v4 = v8;
      if ( v8 >= 0 )
      {
        v8 = ((__int64 (__fastcall *)(void (__fastcall ***)(__int64, GUID *, __int64 *), int *))(*v13)[8])(v13, &v15);
        v4 = v8;
        if ( v8 >= 0 )
        {
          *a2 = v15 == 0;
          v4 = 0;
          goto LABEL_13;
        }
        v9 = 1781LL;
      }
      else
      {
        v9 = 1778LL;
      }
    }
    else
    {
      v9 = 1777LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (__int64)"shell\\shell32\\lowdisk.cpp",
      (const char *)(unsigned int)v8);
LABEL_13:
    wil::com_ptr_t<Windows::Foundation::Collections::IPropertySet,wil::err_returncode_policy>::~com_ptr_t<Windows::Foundation::Collections::IPropertySet,wil::err_returncode_policy>((__int64 *)&v13);
    goto LABEL_14;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x6EC,
    (__int64)"shell\\shell32\\lowdisk.cpp",
    (const char *)(unsigned int)ActivationFactory);
LABEL_15:
  wil::com_ptr_t<Windows::Foundation::Collections::IPropertySet,wil::err_returncode_policy>::~com_ptr_t<Windows::Foundation::Collections::IPropertySet,wil::err_returncode_policy>((__int64 *)&v16);
  return v4;
}
