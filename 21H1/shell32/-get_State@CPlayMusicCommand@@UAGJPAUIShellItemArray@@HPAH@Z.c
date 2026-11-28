/*
 * XREFs of ?get_State@CPlayMusicCommand@@UAGJPAUIShellItemArray@@HPAH@Z @ 0x69A9F5B0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetState@CPlayMusicCommand@@UAGJPAUIShellItemArray@@HPAK@Z @ 0x69A99060 (-GetState@CPlayMusicCommand@@UAGJPAUIShellItemArray@@HPAK@Z.c)
 */

int __thiscall CPlayMusicCommand::get_State(
        void *ecx0,
        CPlayMusicCommand *this,
        struct IShellItemArray *a3,
        int a4,
        unsigned int *a5)
{
  return CPlayMusicCommand::GetState(ecx0, (CPlayMusicCommand *)((char *)this + 4), a3, a4, a5);
}
