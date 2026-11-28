/*
 * XREFs of ?_SelectionContainsItems@@YG_NPAUIShellItemArray@@PAK@Z @ 0x69A9F3EE
 * Callers:
 *     ?GetState@CPlayMusicCommand@@UAGJPAUIShellItemArray@@HPAK@Z @ 0x69A99060 (-GetState@CPlayMusicCommand@@UAGJPAUIShellItemArray@@HPAK@Z.c)
 *     ?_EnsurePlayMusicMode@CPlayMusicCommand@@AAEXPAUIShellItemArray@@@Z @ 0x69A9CC6F (-_EnsurePlayMusicMode@CPlayMusicCommand@@AAEXPAUIShellItemArray@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?IShellItemArray_GetEstimatedCount@@YGJPAUIShellItemArray@@PAK@Z @ 0x69A40C07 (-IShellItemArray_GetEstimatedCount@@YGJPAUIShellItemArray@@PAK@Z.c)
 */

bool __fastcall _SelectionContainsItems(_DWORD **a1, _DWORD *a2)
{
  if ( a1 )
    IShellItemArray_GetEstimatedCount(a1);
  if ( a2 )
    *a2 = 0;
  return 0;
}
