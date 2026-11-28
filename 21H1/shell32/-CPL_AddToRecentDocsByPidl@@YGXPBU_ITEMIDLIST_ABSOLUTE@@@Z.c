/*
 * XREFs of ?CPL_AddToRecentDocsByPidl@@YGXPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69AEFF66
 * Callers:
 *     ?CPL_AddTaskToRecentDocs@@YGXPBU_ITEMID_CHILD@@@Z @ 0x69AEFE6A (-CPL_AddTaskToRecentDocs@@YGXPBU_ITEMID_CHILD@@@Z.c)
 *     ?CPL_AddToRecentDocsByPath@@YGXPBG@Z @ 0x69AEFF22 (-CPL_AddToRecentDocsByPath@@YGXPBG@Z.c)
 *     ?_AddtoRecentDocs@COpenControlPanel@@AAEJPBG_N@Z @ 0x69AF1391 (-_AddtoRecentDocs@COpenControlPanel@@AAEJPBG_N@Z.c)
 *     ?_ExecuteApplet@CTasksFolder@@AAEJPBU_ITEMID_CHILD@@PAUHWND__@@@Z @ 0x69B83FDB (-_ExecuteApplet@CTasksFolder@@AAEJPBU_ITEMID_CHILD@@PAUHWND__@@@Z.c)
 *     ?OnEvent@CControlPanelCategoryModuleInner@@UAEXPAUEvent@DirectUI@@@Z @ 0x69BF0630 (-OnEvent@CControlPanelCategoryModuleInner@@UAEXPAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CPL_AddToRecentDocsByPidl(void *this)
{
  _DWORD v1[2]; // [esp+0h] [ebp-Ch] BYREF

  if ( this )
  {
    v1[0] = this;
    v1[1] = L"Microsoft.Windows.ControlPanel";
    STORAGE_SHAddToRecentDocs(5u, v1);
  }
}
