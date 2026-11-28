/*
 * XREFs of ?AppendItem@?$CDSA_Base@UtagPROPVARIANT@@@@QAEJPBUtagPROPVARIANT@@PAH@Z @ 0x10308FD1
 * Callers:
 *     ?PropVariantToPropVariantDSA@@YGJABUtagPROPVARIANT@@PAV?$CDSA@UtagPROPVARIANT@@@@@Z @ 0x1030E3D9 (-PropVariantToPropVariantDSA@@YGJABUtagPROPVARIANT@@PAV-$CDSA@UtagPROPVARIANT@@@@@Z.c)
 * Callees:
 *     _DSA_InsertItem@12 @ 0x1010C590 (_DSA_InsertItem@12.c)
 */

int __thiscall CDSA_Base<tagPROPVARIANT>::AppendItem(HDSA *this, void *pitem, int a3)
{
  if ( g_pfn_DSA_InsertItem(*this, 0x7FFFFFFF, pitem) == -1 )
    return -2147024882;
  else
    return 0;
}
