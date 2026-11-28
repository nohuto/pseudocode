/*
 * XREFs of ?GetParentIfCoreWindow@GamingOverlayExperienceManager@@AAEPAUHWND__@@PAU2@@Z @ 0x1026FB6F
 * Callers:
 *     ?GetTargetWindowRect@GamingOverlayExperienceManager@@UAGJ_KPAH111@Z @ 0x10270260 (-GetTargetWindowRect@GamingOverlayExperienceManager@@UAGJ_KPAH111@Z.c)
 *     ?RestoreTargetAfterTakingFocus@GamingOverlayExperienceManager@@UAGJXZ @ 0x10273E50 (-RestoreTargetAfterTakingFocus@GamingOverlayExperienceManager@@UAGJXZ.c)
 *     ?StartListeningForTargetWindowMoved@GamingOverlayExperienceManager@@UAGJ_K@Z @ 0x10274B80 (-StartListeningForTargetWindowMoved@GamingOverlayExperienceManager@@UAGJ_K@Z.c)
 *     ?StopListeningForTargetWindowMoved@GamingOverlayExperienceManager@@UAGJ_K@Z @ 0x10275130 (-StopListeningForTargetWindowMoved@GamingOverlayExperienceManager@@UAGJ_K@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _memset @ 0x10127BEE (_memset.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YGXPAXIPBD@Z @ 0x101DB595 (-_Log_GetLastError@in1diag3@details@wil@@YGXPAXIPBD@Z.c)
 */

HWND __thiscall GamingOverlayExperienceManager::GetParentIfCoreWindow(GamingOverlayExperienceManager *this, HWND hWnd)
{
  HWND v2; // esi
  HWND Parent; // eax
  size_t v5; // [esp-4h] [ebp-118h]
  void *v6; // [esp+0h] [ebp-114h]
  unsigned int v7; // [esp+4h] [ebp-110h]
  WCHAR ClassName[130]; // [esp+8h] [ebp-10Ch] BYREF
  void *retaddr; // [esp+118h] [ebp+4h]

  v2 = hWnd;
  LODWORD(v5) = 256;
  memset(ClassName, 0, v5);
  if ( !GetClassNameW(hWnd, ClassName, 128) )
    wil::details::in1diag3::_Log_GetLastError(
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
      v6,
      v7,
      *(const char **)ClassName);
  if ( !__wcsicmp(L"Windows.UI.Core.CoreWindow", (const wchar_t *)ClassName) )
  {
    Parent = GetParent(hWnd);
    if ( Parent )
      return Parent;
    else
      wil::details::in1diag3::_Log_GetLastError(
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
        v6,
        v7,
        *(const char **)ClassName);
  }
  return v2;
}
