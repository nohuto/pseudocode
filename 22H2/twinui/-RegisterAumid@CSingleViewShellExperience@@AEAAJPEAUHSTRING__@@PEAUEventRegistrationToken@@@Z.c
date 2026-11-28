/*
 * XREFs of ?RegisterAumid@CSingleViewShellExperience@@AEAAJPEAUHSTRING__@@PEAUEventRegistrationToken@@@Z @ 0x180089190
 * Callers:
 *     ?AddTestAumid@CSingleViewShellExperience@@QEAAJPEAUHSTRING__@@@Z @ 0x1800218C0 (-AddTestAumid@CSingleViewShellExperience@@QEAAJPEAUHSTRING__@@@Z.c)
 *     ?RuntimeClassInitialize@CSingleViewShellExperience@@QEAAJPEAUIWeakReferenceSource@@PEAUIServiceProvider@@PEAUHSTRING__@@2@Z @ 0x180036540 (-RuntimeClassInitialize@CSingleViewShellExperience@@QEAAJPEAUIWeakReferenceSource@@PEAUIServiceP.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180013DC0 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180014D44 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18002B1AC (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ??0WeakRef@WRL@Microsoft@@QEAA@AEBV012@@Z @ 0x18009DBC8 (--0WeakRef@WRL@Microsoft@@QEAA@AEBV012@@Z.c)
 *     ??1WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x18009F1A0 (--1WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800B8540 (__security_check_cookie.c)
 *     Microsoft::WRL::Callback_Windows::Foundation::ITypedEventHandler_Windows::Internal::Shell::Experience::ShellExperienceDispatcher___Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs_____lambda_ceaa45fa1f6e5359ba66c6dfc1b41016___ @ 0x1800C57B8 (Microsoft--WRL--Callback_Windows--Foundation--ITypedEventHandler_Windows--Internal--Shell--Exper.c)
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CSingleViewShellExperience::RegisterAumid(
        CSingleViewShellExperience *this,
        HSTRING a2,
        struct EventRegistrationToken *a3)
{
  char v6; // bl
  __int64 v7; // r14
  __int64 v8; // rax
  int v9; // edi
  __int64 v10; // rbx
  _QWORD *v11; // rax
  int v12; // ebx
  __int64 v14; // [rsp+48h] [rbp-29h] BYREF
  __int64 v15; // [rsp+50h] [rbp-21h] BYREF
  _BYTE v16[8]; // [rsp+58h] [rbp-19h] BYREF
  CSingleViewShellExperience *v17; // [rsp+60h] [rbp-11h]
  __int64 v18; // [rsp+68h] [rbp-9h]
  HSTRING_HEADER hstringHeader; // [rsp+70h] [rbp-1h] BYREF
  __int64 v20; // [rsp+88h] [rbp+17h]
  wil::details::in1diag3 *retaddr; // [rsp+D0h] [rbp+5Fh]

  v18 = -2LL;
  v6 = 0;
  LODWORD(v14) = 0;
  a3->value = 0LL;
  v15 = *((_QWORD *)this + 12);
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v15);
  if ( (*((_BYTE *)this + 132) & 2) != 0 )
  {
    v20 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"ShellExperience", 0x10u, 0xFu);
    v6 = 1;
    LODWORD(v14) = 1;
    v7 = v20;
  }
  else
  {
    v7 = 0LL;
  }
  v8 = v20;
  if ( (v6 & 1) != 0 )
    v8 = 0LL;
  v20 = v8;
  v9 = (*((_DWORD *)this + 33) >> 3) & 1;
  if ( (*((_DWORD *)this + 33) & 0x10) != 0 )
    goto LABEL_11;
  v10 = *((_QWORD *)this + 13);
  Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::WeakRef *)v16, (const struct Microsoft::WRL::WeakRef *)&v15);
  v17 = this;
  v11 = (_QWORD *)Microsoft::WRL::Callback_Windows::Foundation::ITypedEventHandler_Windows::Internal::Shell::Experience::ShellExperienceDispatcher___Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs_____lambda_ceaa45fa1f6e5359ba66c6dfc1b41016___(
                    &v14,
                    v16);
  v12 = (*(__int64 (__fastcall **)(__int64, HSTRING, __int64, _QWORD, int, _QWORD, struct EventRegistrationToken *))(*(_QWORD *)v10 + 48LL))(
          v10,
          a2,
          v7,
          *((_QWORD *)this + 2),
          v9,
          *v11,
          a3);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
  Microsoft::WRL::WeakRef::~WeakRef((Microsoft::WRL::WeakRef *)v16);
  if ( v12 == -2147483629 )
    v12 = 0;
  if ( v12 >= 0 )
LABEL_11:
    v12 = 0;
  else
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x94,
      (__int64)"shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
      (const char *)(unsigned int)v12);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v15);
  return (unsigned int)v12;
}
