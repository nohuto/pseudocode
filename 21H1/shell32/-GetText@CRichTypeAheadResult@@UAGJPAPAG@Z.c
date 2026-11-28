/*
 * XREFs of ?GetText@CRichTypeAheadResult@@UAGJPAPAG@Z @ 0x69CADD20
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x6991C1F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 */

int __stdcall CRichTypeAheadResult::GetText(CRichTypeAheadResult *this, unsigned __int16 **a2)
{
  _WORD *v2; // ecx
  _WORD *v3; // esi

  v2 = (_WORD *)*((_DWORD *)this + 4);
  v3 = v2 + 1;
  while ( *v2++ )
    ;
  return _AllocStringWorker<CTCoAllocPolicy>(*((const WCHAR **)this + 4), v2 - v3, v2 - v3, (char **)a2);
}
