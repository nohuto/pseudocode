/*
 * XREFs of ?GetPropertyStore@CApplicationTileInformation@@UAGJPAPAUIPropertyStore@@@Z @ 0x69BE50E0
 * Callers:
 *     <none>
 * Callees:
 *     ?QIInner@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJABU_GUID@@PAPAX@Z @ 0x69B4A707 (-QIInner@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJABU_GUID@@PAPAX@Z.c)
 */

int __stdcall CApplicationTileInformation::GetPropertyStore(
        CApplicationTileInformation *this,
        struct IPropertyStore **a2)
{
  return CPropertyStoreHelperBase<IPropertyStore>::QIInner(
           (_DWORD *)this + 10,
           (unsigned int)&_GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
           a2);
}
