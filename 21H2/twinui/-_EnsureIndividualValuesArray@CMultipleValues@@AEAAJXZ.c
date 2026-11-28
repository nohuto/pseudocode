/*
 * XREFs of ?_EnsureIndividualValuesArray@CMultipleValues@@AEAAJXZ @ 0x1803068EC
 * Callers:
 *     ?AppendValue@CMultipleValues@@UEAAJAEBUtagPROPVARIANT@@@Z @ 0x1802FC990 (-AppendValue@CMultipleValues@@UEAAJAEBUtagPROPVARIANT@@@Z.c)
 *     ?GetCount@CMultipleValues@@UEAAJPEAH@Z @ 0x1802FF2A0 (-GetCount@CMultipleValues@@UEAAJPEAH@Z.c)
 *     ?GetValueAt@CMultipleValues@@UEAAJHPEAUtagPROPVARIANT@@@Z @ 0x180300AA0 (-GetValueAt@CMultipleValues@@UEAAJHPEAUtagPROPVARIANT@@@Z.c)
 *     ?HasValue@CMultipleValues@@UEAAJAEBUtagPROPVARIANT@@PEAH@Z @ 0x1803014E0 (-HasValue@CMultipleValues@@UEAAJAEBUtagPROPVARIANT@@PEAH@Z.c)
 * Callees:
 *     ?PropVariantToPropVariantDSA@@YAJAEBUtagPROPVARIANT@@PEAV?$CDSA@UtagPROPVARIANT@@@@@Z @ 0x180303350 (-PropVariantToPropVariantDSA@@YAJAEBUtagPROPVARIANT@@PEAV-$CDSA@UtagPROPVARIANT@@@@@Z.c)
 */

__int64 __fastcall CMultipleValues::_EnsureIndividualValuesArray(CMultipleValues *this)
{
  __int64 result; // rax

  result = 0LL;
  if ( !*((_QWORD *)this + 7) )
    return PropVariantToPropVariantDSA((PROPVARIANT *)((char *)this + 32), (HDSA *)this + 7);
  return result;
}
