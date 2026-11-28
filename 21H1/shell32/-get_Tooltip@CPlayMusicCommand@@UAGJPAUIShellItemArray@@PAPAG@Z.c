/*
 * XREFs of ?get_Tooltip@CPlayMusicCommand@@UAGJPAUIShellItemArray@@PAPAG@Z @ 0x69A9F650
 * Callers:
 *     <none>
 * Callees:
 *     ?GetToolTip@CPlayMusicCommand@@UAGJPAUIShellItemArray@@PAPAG@Z @ 0x69A996E0 (-GetToolTip@CPlayMusicCommand@@UAGJPAUIShellItemArray@@PAPAG@Z.c)
 */

int __userpurge CPlayMusicCommand::get_Tooltip@<eax>(
        int a1@<edi>,
        CPlayMusicCommand *this,
        struct IShellItemArray *a3,
        unsigned __int16 **a4)
{
  return CPlayMusicCommand::GetToolTip(a1, (CPlayMusicCommand *)((char *)this + 4), a3, a4);
}
