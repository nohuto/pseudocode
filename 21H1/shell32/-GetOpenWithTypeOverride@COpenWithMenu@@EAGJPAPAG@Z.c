/*
 * XREFs of ?GetOpenWithTypeOverride@COpenWithMenu@@EAGJPAPAG@Z @ 0x69BA4480
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x6991C1F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 */

int __stdcall COpenWithMenu::GetOpenWithTypeOverride(COpenWithMenu *this, unsigned __int16 **a2)
{
  _WORD *v2; // ecx
  _WORD *v3; // esi

  v2 = (_WORD *)*((_DWORD *)this + 8);
  v3 = v2 + 1;
  while ( *v2++ )
    ;
  return _AllocStringWorker<CTCoAllocPolicy>(*((const WCHAR **)this + 8), v2 - v3, v2 - v3, (char **)a2);
}
