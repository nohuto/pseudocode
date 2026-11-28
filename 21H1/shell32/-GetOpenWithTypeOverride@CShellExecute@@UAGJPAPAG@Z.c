/*
 * XREFs of ?GetOpenWithTypeOverride@CShellExecute@@UAGJPAPAG@Z @ 0x69A379B0
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x6991C1F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 */

int __stdcall CShellExecute::GetOpenWithTypeOverride(CShellExecute *this, unsigned __int16 **a2)
{
  _WORD *v2; // ecx
  _WORD *v3; // esi

  v2 = (_WORD *)*((_DWORD *)this + 9);
  v3 = v2 + 1;
  while ( *v2++ )
    ;
  return _AllocStringWorker<CTCoAllocPolicy>(*((const WCHAR **)this + 9), v2 - v3, v2 - v3, (char **)a2);
}
