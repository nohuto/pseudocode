/*
 * XREFs of ?GetCurFile@CShellCmdFileIcon@@UAGJPAPAG@Z @ 0x69B60540
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x6991C1F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 */

int __stdcall CShellCmdFileIcon::GetCurFile(const WCHAR *this, unsigned __int16 **a2)
{
  _WORD *v2; // ecx

  v2 = this + 4;
  while ( *v2++ )
    ;
  return _AllocStringWorker<CTCoAllocPolicy>(this + 4, v2 - (this + 5), v2 - (this + 5), (char **)a2);
}
