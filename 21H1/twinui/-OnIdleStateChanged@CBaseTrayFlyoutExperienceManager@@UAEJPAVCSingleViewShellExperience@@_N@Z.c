/*
 * XREFs of ?OnIdleStateChanged@CBaseTrayFlyoutExperienceManager@@UAEJPAVCSingleViewShellExperience@@_N@Z @ 0x10258E10
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __thiscall CBaseTrayFlyoutExperienceManager::OnIdleStateChanged(
        CBaseTrayFlyoutExperienceManager *this,
        struct CSingleViewShellExperience *a2,
        int a3)
{
  int v3; // edi

  v3 = *((_DWORD *)this + 63);
  if ( v3 )
    (*(void (__thiscall **)(int, struct CSingleViewShellExperience *, int))(*(_DWORD *)v3 + 48))(v3, a2, a3);
  return 0;
}
