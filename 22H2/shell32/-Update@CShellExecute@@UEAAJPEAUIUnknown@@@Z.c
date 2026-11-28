/*
 * XREFs of ?Update@CShellExecute@@UEAAJPEAUIUnknown@@@Z @ 0x180201E90
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800204EC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180096B30 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x1800BB2C4 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ??1?$com_ptr_t@UIPropertySet@Collections@Foundation@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1800E1E48 (--1-$com_ptr_t@UIPropertySet@Collections@Foundation@Windows@@Uerr_returncode_policy@wil@@@wil@@Q.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ??$SetValue@I@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValueStatics@Foundation@3@EAAJIPEAPEAUIInspectable@@@ZI@Z @ 0x1801FCCB0 (--$SetValue@I@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyVa.c)
 *     ?HasKey@PropertySetHelper@ShellHelpers@Internal@Windows@@QEAA_NPEAUHSTRING__@@@Z @ 0x1801FF5F4 (-HasKey@PropertySetHelper@ShellHelpers@Internal@Windows@@QEAA_NPEAUHSTRING__@@@Z.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall CShellExecute::Update(IUnknown **this, struct IUnknown *a2)
{
  struct IUnknownVtbl *lpVtbl; // rax
  int v4; // eax
  unsigned int v5; // r8d
  unsigned int v6; // ebx
  HSTRING_HEADER *v7; // rax
  unsigned int v8; // r8d
  HSTRING_HEADER *v9; // rax
  int v10; // eax
  __int64 v11; // rdx
  HSTRING_HEADER *v12; // rax
  unsigned int v13; // r8d
  HSTRING_HEADER *v14; // rax
  HSTRING_HEADER v16; // [rsp+20h] [rbp-40h] BYREF
  __int64 v17; // [rsp+40h] [rbp-20h] BYREF
  __int64 v18; // [rsp+48h] [rbp-18h] BYREF
  void *ppvOut; // [rsp+50h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]

  ppvOut = 0LL;
  if ( IUnknown_QueryService(this[20], &guidService, &GUID_e1380b20_f578_40aa_bb7d_a22bd11b0836, &ppvOut) >= 0 )
    (*(void (__fastcall **)(void *, struct IUnknown *))(*(_QWORD *)ppvOut + 24LL))(ppvOut, a2);
  lpVtbl = a2->lpVtbl;
  v18 = 0LL;
  v4 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))lpVtbl->QueryInterface)(
         a2,
         &GUID_8a43ed9f_f4e6_4421_acf9_1dab2986820c,
         &v18);
  v6 = v4;
  if ( v4 >= 0 )
  {
    v17 = v18;
    if ( v18 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 8LL))(v18);
    v7 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v16, (const WCHAR **)off_1805F5980, v5);
    if ( Windows::Internal::ShellHelpers::PropertySetHelper::HasKey(
           (Windows::Internal::ShellHelpers::PropertySetHelper *)&v17,
           (HSTRING)v7[1].Reserved.Reserved1)
      || (v9 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v16, (const WCHAR **)off_1805F5980, v8),
          v10 = Windows::Internal::ShellHelpers::PropertySetHelper::SetValue<unsigned int>(
                  (Windows::Internal::ShellHelpers::PropertySetHelper *)&v17,
                  (HSTRING)v9[1].Reserved.Reserved1),
          v6 = v10,
          v10 >= 0) )
    {
      v12 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v16, (const WCHAR **)off_1805F5978, v8);
      if ( Windows::Internal::ShellHelpers::PropertySetHelper::HasKey(
             (Windows::Internal::ShellHelpers::PropertySetHelper *)&v17,
             (HSTRING)v12[1].Reserved.Reserved1)
        || (v14 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v16, (const WCHAR **)off_1805F5978, v13),
            v10 = Windows::Internal::ShellHelpers::PropertySetHelper::SetValue<unsigned int>(
                    (Windows::Internal::ShellHelpers::PropertySetHelper *)&v17,
                    (HSTRING)v14[1].Reserved.Reserved1),
            v6 = v10,
            v10 >= 0) )
      {
        v6 = 0;
        goto LABEL_15;
      }
      v11 = 563LL;
    }
    else
    {
      v11 = 558LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v11,
      (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\execute.cpp",
      (const char *)(unsigned int)v10);
LABEL_15:
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v17);
    goto LABEL_16;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x229,
    (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\execute.cpp",
    (const char *)(unsigned int)v4);
LABEL_16:
  wil::com_ptr_t<Windows::Foundation::Collections::IPropertySet,wil::err_returncode_policy>::~com_ptr_t<Windows::Foundation::Collections::IPropertySet,wil::err_returncode_policy>(&v18);
  wil::com_ptr_t<Windows::Foundation::Collections::IPropertySet,wil::err_returncode_policy>::~com_ptr_t<Windows::Foundation::Collections::IPropertySet,wil::err_returncode_policy>((__int64 *)&ppvOut);
  return v6;
}
