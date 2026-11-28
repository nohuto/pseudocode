/*
 * XREFs of ?DetachAlternatives@CQueryWithLinguisticAlternatives@@UAEXPAIPAPAPAG@Z @ 0x69972DE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __thiscall CQueryWithLinguisticAlternatives::DetachAlternatives(
        CQueryWithLinguisticAlternatives *this,
        unsigned int *a2,
        unsigned __int16 ***a3)
{
  *a2 = *((_DWORD *)this + 9);
  *((_DWORD *)this + 9) = 0;
  *a3 = (unsigned __int16 **)*((_DWORD *)this + 10);
  *((_DWORD *)this + 10) = 0;
}
