/*
 * XREFs of ?GetMany@?$IIterator_impl@PAU?$IKeyValuePair@PAUHSTRING__@@PAUIInspectable@@@Collections@Foundation@Windows@@$00@Collections@Foundation@Windows@@UAGJIPAPAU?$IKeyValuePair@PAUHSTRING__@@PAUIInspectable@@@234@PAI@Z @ 0x102016C0
 * Callers:
 *     <none>
 * Callees:
 *     ??$_IteratorGetMany@U?$IIterator_impl@PAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@$00@Collections@Foundation@Windows@@PAUIContactActionControlItem@Internal@Contacts@ApplicationModel@4@@Detail@Collections@Foundation@Windows@@YGJPAU?$IIterator_impl@PAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@$00@123@IPAPAUIContactActionControlItem@Internal@Contacts@ApplicationModel@3@PAI@Z @ 0x10200819 (--$_IteratorGetMany@U-$IIterator_impl@PAUIContactActionControlItem@Internal@Contacts@Application.c)
 */

int __stdcall Windows::Foundation::Collections::IIterator_impl<Windows::Foundation::Collections::IKeyValuePair<HSTRING__ *,IInspectable *> *,1>::GetMany(
        int a1,
        unsigned int a2,
        char *a3,
        unsigned int *a4)
{
  return Windows::Foundation::Collections::Detail::_IteratorGetMany<Windows::Foundation::Collections::IIterator_impl<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *,1>,Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *>(
           a1,
           a2,
           a3,
           a4);
}
