/*
 * XREFs of ?EnsureImmersiveShell@CPenWorkspaceExperienceManager@@AAEJXZ @ 0x10250891
 * Callers:
 *     ?CloseCortanaIfNeeded@CPenWorkspaceExperienceManager@@CGJPAUHWND__@@@Z @ 0x10250309 (-CloseCortanaIfNeeded@CPenWorkspaceExperienceManager@@CGJPAUHWND__@@@Z.c)
 *     ?GetMonitorInformation@CPenWorkspaceExperienceManager@@AAEJPAUHMONITOR__@@PAUtagRECT@@1PAW4EDGEUI_TRAYSTUCKPLACE@@@Z @ 0x10250BF9 (-GetMonitorInformation@CPenWorkspaceExperienceManager@@AAEJPAUHMONITOR__@@PAUtagRECT@@1PAW4EDGEU.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

void *__thiscall CPenWorkspaceExperienceManager::EnsureImmersiveShell(CPenWorkspaceExperienceManager *this)
{
  LPVOID *v1; // esi
  void *Instance; // eax
  void *v3; // esi
  unsigned int v5; // [esp+0h] [ebp-8h]
  const char *v6; // [esp+4h] [ebp-4h]
  int savedregs; // [esp+8h] [ebp+0h]
  int retaddr; // [esp+Ch] [ebp+4h]

  v1 = (LPVOID *)((char *)this + 416);
  if ( *((_DWORD *)this + 104) )
    return 0;
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)this + 104);
  Instance = (void *)CoCreateInstance(
                       &_GUID_c2f03a33_21f5_47fa_b4bb_156362a2f239,
                       0,
                       0x404u,
                       &_GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
                       v1);
  v3 = Instance;
  if ( (int)Instance >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    2331,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
    Instance,
    v5,
    v6,
    savedregs);
  return v3;
}
