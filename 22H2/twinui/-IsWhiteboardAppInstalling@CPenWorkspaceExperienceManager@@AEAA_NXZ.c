/*
 * XREFs of ?IsWhiteboardAppInstalling@CPenWorkspaceExperienceManager@@AEAA_NXZ @ 0x180211DF4
 * Callers:
 *     ?OnEventQueued@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x180213400 (-OnEventQueued@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING_.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x1800647D8 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x180066F50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x1800B8540 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAHAEBV12@@Z @ 0x1802003A0 (-compare@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAHAEBV12@@Z.c)
 *     ?InitializeAppInstallManagerIfNeeded@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x180211998 (-InitializeAppInstallManagerIfNeeded@CPenWorkspaceExperienceManager@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=6
char __fastcall CPenWorkspaceExperienceManager::IsWhiteboardAppInstalling(CPenWorkspaceExperienceManager *this)
{
  int v2; // eax
  __int64 v4; // rdi
  __int64 (__fastcall *v5)(__int64, __int64 *); // rbx
  int v6; // eax
  __int64 v7; // rdx
  char v8; // si
  unsigned int v9; // r14d
  __int64 v10; // rbx
  __int64 (__fastcall *v11)(__int64, _QWORD, __int64 *); // rdi
  int v12; // eax
  __int64 v13; // rbx
  __int64 (__fastcall *v14)(__int64, HSTRING *); // rdi
  WCHAR *StringRawBuffer; // rax
  _QWORD *v16; // rbx
  _QWORD *v17; // rax
  __int64 v18; // rbx
  __int64 (__fastcall *v19)(__int64, __int64 *); // rdi
  int v20; // eax
  __int64 v21; // rdx
  __int64 v22; // rdx
  HSTRING string; // [rsp+28h] [rbp-39h] BYREF
  unsigned int v24; // [rsp+30h] [rbp-31h] BYREF
  __int64 v25; // [rsp+38h] [rbp-29h] BYREF
  __int64 v26; // [rsp+40h] [rbp-21h] BYREF
  __int64 v27; // [rsp+48h] [rbp-19h] BYREF
  int v28; // [rsp+50h] [rbp-11h] BYREF
  __int64 v29; // [rsp+58h] [rbp-9h]
  void *v30[4]; // [rsp+60h] [rbp-1h] BYREF
  void *v31[4]; // [rsp+80h] [rbp+1Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C0h] [rbp+5Fh]

  v29 = -2LL;
  v2 = CPenWorkspaceExperienceManager::InitializeAppInstallManagerIfNeeded(this);
  if ( v2 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x9FA,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
      (const char *)(unsigned int)v2);
    return 1;
  }
  v27 = 0LL;
  v4 = *((_QWORD *)this + 14);
  v5 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v4 + 48LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
  v6 = v5(v4, &v27);
  if ( v6 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v27 + 56LL))(v27, &v24);
    if ( v6 >= 0 )
    {
      v26 = 0LL;
      string = 0LL;
      v9 = 0;
      if ( v24 )
      {
        v8 = 1;
        while ( 1 )
        {
          v10 = v27;
          v11 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v27 + 48LL);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
          v12 = v11(v10, v9, &v26);
          if ( v12 < 0 )
            break;
          v13 = v26;
          v14 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v26 + 48LL);
          WindowsDeleteString(string);
          string = 0LL;
          v12 = v14(v13, &string);
          if ( v12 < 0 )
          {
            v22 = 2568LL;
            goto LABEL_28;
          }
          StringRawBuffer = (WCHAR *)WindowsGetStringRawBuffer(string, 0LL);
          v16 = std::wstring::wstring(v31, StringRawBuffer);
          v17 = std::wstring::wstring(v30, L"9MSPC6MP8FM4");
          LOBYTE(v16) = (unsigned int)std::wstring::compare((__int64)v17, v16) == 0;
          std::wstring::_Tidy(v30, 1, 0LL);
          std::wstring::_Tidy(v31, 1, 0LL);
          if ( (_BYTE)v16 )
          {
            v25 = 0LL;
            v18 = v26;
            v19 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v26 + 80LL);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
            v20 = v19(v18, &v25);
            if ( v20 < 0 )
            {
              v21 = 2573LL;
              goto LABEL_24;
            }
            v20 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v25 + 48LL))(v25, &v28);
            if ( v20 < 0 )
            {
              v21 = 2574LL;
LABEL_24:
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)v21,
                (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
                (const char *)(unsigned int)v20);
LABEL_25:
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
              goto LABEL_20;
            }
            if ( ((v28 - 6) & 0xFFFFFFFC) != 0 || v28 == 8 )
              goto LABEL_25;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
          }
          if ( ++v9 >= v24 )
            goto LABEL_19;
        }
        v22 = 2567LL;
LABEL_28:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v22,
          (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
          (const char *)(unsigned int)v12);
      }
      else
      {
LABEL_19:
        v8 = 0;
      }
LABEL_20:
      WindowsDeleteString(string);
      string = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
      goto LABEL_21;
    }
    v7 = 2560LL;
  }
  else
  {
    v7 = 2557LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v7,
    (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
    (const char *)(unsigned int)v6);
  v8 = 1;
LABEL_21:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
  return v8;
}
