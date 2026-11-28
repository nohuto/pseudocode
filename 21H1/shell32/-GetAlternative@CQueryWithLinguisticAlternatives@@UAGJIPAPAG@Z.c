/*
 * XREFs of ?GetAlternative@CQueryWithLinguisticAlternatives@@UAGJIPAPAG@Z @ 0x69BDC2B0
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x6991C1F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     ?_EnsureAlternatives@CQueryWithLinguisticAlternatives@@AAEXXZ @ 0x69BDCFA3 (-_EnsureAlternatives@CQueryWithLinguisticAlternatives@@AAEXXZ.c)
 */

int __stdcall CQueryWithLinguisticAlternatives::GetAlternative(
        CQueryWithLinguisticAlternatives *this,
        unsigned int a2,
        unsigned __int16 **a3)
{
  const unsigned __int16 *v4; // edx
  unsigned int v5; // kr00_4

  if ( !a3 )
    return -2147024809;
  *a3 = 0;
  if ( !*((_DWORD *)this + 8) )
    return -2147467259;
  CQueryWithLinguisticAlternatives::_EnsureAlternatives(this);
  if ( a2 >= *((_DWORD *)this + 10) )
    return -2147024809;
  v4 = *(const unsigned __int16 **)(*((_DWORD *)this + 11) + 4 * a2);
  if ( !v4 )
    v4 = &pszSubIdList;
  v5 = wcslen(v4);
  return _AllocStringWorker<CTCoAllocPolicy>(v4, v5, v5, (char **)a3);
}
