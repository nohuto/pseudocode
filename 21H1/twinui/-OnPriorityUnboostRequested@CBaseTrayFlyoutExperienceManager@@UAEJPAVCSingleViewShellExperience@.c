/*
 * XREFs of ?OnPriorityUnboostRequested@CBaseTrayFlyoutExperienceManager@@UAEJPAVCSingleViewShellExperience@@@Z @ 0x10258F00
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

int __thiscall CBaseTrayFlyoutExperienceManager::OnPriorityUnboostRequested(
        CBaseTrayFlyoutExperienceManager *this,
        struct CSingleViewShellExperience *a2)
{
  int v3; // edx
  void *v4; // eax
  int v5; // edi
  void *v6; // eax
  unsigned int v8; // [esp+0h] [ebp-Ch]
  const char *v9; // [esp+4h] [ebp-8h]
  int v10; // [esp+8h] [ebp-4h]
  void *retaddr; // [esp+10h] [ebp+4h]

  v3 = *((_DWORD *)this + 1);
  if ( v3 )
  {
    v4 = (void *)(*(int (__thiscall **)(_DWORD, _DWORD))(*(_DWORD *)v3 + 28))(
                   *(_DWORD *)(*(_DWORD *)v3 + 28),
                   *((_DWORD *)this + 1));
    if ( (int)v4 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\basetrayflyoutexperience.cpp",
        v4,
        v8,
        v9,
        v10);
  }
  v5 = *((_DWORD *)this + 63);
  if ( v5 )
  {
    v6 = (void *)(*(int (__thiscall **)(int, struct CSingleViewShellExperience *))(*(_DWORD *)v5 + 64))(v5, a2);
    if ( (int)v6 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\basetrayflyoutexperience.cpp",
        v6,
        v8,
        v9,
        v10);
  }
  return 0;
}
