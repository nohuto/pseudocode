/*
 * XREFs of ?OnViewPropertiesChanging@CBaseTrayFlyoutExperienceManager@@UAEJPAVCSingleViewShellExperience@@@Z @ 0x10259520
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     __ftol2_sse @ 0x10153DB1 (__ftol2_sse.c)
 *     ?PositionFlyoutCore@CBaseTrayFlyoutExperienceManager@@IAEJXZ @ 0x10259831 (-PositionFlyoutCore@CBaseTrayFlyoutExperienceManager@@IAEJXZ.c)
 */

void *__thiscall CBaseTrayFlyoutExperienceManager::OnViewPropertiesChanging(
        CBaseTrayFlyoutExperienceManager *this,
        struct CSingleViewShellExperience *a2)
{
  void *v3; // eax
  void *v4; // esi
  int v6; // edi
  unsigned int v7; // [esp+0h] [ebp-Ch]
  const char *v8; // [esp+4h] [ebp-8h]
  int v9; // [esp+8h] [ebp-4h]
  int retaddr; // [esp+10h] [ebp+4h]

  *((_DWORD *)this + 76) = (int)*((float *)a2 + 6);
  *((_DWORD *)this + 77) = (int)*((float *)a2 + 7);
  v3 = (void *)CBaseTrayFlyoutExperienceManager::PositionFlyoutCore((CBaseTrayFlyoutExperienceManager *)((char *)this - 24));
  v4 = v3;
  if ( (int)v3 >= 0 )
  {
    v6 = *((_DWORD *)this + 63);
    if ( v6 )
      (*(void (__thiscall **)(int, struct CSingleViewShellExperience *))(*(_DWORD *)v6 + 8))(v6, a2);
    return 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      305,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\basetrayflyoutexperience.cpp",
      v3,
      v7,
      v8,
      v9);
    return v4;
  }
}
