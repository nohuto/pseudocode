/*
 * XREFs of ?_AddFileCount@CMetadataExtractorWorkItem@@IAEJK@Z @ 0x69BEB0DB
 * Callers:
 *     ?_ExtractNullSelection@CMetadataExtractorWorkItem@@IAEXK@Z @ 0x69A0F38D (-_ExtractNullSelection@CMetadataExtractorWorkItem@@IAEXK@Z.c)
 *     ?_ExtractSelection@CMetadataExtractorWorkItem@@IAEXKPAUIShellItemArray@@@Z @ 0x69BEBC89 (-_ExtractSelection@CMetadataExtractorWorkItem@@IAEXKPAUIShellItemArray@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_AddKeyAndValueToPropArray@CMetadataExtractorWorkItem@@IAEJABU_tagpropertykey@@ABUtagPROPVARIANT@@W4PROPDESC_VIEW_FLAGS@@H@Z @ 0x69BEB12E (-_AddKeyAndValueToPropArray@CMetadataExtractorWorkItem@@IAEJABU_tagpropertykey@@ABUtagPROPVARIAN.c)
 */

int __thiscall CMetadataExtractorWorkItem::_AddFileCount(CMetadataExtractorWorkItem *this, unsigned int a2)
{
  int v2; // esi
  PROPVARIANT pvar; // [esp+4h] [ebp-14h] BYREF

  pvar.vt = 21;
  pvar.hVal.QuadPart = a2;
  v2 = CMetadataExtractorWorkItem::_AddKeyAndValueToPropArray(this, &PKEY_FileCount, &pvar, PDVF_DEFAULT, 1);
  PropVariantClear(&pvar);
  return v2;
}
