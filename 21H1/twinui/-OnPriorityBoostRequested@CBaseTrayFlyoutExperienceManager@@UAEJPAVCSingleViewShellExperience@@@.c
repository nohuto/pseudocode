/*
 * XREFs of ?OnPriorityBoostRequested@CBaseTrayFlyoutExperienceManager@@UAEJPAVCSingleViewShellExperience@@@Z @ 0x10258E40
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

void *__thiscall CBaseTrayFlyoutExperienceManager::OnPriorityBoostRequested(
        CBaseTrayFlyoutExperienceManager *this,
        struct CSingleViewShellExperience *a2)
{
  int v3; // ecx
  void *v4; // eax
  void *v5; // esi
  int v7; // ebx
  void *v8; // eax
  void *v9; // edi
  int v10; // ecx
  unsigned int v11; // [esp+0h] [ebp-28h]
  const char *v12; // [esp+4h] [ebp-24h]
  int v13; // [esp+8h] [ebp-20h]
  char *v14; // [esp+18h] [ebp-10h]
  int retaddr; // [esp+2Ch] [ebp+4h]

  v3 = *((_DWORD *)this + 1);
  if ( v3
    && (v4 = (void *)(*(int (__thiscall **)(_DWORD, int))(*(_DWORD *)v3 + 24))(*(_DWORD *)(*(_DWORD *)v3 + 24), v3),
        v5 = v4,
        (int)v4 < 0) )
  {
    wil::details::in1diag3::Return_Hr(
      386,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\basetrayflyoutexperience.cpp",
      v4,
      v11,
      v12,
      v13);
    return v5;
  }
  else
  {
    v7 = *((_DWORD *)this + 63);
    if ( v7
      && (v14 = (char *)this - 24,
          v8 = (void *)(*(int (__thiscall **)(int, struct CSingleViewShellExperience *))(*(_DWORD *)v7 + 60))(v7, a2),
          v9 = v8,
          (int)v8 < 0) )
    {
      wil::details::in1diag3::Return_Hr(
        400,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\basetrayflyoutexperience.cpp",
        v8,
        v11,
        v12,
        v13);
      v10 = *((_DWORD *)v14 + 7);
      if ( v10 )
        (*(void (__thiscall **)(_DWORD, _DWORD))(*(_DWORD *)v10 + 28))(
          *(_DWORD *)(*(_DWORD *)v10 + 28),
          *((_DWORD *)v14 + 7));
      return v9;
    }
    else
    {
      return 0;
    }
  }
}
