/*
 * XREFs of ?GetAt@CChangeRecordArray@@UAGJHPAUtagITEM_CHANGE_RECORD@@@Z @ 0x69B39830
 * Callers:
 *     ?GetValue@CAggregateMultipleValues@@UAGJPAUtagPROPVARIANT@@@Z @ 0x69B39880 (-GetValue@CAggregateMultipleValues@@UAGJPAUtagPROPVARIANT@@@Z.c)
 * Callees:
 *     _DSA_GetItem@12 @ 0x69963250 (_DSA_GetItem@12.c)
 */

int __stdcall CChangeRecordArray::GetAt(HDSA *this, int i, struct tagITEM_CHANGE_RECORD *pitem)
{
  return DSA_GetItem(this[3], i, pitem) ? 0 : -2147467259;
}
