/*
 * XREFs of ?DestroyCallback@?$CDSA_Base@UtagPROPVARIANT@@@@QAEXP6GHPAUtagPROPVARIANT@@PAX@Z1@Z @ 0x69A20696
 * Callers:
 *     ??_GCMultipleValues@@AAEPAXI@Z @ 0x698BF9E2 (--_GCMultipleValues@@AAEPAXI@Z.c)
 * Callees:
 *     _DSA_DestroyCallback@12 @ 0x699497C0 (_DSA_DestroyCallback@12.c)
 */

void __thiscall CDSA_Base<tagPROPVARIANT>::DestroyCallback(HDSA *this, PFNDAENUMCALLBACK pfnCB, int a3)
{
  if ( *this )
  {
    DSA_DestroyCallback(*this, pfnCB, 0);
    *this = 0;
  }
}
