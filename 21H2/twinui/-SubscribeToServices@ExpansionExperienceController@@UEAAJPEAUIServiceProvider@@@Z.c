/*
 * XREFs of ?SubscribeToServices@ExpansionExperienceController@@UEAAJPEAUIServiceProvider@@@Z @ 0x1800203A0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180014D44 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18002B1AC (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x1800B8820 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ExpansionExperienceController::SubscribeToServices(
        ExpansionExperienceController *this,
        struct IServiceProvider *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // rbx
  int v7; // eax
  __int64 v8; // rcx
  __int64 v10; // rdx
  int v11; // [rsp+20h] [rbp-50h]
  __int64 (__fastcall ***v12)(_QWORD, GUID *, char *); // [rsp+30h] [rbp-40h] BYREF
  __int64 v13; // [rsp+38h] [rbp-38h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+40h] [rbp-30h] BYREF
  __int64 v15; // [rsp+58h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+8h]

  v13 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
  v4 = ((__int64 (__fastcall *)(struct IServiceProvider *, void *, GUID *, __int64 *))a2->QueryService)(
         a2,
         &unk_1804A1FF8,
         &GUID_2e8fcb18_a0ee_41ad_8ef8_77fb3a370ca5,
         &v13);
  v5 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2D,
      (unsigned int)"shell\\twinui\\expansionexperience\\lib\\expansionexperiencecontroller.cpp",
      (const char *)(unsigned int)v4,
      v11);
    goto LABEL_7;
  }
  v12 = 0LL;
  v6 = v13;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v12);
  v15 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Internal.ShellExperience.Expansion",
    0x2Bu,
    0x2Au);
  v7 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v6 + 48LL))(v6, v15, &v12);
  v5 = v7;
  if ( v7 < 0 )
  {
    v10 = 48LL;
  }
  else
  {
    v8 = *((_QWORD *)this + 11);
    if ( v8 )
    {
      *((_QWORD *)this + 11) = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    }
    v7 = (**v12)(v12, &GUID_c83daff1_ca5a_48c0_93d9_10c3b962bb31, (char *)this + 88);
    v5 = v7;
    if ( v7 >= 0 )
      goto LABEL_6;
    v10 = 49LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v10,
    (unsigned int)"shell\\twinui\\expansionexperience\\lib\\expansionexperiencecontroller.cpp",
    (const char *)(unsigned int)v7,
    v11);
LABEL_6:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v12);
LABEL_7:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
  return v5;
}
