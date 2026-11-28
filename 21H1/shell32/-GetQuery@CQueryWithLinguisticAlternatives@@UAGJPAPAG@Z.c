/*
 * XREFs of ?GetQuery@CQueryWithLinguisticAlternatives@@UAGJPAPAG@Z @ 0x69BDC370
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x6991C1F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 */

int __stdcall CQueryWithLinguisticAlternatives::GetQuery(CQueryWithLinguisticAlternatives *this, unsigned __int16 **a2)
{
  const unsigned __int16 *v3; // edx
  unsigned int v4; // kr00_4

  if ( !a2 )
    return -2147024809;
  v3 = (const unsigned __int16 *)*((_DWORD *)this + 5);
  if ( !v3 )
    v3 = &pszSubIdList;
  v4 = wcslen(v3);
  return _AllocStringWorker<CTCoAllocPolicy>(v3, v4, v4, (char **)a2);
}
