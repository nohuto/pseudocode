/*
 * XREFs of ?EnsureImmersiveShell@CInputDialExperienceManager@@AAEJXZ @ 0x101058A5
 * Callers:
 *     ?EnsureInputHostManager@CInputDialExperienceManager@@AAEJXZ @ 0x10105715 (-EnsureInputHostManager@CInputDialExperienceManager@@AAEJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPBD0I0ZZ @ 0x100BD1B0 (-Info@InputDialTraceProvider@InputDial@@SAXPBD0I0ZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

void *__thiscall CInputDialExperienceManager::EnsureImmersiveShell(CInputDialExperienceManager *this)
{
  int *v1; // esi
  void *Instance; // eax
  void *v3; // esi
  unsigned int v5; // [esp+0h] [ebp-8h]
  const char *v6; // [esp+4h] [ebp-4h]
  int savedregs; // [esp+8h] [ebp+0h]
  int retaddr; // [esp+Ch] [ebp+4h]

  v1 = (int *)((char *)this + 276);
  if ( *((_DWORD *)this + 69) )
    return 0;
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    "na",
    144,
    "EnsureImmersive");
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(v1);
  Instance = (void *)CoCreateInstance(
                       &_GUID_c2f03a33_21f5_47fa_b4bb_156362a2f239,
                       0,
                       0x404u,
                       &_GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
                       (LPVOID *)v1);
  v3 = Instance;
  if ( (int)Instance >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    657,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    Instance,
    v5,
    v6,
    savedregs);
  return v3;
}
