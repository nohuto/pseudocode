/*
 * XREFs of ?BringToForeground@CPenWorkspaceExperienceManager@@UAGJXZ @ 0x1024FFF0
 * Callers:
 *     _lambda_0fc12616286c657bd9730b4e3c7a98c0_::operator() @ 0x101389D8 (_lambda_0fc12616286c657bd9730b4e3c7a98c0_--operator().c)
 *     ?OnEventQueued@CPenWorkspaceExperienceManager@@EAEJPAVCSingleViewShellExperience@@PAUHSTRING__@@PAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x10252230 (-OnEventQueued@CPenWorkspaceExperienceManager@@EAEJPAVCSingleViewShellExperience@@PAUHSTRING__@@.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

void *__stdcall CPenWorkspaceExperienceManager::BringToForeground(CPenWorkspaceExperienceManager *this)
{
  void *v1; // eax
  void *v2; // esi
  unsigned int v4; // [esp+0h] [ebp-Ch]
  const char *v5; // [esp+4h] [ebp-8h]
  int v6; // [esp+8h] [ebp-4h]
  int retaddr; // [esp+10h] [ebp+4h]

  if ( !*((_DWORD *)this + 23) )
    return 0;
  if ( *((_DWORD *)this + 25) != 2 )
    return 0;
  v1 = (void *)(*(int (__thiscall **)(_DWORD))(**((_DWORD **)this + 35) + 36))(*((_DWORD *)this + 35));
  v2 = v1;
  if ( (int)v1 >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    1829,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
    v1,
    v4,
    v5,
    v6);
  return v2;
}
