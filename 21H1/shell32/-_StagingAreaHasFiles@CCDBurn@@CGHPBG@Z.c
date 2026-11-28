/*
 * XREFs of ?_StagingAreaHasFiles@CCDBurn@@CGHPBG@Z @ 0x69A339BD
 * Callers:
 *     ?_NotifyThreadProc@CCDBurn@@CGKPAX@Z @ 0x6996D920 (-_NotifyThreadProc@CCDBurn@@CGKPAX@Z.c)
 *     ?CDBurn_ShouldBindToStagingFolder@@YGHH@Z @ 0x69A291B5 (-CDBurn_ShouldBindToStagingFolder@@YGHH@Z.c)
 *     ?GetContentState@CCDBurn@@UAGJPAH0@Z @ 0x69A29AD0 (-GetContentState@CCDBurn@@UAGJPAH0@Z.c)
 *     ?PrepareDiscForBurnRunDllW@@YGXPAUHWND__@@PAUHINSTANCE__@@PAGH@Z @ 0x69A2AAF0 (-PrepareDiscForBurnRunDllW@@YGXPAUHWND__@@PAUHINSTANCE__@@PAGH@Z.c)
 *     ?_EnsureUserIntentForDisc@CCDBurn@@CG?AW4DialogResult@CPrepareDiscDialog@@PAUHWND__@@HPBGH@Z @ 0x69A2E9A0 (-_EnsureUserIntentForDisc@CCDBurn@@CG-AW4DialogResult@CPrepareDiscDialog@@PAUHWND__@@HPBGH@Z.c)
 *     ?_GetTaskInfo@CCDBurn@@AAEXHPAH000@Z @ 0x69A30918 (-_GetTaskInfo@CCDBurn@@AAEXHPAH000@Z.c)
 *     ?_GetWizardStartPageIndex@CCDBurn@@AAEHXZ @ 0x69A30C23 (-_GetWizardStartPageIndex@CCDBurn@@AAEHXZ.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_GetIDListForStagingFolder@CCDBurn@@CGJPBGPAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69A305CD (-_GetIDListForStagingFolder@CCDBurn@@CGJPBGPAPAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_HasFiles@CCDBurn@@CGHPBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x69A31083 (-_HasFiles@CCDBurn@@CGHPBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 */

int __thiscall CCDBurn::_StagingAreaHasFiles(const WCHAR *this)
{
  int HasFiles; // esi
  LPVOID pv; // [esp+8h] [ebp-8h] BYREF

  HasFiles = 0;
  if ( CCDBurn::_GetIDListForStagingFolder(this, &pv) >= 0 )
  {
    HasFiles = CCDBurn::_HasFiles((const ITEMIDLIST *)pv, 1);
    CoTaskMemFree(pv);
  }
  return HasFiles;
}
