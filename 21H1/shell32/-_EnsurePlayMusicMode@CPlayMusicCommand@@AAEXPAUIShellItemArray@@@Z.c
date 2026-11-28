/*
 * XREFs of ?_EnsurePlayMusicMode@CPlayMusicCommand@@AAEXPAUIShellItemArray@@@Z @ 0x69A9CC6F
 * Callers:
 *     ?GetTitle@CPlayMusicCommand@@UAGJPAUIShellItemArray@@PAPAG@Z @ 0x69A99540 (-GetTitle@CPlayMusicCommand@@UAGJPAUIShellItemArray@@PAPAG@Z.c)
 *     ?GetToolTip@CPlayMusicCommand@@UAGJPAUIShellItemArray@@PAPAG@Z @ 0x69A996E0 (-GetToolTip@CPlayMusicCommand@@UAGJPAUIShellItemArray@@PAPAG@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?IShellItemArray_GetItemAt@@YGJPAUIShellItemArray@@KABU_GUID@@PAPAX@Z @ 0x69A40C89 (-IShellItemArray_GetItemAt@@YGJPAUIShellItemArray@@KABU_GUID@@PAPAX@Z.c)
 *     ?_SelectionContainsItems@@YG_NPAUIShellItemArray@@PAK@Z @ 0x69A9F3EE (-_SelectionContainsItems@@YG_NPAUIShellItemArray@@PAK@Z.c)
 */

void __thiscall CPlayMusicCommand::_EnsurePlayMusicMode(CPlayMusicCommand *this, struct IShellItemArray *a2)
{
  struct IShellItemArray *v2; // [esp+0h] [ebp-2Ch]
  unsigned int *v3; // [esp+4h] [ebp-28h]

  if ( !*((_DWORD *)this + 7) )
  {
    *((_DWORD *)this + 7) = 1;
    _SelectionContainsItems(v2, v3);
  }
}
