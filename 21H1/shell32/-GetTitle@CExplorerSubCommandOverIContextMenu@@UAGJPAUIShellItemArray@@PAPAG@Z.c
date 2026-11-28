/*
 * XREFs of ?GetTitle@CExplorerSubCommandOverIContextMenu@@UAGJPAUIShellItemArray@@PAPAG@Z @ 0x69B30150
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x6991C1F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 */

int __stdcall CExplorerSubCommandOverIContextMenu::GetTitle(
        const WCHAR *this,
        struct IShellItemArray *a2,
        unsigned __int16 **a3)
{
  _WORD *v3; // ecx

  v3 = this + 26;
  while ( *v3++ )
    ;
  return _AllocStringWorker<CTCoAllocPolicy>(this + 26, v3 - (this + 27), v3 - (this + 27), (char **)a3);
}
