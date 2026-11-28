/*
 * XREFs of ?Invoke@CPlayMusicCommand@@UAGJPAUIShellItemArray@@PAUIBindCtx@@@Z @ 0x69A9A190
 * Callers:
 *     ?Invoke@CPlayMusicCommand@@W3AGJPAUIShellItemArray@@PAUIBindCtx@@@Z @ 0x699AA600 (-Invoke@CPlayMusicCommand@@W3AGJPAUIShellItemArray@@PAUIBindCtx@@@Z.c)
 * Callees:
 *     ?_OnPlay@@YGJPAUIUnknown@@PAUIShellItemArray@@PAUIBindCtx@@W4WALK_CB_FLAGS@@PBDKW4EXPLORER_COMMAND_SQM_ID@@W4NAMESPACEWALKFLAG@@@Z @ 0x69A9E8E1 (-_OnPlay@@YGJPAUIUnknown@@PAUIShellItemArray@@PAUIBindCtx@@W4WALK_CB_FLAGS@@PBDKW4EXPLORER_COMMA.c)
 */

int __stdcall CPlayMusicCommand::Invoke(CPlayMusicCommand *this, struct IShellItemArray *a2, struct IBindCtx *a3)
{
  int v3; // eax

  if ( *((_DWORD *)this + 4) == 1 )
    v3 = 15393;
  else
    v3 = 0;
  return _OnPlay(*((_DWORD *)this - 2), a2, this, 6, 0, this, v3, *((_DWORD *)this + 5));
}
