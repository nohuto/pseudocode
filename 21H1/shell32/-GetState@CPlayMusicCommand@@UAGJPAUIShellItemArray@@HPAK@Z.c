/*
 * XREFs of ?GetState@CPlayMusicCommand@@UAGJPAUIShellItemArray@@HPAK@Z @ 0x69A99060
 * Callers:
 *     ?get_State@CPlayMusicCommand@@UAGJPAUIShellItemArray@@HPAH@Z @ 0x69A9F5B0 (-get_State@CPlayMusicCommand@@UAGJPAUIShellItemArray@@HPAH@Z.c)
 * Callees:
 *     ?_CanPlay@@YGJPAUIUnknown@@PAUIShellItemArray@@HPAHW4WALK_CB_FLAGS@@@Z @ 0x69A9C03F (-_CanPlay@@YGJPAUIUnknown@@PAUIShellItemArray@@HPAHW4WALK_CB_FLAGS@@@Z.c)
 *     ?_SelectionContainsItems@@YG_NPAUIShellItemArray@@PAK@Z @ 0x69A9F3EE (-_SelectionContainsItems@@YG_NPAUIShellItemArray@@PAK@Z.c)
 */

int __thiscall CPlayMusicCommand::GetState(
        void *ecx0,
        CPlayMusicCommand *this,
        struct IShellItemArray *a3,
        int a4,
        unsigned int *a5)
{
  int v5; // esi
  struct IShellItemArray *v7; // [esp+0h] [ebp-Ch]
  unsigned int *v8; // [esp+4h] [ebp-8h]

  v5 = 0;
  *a5 = 1;
  if ( *((_DWORD *)this + 3) != 2 || _SelectionContainsItems(v7, v8) )
    return _CanPlay(*((_DWORD *)this - 3), a3, ecx0, a5, 14);
  return v5;
}
