/*
 * XREFs of ?_GetBackgroundSyncInfo@CQueryCscPropertyInfoTask@@AAEJPAUIOfflineFilesCache@@PAH1@Z @ 0x69A618D3
 * Callers:
 *     ?_Exec@CQueryCscPropertyInfoTask@@EAEJPAVCCscComTaskContext@@@Z @ 0x69A616C0 (-_Exec@CQueryCscPropertyInfoTask@@EAEJPAVCCscComTaskContext@@@Z.c)
 * Callees:
 *     ?_IsSettingEnabled@CQueryCscPropertyInfoTask@@AAEJPAUIOfflineFilesCache@@PBGPAH@Z @ 0x69A623D4 (-_IsSettingEnabled@CQueryCscPropertyInfoTask@@AAEJPAUIOfflineFilesCache@@PBGPAH@Z.c)
 */

int __thiscall CQueryCscPropertyInfoTask::_GetBackgroundSyncInfo(
        CQueryCscPropertyInfoTask *this,
        struct IOfflineFilesCache *a2,
        int *a3,
        int *a4)
{
  int result; // eax
  CQueryCscPropertyInfoTask *v5; // ecx

  *a3 = 0;
  *a4 = 0;
  result = CQueryCscPropertyInfoTask::_IsSettingEnabled(this, a2, L"BackgroundSyncEnabled", a3);
  if ( result >= 0 )
  {
    if ( *a3 )
      return CQueryCscPropertyInfoTask::_IsSettingEnabled(v5, a2, L"BackgroundSyncEnabledForForcedOffline", a4);
  }
  return result;
}
