/*
 * XREFs of _anonymous_namespace_::GetBackgroundWindowColorInfo @ 0x1802CD138
 * Callers:
 *     ?s_NotesBackgroundWndProc@NotesManager@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1802ECF80 (-s_NotesBackgroundWndProc@NotesManager@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180026194 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18002B1AC (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x180086B84 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 *     __security_check_cookie @ 0x1800B8820 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 *     _anonymous_namespace_::IsHighContrastEnabled @ 0x1802CEE24 (_anonymous_namespace_--IsHighContrastEnabled.c)
 *     _anonymous_namespace_::IsTransparencyEnabled @ 0x1802CEFC4 (_anonymous_namespace_--IsTransparencyEnabled.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall anonymous_namespace_::GetBackgroundWindowColorInfo(int *a1)
{
  int BOOLWithREGSAM; // eax
  wil::details::in1diag3 *v3; // rcx
  bool v4; // bl
  char IsTransparencyEnabled; // di
  char IsHighContrastEnabled; // al
  __int64 v7; // rbx
  int ActivationFactory; // eax
  unsigned int v9; // ebx
  __int64 v10; // rdx
  __int64 (__fastcall *v11)(__int64, __int64, int *); // rax
  int v13; // [rsp+30h] [rbp-40h] BYREF
  __int64 v14[2]; // [rsp+38h] [rbp-38h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+48h] [rbp-28h] BYREF
  __int64 v16; // [rsp+60h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+8h]

  v14[1] = -2LL;
  *a1 = 0;
  v13 = 0;
  BOOLWithREGSAM = SHRegGetBOOLWithREGSAM(
                     HKEY_CURRENT_USER,
                     (const WCHAR *)L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Themes\\Personalize",
                     (const WCHAR *)L"ColorPrevalence",
                     0,
                     &v13);
  v3 = retaddr;
  if ( BOOLWithREGSAM < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x128,
      (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)(unsigned int)BOOLWithREGSAM);
  v4 = v13 != 0;
  IsTransparencyEnabled = anonymous_namespace_::IsTransparencyEnabled(v3);
  IsHighContrastEnabled = anonymous_namespace_::IsHighContrastEnabled();
  if ( !v4 || IsHighContrastEnabled )
  {
    *a1 = IsTransparencyEnabled != 0 ? 2829099 : 2039583;
  }
  else
  {
    v14[0] = 0LL;
    v16 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"ApplicationTheme.AppThemeAPI",
      0x1Du,
      0x1Cu);
    v7 = v16;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v14);
    ActivationFactory = RoGetActivationFactory(v7, &GUID_c5f80e59_a9fc_439d_9fc4_d290858e1867, v14);
    v9 = ActivationFactory;
    v16 = 0LL;
    if ( ActivationFactory < 0 )
    {
      v10 = 344LL;
LABEL_12:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v10,
        (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        (const char *)(unsigned int)ActivationFactory);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v14);
      return v9;
    }
    v11 = *(__int64 (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v14[0] + 72LL);
    if ( IsTransparencyEnabled )
    {
      ActivationFactory = v11(v14[0], 5LL, &v13);
      v9 = ActivationFactory;
      if ( ActivationFactory < 0 )
      {
        v10 = 350LL;
        goto LABEL_12;
      }
    }
    else
    {
      ActivationFactory = v11(v14[0], 4LL, &v13);
      v9 = ActivationFactory;
      if ( ActivationFactory < 0 )
      {
        v10 = 355LL;
        goto LABEL_12;
      }
    }
    *a1 = BYTE1(v13) | (HIBYTE(v13) << 16) | (BYTE2(v13) << 8);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v14);
  }
  return 0LL;
}
