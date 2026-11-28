/*
 * XREFs of ?CPL_AddToRecentDocsByPath@@YGXPBG@Z @ 0x69AEFF22
 * Callers:
 *     ?_AddtoRecentDocs@COpenControlPanel@@AAEJPBG_N@Z @ 0x69AF1391 (-_AddtoRecentDocs@COpenControlPanel@@AAEJPBG_N@Z.c)
 * Callees:
 *     _SHParseDisplayName@20 @ 0x69913D90 (_SHParseDisplayName@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?CPL_AddToRecentDocsByPidl@@YGXPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69AEFF66 (-CPL_AddToRecentDocsByPidl@@YGXPBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 */

void __thiscall CPL_AddToRecentDocsByPath(const WCHAR *this)
{
  LPITEMIDLIST ppidl; // [esp+0h] [ebp-8h] BYREF

  ppidl = 0;
  if ( SHParseDisplayName(this, 0, &ppidl, 0, 0) >= 0 )
  {
    CPL_AddToRecentDocsByPidl((const struct _ITEMIDLIST_ABSOLUTE *)ppidl);
    CoTaskMemFree(ppidl);
  }
}
