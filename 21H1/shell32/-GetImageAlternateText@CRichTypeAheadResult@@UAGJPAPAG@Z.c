/*
 * XREFs of ?GetImageAlternateText@CRichTypeAheadResult@@UAGJPAPAG@Z @ 0x69CADBD0
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x6991C1F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 */

int __stdcall CRichTypeAheadResult::GetImageAlternateText(CRichTypeAheadResult *this, unsigned __int16 **a2)
{
  const WCHAR *v2; // edx
  _WORD *v3; // ecx

  *a2 = 0;
  v2 = (const WCHAR *)*((_DWORD *)this + 10);
  if ( !v2 )
    return -2147467259;
  v3 = (_WORD *)*((_DWORD *)this + 10);
  while ( *v3++ )
    ;
  return _AllocStringWorker<CTCoAllocPolicy>(v2, v3 - (v2 + 1), v3 - (v2 + 1), (char **)a2);
}
