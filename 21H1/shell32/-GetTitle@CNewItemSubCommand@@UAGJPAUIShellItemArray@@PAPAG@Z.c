/*
 * XREFs of ?GetTitle@CNewItemSubCommand@@UAGJPAUIShellItemArray@@PAPAG@Z @ 0x69C77800
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x6991C1F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 */

int __stdcall CNewItemSubCommand::GetTitle(const WCHAR *this, struct IShellItemArray *a2, unsigned __int16 **a3)
{
  _WORD *v3; // ecx

  *a3 = 0;
  v3 = this + 4;
  while ( *v3++ )
    ;
  return _AllocStringWorker<CTCoAllocPolicy>(this + 4, v3 - (this + 5), v3 - (this + 5), (char **)a3);
}
