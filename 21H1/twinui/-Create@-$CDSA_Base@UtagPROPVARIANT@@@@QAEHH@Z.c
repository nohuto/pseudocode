/*
 * XREFs of ?Create@?$CDSA_Base@UtagPROPVARIANT@@@@QAEHH@Z @ 0x10309CC3
 * Callers:
 *     ?PropVariantToPropVariantDSA@@YGJABUtagPROPVARIANT@@PAV?$CDSA@UtagPROPVARIANT@@@@@Z @ 0x1030E3D9 (-PropVariantToPropVariantDSA@@YGJABUtagPROPVARIANT@@PAV-$CDSA@UtagPROPVARIANT@@@@@Z.c)
 * Callees:
 *     _DSA_Create@8 @ 0x1010C700 (_DSA_Create@8.c)
 */

BOOL __thiscall CDSA_Base<tagPROPVARIANT>::Create(HDSA *this, int cItemGrow)
{
  HDSA v3; // eax

  v3 = DSA_Create(16, cItemGrow);
  *this = v3;
  return v3 != 0;
}
