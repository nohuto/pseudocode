/*
 * XREFs of ?EnsureInputHostManager@CInputDialExperienceManager@@AAEJXZ @ 0x10105715
 * Callers:
 *     ?RuntimeClassInitialize@CInputDialExperienceManager@@QAEJPAUIServiceProvider@@@Z @ 0x101182EB (-RuntimeClassInitialize@CInputDialExperienceManager@@QAEJPAUIServiceProvider@@@Z.c)
 *     ?RefreshIhmStateAndPosition@CInputDialExperienceManager@@UAEJPAW4IHM_DISPLAY_MODE@@@Z @ 0x10290A30 (-RefreshIhmStateAndPosition@CInputDialExperienceManager@@UAEJPAW4IHM_DISPLAY_MODE@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPBD0I0ZZ @ 0x100BD1B0 (-Info@InputDialTraceProvider@InputDial@@SAXPBD0I0ZZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?EnsureImmersiveShell@CInputDialExperienceManager@@AAEJXZ @ 0x101058A5 (-EnsureImmersiveShell@CInputDialExperienceManager@@AAEJXZ.c)
 */

void *__thiscall CInputDialExperienceManager::EnsureInputHostManager(CInputDialExperienceManager *this)
{
  int *v2; // ebx
  void *v3; // esi
  int v4; // edi
  int v6; // edx
  unsigned int v7; // [esp+0h] [ebp-10h]
  const char *v8; // [esp+4h] [ebp-Ch]
  int v9; // [esp+8h] [ebp-8h]
  int retaddr; // [esp+14h] [ebp+4h]

  v2 = (int *)((char *)this + 272);
  if ( *((_DWORD *)this + 68) )
    return 0;
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    "na",
    154,
    "EnsureInputHost");
  v3 = (void *)CInputDialExperienceManager::EnsureImmersiveShell(this);
  if ( (int)v3 < 0 )
  {
    v6 = 668;
  }
  else
  {
    v4 = *((_DWORD *)this + 69);
    Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(v2);
    v3 = (void *)(*(int (__thiscall **)(_DWORD, int, SID *, GUID *, int *))(*(_DWORD *)v4 + 12))(
                   *(_DWORD *)(*(_DWORD *)v4 + 12),
                   v4,
                   &SID_InputHostLayout,
                   &_GUID_3a67c20b_df2d_4437_a761_0c41b441ac25,
                   v2);
    if ( (int)v3 >= 0 )
      return 0;
    v6 = 669;
  }
  wil::details::in1diag3::Return_Hr(
    v6,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    v3,
    v7,
    v8,
    v9);
  return v3;
}
