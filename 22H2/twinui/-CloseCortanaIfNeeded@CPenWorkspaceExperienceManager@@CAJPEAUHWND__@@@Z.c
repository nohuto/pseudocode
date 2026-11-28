/*
 * XREFs of ?CloseCortanaIfNeeded@CPenWorkspaceExperienceManager@@CAJPEAUHWND__@@@Z @ 0x180210048
 * Callers:
 *     ?PWSManagerLowLevelMouseHook@CPenWorkspaceExperienceManager@@CA_JH_K_J@Z @ 0x180214AE0 (-PWSManagerLowLevelMouseHook@CPenWorkspaceExperienceManager@@CA_JH_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180026194 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 *     ?EnsureImmersiveShell@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x18021073C (-EnsureImmersiveShell@CPenWorkspaceExperienceManager@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CPenWorkspaceExperienceManager::CloseCortanaIfNeeded(HWND a1)
{
  int v1; // eax
  int v2; // eax
  unsigned int v3; // ebx
  __int64 v5; // rdi
  __int64 (__fastcall *v6)(__int64, SID *, GUID *, int (__fastcall ****)(_QWORD, _QWORD, _QWORD)); // rbx
  int v7; // eax
  int (__fastcall ***v8)(_QWORD, _QWORD, _QWORD); // rbx
  int (__fastcall *v9)(_QWORD, GUID *, __int64 *); // rdi
  int v10; // eax
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  int v12; // [rsp+68h] [rbp+28h] BYREF
  int (__fastcall ***v13)(_QWORD, GUID *, __int64 *); // [rsp+70h] [rbp+30h] BYREF
  __int64 v14; // [rsp+78h] [rbp+38h] BYREF

  v12 = 0;
  v1 = (*(__int64 (__fastcall **)(_QWORD, HWND, int *))(**((_QWORD **)`anonymous namespace'::g_pwsExperienceManager + 62)
                                                      + 144LL))(
         *((_QWORD *)`anonymous namespace'::g_pwsExperienceManager + 62),
         a1,
         &v12);
  if ( v1 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x279,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
      (const char *)(unsigned int)v1);
  if ( v12 )
  {
    v2 = CPenWorkspaceExperienceManager::EnsureImmersiveShell(`anonymous namespace'::g_pwsExperienceManager);
    v3 = v2;
    if ( v2 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x27C,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
        (const char *)(unsigned int)v2);
      return v3;
    }
    v13 = 0LL;
    v5 = *((_QWORD *)`anonymous namespace'::g_pwsExperienceManager + 72);
    v6 = *(__int64 (__fastcall **)(__int64, SID *, GUID *, int (__fastcall ****)(_QWORD, _QWORD, _QWORD)))(*(_QWORD *)v5 + 24LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
    v7 = v6(
           v5,
           &SID_ImmersiveLauncher,
           &GUID_5ef7890f_319b_4259_8d0f_36e5ff0916ce,
           (int (__fastcall ****)(_QWORD, _QWORD, _QWORD))&v13);
    v3 = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x27E,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
        (const char *)(unsigned int)v7);
LABEL_12:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
      return v3;
    }
    v14 = 0LL;
    v8 = (int (__fastcall ***)(_QWORD, _QWORD, _QWORD))v13;
    v9 = **v13;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
    if ( v9(v8, &GUID_5ef7890f_319b_4259_8d0f_36e5ff0916ce, &v14) >= 0 )
    {
      v10 = ((__int64 (__fastcall *)(int (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v13)[5])(v13);
      v3 = v10;
      if ( v10 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x282,
          (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
          (const char *)(unsigned int)v10);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
        goto LABEL_12;
      }
    }
    *((_BYTE *)`anonymous namespace'::g_pwsExperienceManager + 608) = 0;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
  }
  return 0LL;
}
