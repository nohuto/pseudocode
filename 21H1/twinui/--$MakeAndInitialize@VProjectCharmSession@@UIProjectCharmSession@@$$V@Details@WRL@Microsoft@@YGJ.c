/*
 * XREFs of ??$MakeAndInitialize@VProjectCharmSession@@UIProjectCharmSession@@$$V@Details@WRL@Microsoft@@YGJPAPAUIProjectCharmSession@@@Z @ 0x1036DB84
 * Callers:
 *     ?GetCharmFlowSession@CDevicesFlow@@UAGJW4DEVICESFLOW_FLAGS@@ABU_GUID@@PAPAX@Z @ 0x1036EE20 (-GetCharmFlowSession@CDevicesFlow@@UAGJW4DEVICESFLOW_FLAGS@@ABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??0ProjectCharmSession@@QAE@XZ @ 0x1036E2B4 (--0ProjectCharmSession@@QAE@XZ.c)
 */

int __thiscall Microsoft::WRL::Details::MakeAndInitialize<ProjectCharmSession,IProjectCharmSession,>(_DWORD *this)
{
  ProjectCharmSession *v2; // eax
  int v3; // ebx
  ProjectCharmSession *v4; // edi

  *this = 0;
  v2 = (ProjectCharmSession *)operator new(0x78u);
  if ( !v2 )
    return -2147024882;
  v4 = ProjectCharmSession::ProjectCharmSession(v2);
  v3 = (**(int (__thiscall ***)(_DWORD, ProjectCharmSession *, GUID *, _DWORD *))v4)(
         **(_DWORD **)v4,
         v4,
         &_GUID_87a5c210_cc7b_480a_805e_f0b769beaad1,
         this);
  (*(void (__thiscall **)(_DWORD, ProjectCharmSession *))(*(_DWORD *)v4 + 8))(*(_DWORD *)(*(_DWORD *)v4 + 8), v4);
  return v3;
}
