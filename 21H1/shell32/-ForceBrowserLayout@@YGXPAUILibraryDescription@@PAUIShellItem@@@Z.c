/*
 * XREFs of ?ForceBrowserLayout@@YGXPAUILibraryDescription@@PAUIShellItem@@@Z @ 0x69CA4218
 * Callers:
 *     _CommitLibraryChanges@12 @ 0x69CA4969 (_CommitLibraryChanges@12.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?GetAccessibleLibraryLocationCount@@YGJPAUILibraryDescription@@PAK@Z @ 0x69A3E626 (-GetAccessibleLibraryLocationCount@@YGJPAUILibraryDescription@@PAK@Z.c)
 *     _RefreshBrowserLayout@4 @ 0x69AAEBF0 (_RefreshBrowserLayout@4.c)
 *     _GetSearchOnlyPropFromLibrary@4 @ 0x69CA4E82 (_GetSearchOnlyPropFromLibrary@4.c)
 *     _EnumShellBrowsers@8 @ 0x69CB3AE7 (_EnumShellBrowsers@8.c)
 */

void __fastcall ForceBrowserLayout(void *a1, IUnknown *a2)
{
  unsigned int v4; // [esp+8h] [ebp-8h] BYREF

  if ( GetSearchOnlyPropFromLibrary(a1) == 3 || GetAccessibleLibraryLocationCount((int)a1, &v4) < 0 || v4 > 1 )
    RefreshBrowserLayout(a2);
  else
    EnumShellBrowsers(_NavigateBrowserLayoutCallback, a2);
}
