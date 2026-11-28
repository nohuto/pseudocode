/*
 * XREFs of ?MoveNotesOutOfPenWorkpaceIfNeeded@CPenWorkspaceExperienceManager@@AAEJXZ @ 0x10251C99
 * Callers:
 *     ?OnViewDestroyed@CPenWorkspaceExperienceManager@@EAEJPAVCSingleViewShellExperience@@@Z @ 0x10253090 (-OnViewDestroyed@CPenWorkspaceExperienceManager@@EAEJPAVCSingleViewShellExperience@@@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

void *__thiscall CPenWorkspaceExperienceManager::MoveNotesOutOfPenWorkpaceIfNeeded(
        CPenWorkspaceExperienceManager *this)
{
  int v2; // edx
  int v3; // ecx
  void *v4; // eax
  void *v5; // eax
  void *v6; // esi
  unsigned int v8; // [esp+0h] [ebp-10h]
  const char *v9; // [esp+4h] [ebp-Ch]
  int v10; // [esp+8h] [ebp-8h]
  void *retaddr; // [esp+14h] [ebp+4h]

  v2 = *((_DWORD *)this + 103);
  if ( !v2 )
    return 0;
  v3 = *((_DWORD *)this + 89);
  *((_DWORD *)this + 103) = 0;
  v4 = (void *)(*(int (__thiscall **)(_DWORD, int, int))(*(_DWORD *)v3 + 60))(*(_DWORD *)(*(_DWORD *)v3 + 60), v3, v2);
  if ( (int)v4 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
      v4,
      v8,
      v9,
      v10);
  v5 = (void *)(*(int (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 89) + 44))(
                 *(_DWORD *)(**((_DWORD **)this + 89) + 44),
                 *((_DWORD *)this + 89));
  v6 = v5;
  if ( (int)v5 >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    2365,
    (int)retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
    v5,
    v8,
    v9,
    v10);
  return v6;
}
