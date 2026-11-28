/*
 * XREFs of ?GetOldPropertyStore@CApplicationTileInformation@@UAGJPAPAUIPropertyStore@@@Z @ 0x69BE4F10
 * Callers:
 *     <none>
 * Callees:
 *     ?QIInner@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJABU_GUID@@PAPAX@Z @ 0x69B4A707 (-QIInner@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJABU_GUID@@PAPAX@Z.c)
 */

int __stdcall CApplicationTileInformation::GetOldPropertyStore(
        CApplicationTileInformation *this,
        struct IPropertyStore **a2)
{
  *a2 = 0;
  if ( *((_DWORD *)this + 12) )
    return CPropertyStoreHelperBase<IPropertyStore>::QIInner(
             (_DWORD *)this + 12,
             (unsigned int)&_GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
             a2);
  else
    return -2147019873;
}
