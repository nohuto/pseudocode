/*
 * XREFs of ?get_Name@CPlayMusicCommand@@UAGJPAUIShellItemArray@@PAPAG@Z @ 0x69A9F500
 * Callers:
 *     <none>
 * Callees:
 *     ?GetTitle@CPlayMusicCommand@@UAGJPAUIShellItemArray@@PAPAG@Z @ 0x69A99540 (-GetTitle@CPlayMusicCommand@@UAGJPAUIShellItemArray@@PAPAG@Z.c)
 */

int __userpurge CPlayMusicCommand::get_Name@<eax>(
        int a1@<edi>,
        CPlayMusicCommand *this,
        struct IShellItemArray *a3,
        unsigned __int16 **a4)
{
  return CPlayMusicCommand::GetTitle(a1, (CPlayMusicCommand *)((char *)this + 4), a3, a4);
}
