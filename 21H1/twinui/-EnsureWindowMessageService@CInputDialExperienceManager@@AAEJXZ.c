/*
 * XREFs of ?EnsureWindowMessageService@CInputDialExperienceManager@@AAEJXZ @ 0x10105B76
 * Callers:
 *     ?InitializeDisplayChangeNotification@CInputDialExperienceManager@@AAEJXZ @ 0x1010985D (-InitializeDisplayChangeNotification@CInputDialExperienceManager@@AAEJXZ.c)
 *     ?InitializeMessageServiceEventsSource@CInputDialExperienceManager@@AAEJXZ @ 0x10109960 (-InitializeMessageServiceEventsSource@CInputDialExperienceManager@@AAEJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

void *__thiscall CInputDialExperienceManager::EnsureWindowMessageService(CInputDialExperienceManager *this)
{
  int v2; // edi
  void *v3; // eax
  void *v4; // esi
  unsigned int v6; // [esp+0h] [ebp-8h]
  const char *v7; // [esp+4h] [ebp-4h]
  int savedregs; // [esp+8h] [ebp+0h]
  int retaddr; // [esp+Ch] [ebp+4h]

  if ( *((_DWORD *)this + 88) )
    return 0;
  v2 = *((_DWORD *)this + 63);
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)this + 88);
  v3 = (void *)(*(int (__thiscall **)(_DWORD, int, GUID *, GUID *, char *))(*(_DWORD *)v2 + 12))(
                 *(_DWORD *)(*(_DWORD *)v2 + 12),
                 v2,
                 &IID_IImmersiveWindowMessageService,
                 &_GUID_bf8b6ede_2069_4010_a9e7_4480e24c01ca,
                 (char *)this + 352);
  v4 = v3;
  if ( (int)v3 >= 0 )
  {
    *((_DWORD *)this + 90) = *((_DWORD *)this + 89);
    return 0;
  }
  wil::details::in1diag3::Return_Hr(
    679,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    v3,
    v6,
    v7,
    savedregs);
  return v4;
}
