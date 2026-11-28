/*
 * XREFs of ?GetIconAsBitmap@CSearchStoreCommand@@UAGJPAUIShellItemArray@@UtagSIZE@@PAPAUHBITMAP__@@@Z @ 0x69A98AB0
 * Callers:
 *     <none>
 * Callees:
 *     _CreateStoreIcon@12 @ 0x69BA577E (_CreateStoreIcon@12.c)
 */

int __stdcall CSearchStoreCommand::GetIconAsBitmap(
        CSearchStoreCommand *this,
        struct IShellItemArray *a2,
        struct tagSIZE a3,
        HBITMAP *a4)
{
  return CreateStoreIcon(a3.cx, a3.cy);
}
