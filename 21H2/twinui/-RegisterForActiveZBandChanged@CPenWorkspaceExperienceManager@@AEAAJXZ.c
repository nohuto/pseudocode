/*
 * XREFs of ?RegisterForActiveZBandChanged@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x1802170BC
 * Callers:
 *     ?OnViewShown@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180216670 (-OnViewShown@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CPenWorkspaceExperienceManager::RegisterForActiveZBandChanged(CPenWorkspaceExperienceManager *this)
{
  char *v2; // rbp
  __int64 v3; // rdi
  __int64 (__fastcall *v4)(__int64, GUID *, GUID *, __int64 *); // rbx
  int v5; // eax
  unsigned int v6; // ebx
  __int64 v7; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  __int64 v10; // [rsp+50h] [rbp+8h] BYREF

  v2 = (char *)this + 552;
  if ( !*((_DWORD *)this + 138) )
  {
    v10 = 0LL;
    v3 = *((_QWORD *)this + 68);
    v4 = *(__int64 (__fastcall **)(__int64, GUID *, GUID *, __int64 *))(*(_QWORD *)v3 + 24LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
    v5 = v4(v3, &IID_IActiveZBandNotificationForMonitorService, &GUID_0f019ffe_0388_4dcf_a2e2_f059a60a5704, &v10);
    v6 = v5;
    if ( v5 < 0 )
    {
      v7 = 837LL;
LABEL_6:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v7,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
        (const char *)(unsigned int)v5);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
      return v6;
    }
    v5 = (*(__int64 (__fastcall **)(__int64, char *, char *))(*(_QWORD *)v10 + 24LL))(v10, (char *)this + 48, v2);
    v6 = v5;
    if ( v5 < 0 )
    {
      v7 = 838LL;
      goto LABEL_6;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
  }
  return 0LL;
}
