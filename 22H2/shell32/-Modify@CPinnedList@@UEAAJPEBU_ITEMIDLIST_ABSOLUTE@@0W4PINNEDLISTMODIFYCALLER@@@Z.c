/*
 * XREFs of ?Modify@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0W4PINNEDLISTMODIFYCALLER@@@Z @ 0x180497980
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180096B30 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$com_ptr_t@UIPropertySet@Collections@Foundation@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1800E1E48 (--1-$com_ptr_t@UIPropertySet@Collections@Foundation@Windows@@Uerr_returncode_policy@wil@@@wil@@Q.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ??I?$com_ptr_t@UIStorageProviderCopyHook@@Uerr_exception_policy@wil@@@wil@@QEAAPEAPEAUIStorageProviderCopyHook@@XZ @ 0x180124244 (--I-$com_ptr_t@UIStorageProviderCopyHook@@Uerr_exception_policy@wil@@@wil@@QEAAPEAPEAUIStoragePr.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_W32PTP@@@details@wil@@QEAA_NXZ @ 0x180135D24 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_W32PTP@@@details@wil@@QEAA_NXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?InternalModify@CPinnedList@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0W4PINNEDLISTMODIFYCALLER@@W4PinnedListModifyFlags@@@Z @ 0x180496238 (-InternalModify@CPinnedList@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0W4PINNEDLISTMODIFYCALLER@@W4PinnedL.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CPinnedList::Modify(__int64 a1, ITEMIDLIST *a2, ITEMIDLIST *a3, unsigned int a4)
{
  __int64 *ppv; // rax
  HRESULT Instance; // eax
  unsigned int v10; // ebx
  __int64 v11; // rbx
  __int64 (__fastcall *v12)(__int64, SID *, GUID *, __int64 *); // rdi
  __int64 *v13; // rax
  int v14; // eax
  __int64 v15; // rdx
  int v16; // eax
  __int64 v18; // [rsp+30h] [rbp-48h] BYREF
  __int64 v19; // [rsp+38h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_W32PTP>::__private_IsEnabled(`wil::Feature<__WilFeatureTraits_Feature_W32PTP>::GetImpl'::`2'::impl)
    && !a2
    && a3 )
  {
    v19 = 0LL;
    ppv = wil::com_ptr_t<IStorageProviderCopyHook,wil::err_exception_policy>::operator&(&v19);
    Instance = CoCreateInstance(
                 &GUID_c2f03a33_21f5_47fa_b4bb_156362a2f239,
                 0LL,
                 4u,
                 &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
                 (LPVOID *)ppv);
    v10 = Instance;
    if ( Instance < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x43E,
        (__int64)"shell\\shell32\\pinnedlist.cpp",
        (const char *)(unsigned int)Instance);
LABEL_13:
      wil::com_ptr_t<Windows::Foundation::Collections::IPropertySet,wil::err_returncode_policy>::~com_ptr_t<Windows::Foundation::Collections::IPropertySet,wil::err_returncode_policy>(&v19);
      return v10;
    }
    v18 = 0LL;
    v11 = v19;
    v12 = *(__int64 (__fastcall **)(__int64, SID *, GUID *, __int64 *))(*(_QWORD *)v19 + 24LL);
    v13 = wil::com_ptr_t<IStorageProviderCopyHook,wil::err_exception_policy>::operator&(&v18);
    v14 = v12(v11, &SID_PinManager, &GUID_d75f625f_6df9_4874_970d_17cbf846f00d, v13);
    v10 = v14;
    if ( v14 >= 0 )
    {
      v14 = (*(__int64 (__fastcall **)(__int64, ITEMIDLIST *, _QWORD))(*(_QWORD *)v18 + 24LL))(v18, a3, a4);
      v10 = v14;
      if ( v14 >= 0 )
      {
        v10 = 0;
        goto LABEL_12;
      }
      v15 = 1089LL;
    }
    else
    {
      v15 = 1088LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v15,
      (__int64)"shell\\shell32\\pinnedlist.cpp",
      (const char *)(unsigned int)v14);
LABEL_12:
    wil::com_ptr_t<Windows::Foundation::Collections::IPropertySet,wil::err_returncode_policy>::~com_ptr_t<Windows::Foundation::Collections::IPropertySet,wil::err_returncode_policy>(&v18);
    goto LABEL_13;
  }
  v16 = CPinnedList::InternalModify((struct CPinnedList *)(a1 - 24), a2, a3, a4, 0);
  v10 = v16;
  if ( v16 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x446,
      (__int64)"shell\\shell32\\pinnedlist.cpp",
      (const char *)(unsigned int)v16);
  return v10;
}
