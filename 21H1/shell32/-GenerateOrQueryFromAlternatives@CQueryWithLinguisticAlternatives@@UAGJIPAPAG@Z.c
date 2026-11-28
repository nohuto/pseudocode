/*
 * XREFs of ?GenerateOrQueryFromAlternatives@CQueryWithLinguisticAlternatives@@UAGJIPAPAG@Z @ 0x69BDC240
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x6991C1F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     ?_EnsureAlternatives@CQueryWithLinguisticAlternatives@@AAEXXZ @ 0x69BDCFA3 (-_EnsureAlternatives@CQueryWithLinguisticAlternatives@@AAEXXZ.c)
 *     ?s_BuildOrQuery@CLinguisticAlternativeGenerator@@SGJPBGIIPAPBGPAPAG@Z @ 0x69BDD8B3 (-s_BuildOrQuery@CLinguisticAlternativeGenerator@@SGJPBGIIPAPBGPAPAG@Z.c)
 */

int __userpurge CQueryWithLinguisticAlternatives::GenerateOrQueryFromAlternatives@<eax>(
        unsigned __int16 **a1@<ebx>,
        const unsigned __int16 **a2@<esi>,
        CQueryWithLinguisticAlternatives *this,
        unsigned int a4,
        unsigned __int16 **a5)
{
  const unsigned __int16 *v6; // edx
  unsigned int v7; // kr00_4

  if ( !a5 )
    return -2147024809;
  *a5 = 0;
  if ( *((_DWORD *)this + 8) )
  {
    CQueryWithLinguisticAlternatives::_EnsureAlternatives(this);
    return CLinguisticAlternativeGenerator::s_BuildOrQuery(
             *((const unsigned __int16 **)this + 10),
             *((_DWORD *)this + 11),
             (unsigned int)a5,
             a2,
             a1);
  }
  else
  {
    v6 = (const unsigned __int16 *)*((_DWORD *)this + 5);
    if ( !v6 )
      v6 = &pszSubIdList;
    v7 = wcslen(v6);
    return _AllocStringWorker<CTCoAllocPolicy>(v6, v7, v7, (char **)a5);
  }
}
