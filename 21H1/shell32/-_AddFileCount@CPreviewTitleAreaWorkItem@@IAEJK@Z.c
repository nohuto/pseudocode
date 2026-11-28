/*
 * XREFs of ?_AddFileCount@CPreviewTitleAreaWorkItem@@IAEJK@Z @ 0x69BED73C
 * Callers:
 *     ?_ExtractNullSelection@CPreviewTitleAreaWorkItem@@IAEXK@Z @ 0x69BEDFB2 (-_ExtractNullSelection@CPreviewTitleAreaWorkItem@@IAEXK@Z.c)
 *     ?_ExtractSelection@CPreviewTitleAreaWorkItem@@IAEXKPAUIShellItemArray@@@Z @ 0x69BEE18F (-_ExtractSelection@CPreviewTitleAreaWorkItem@@IAEXKPAUIShellItemArray@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_AddKeyAndValueToPropArray@CPreviewTitleAreaWorkItem@@IAEJABU_tagpropertykey@@ABUtagPROPVARIANT@@W4PROPDESC_VIEW_FLAGS@@@Z @ 0x69BED799 (-_AddKeyAndValueToPropArray@CPreviewTitleAreaWorkItem@@IAEJABU_tagpropertykey@@ABUtagPROPVARIANT.c)
 */

int __thiscall CPreviewTitleAreaWorkItem::_AddFileCount(CPreviewTitleAreaWorkItem *this, unsigned int a2)
{
  int v2; // esi
  PROPVARIANT pvar; // [esp+8h] [ebp-18h] BYREF

  pvar.vt = 21;
  pvar.hVal.QuadPart = a2;
  v2 = CPreviewTitleAreaWorkItem::_AddKeyAndValueToPropArray(this, &PKEY_FileCount, &pvar, PDVF_DEFAULT);
  PropVariantClear(&pvar);
  return v2;
}
