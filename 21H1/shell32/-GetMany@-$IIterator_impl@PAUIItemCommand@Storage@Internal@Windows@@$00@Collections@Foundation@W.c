/*
 * XREFs of ?GetMany@?$IIterator_impl@PAUIItemCommand@Storage@Internal@Windows@@$00@Collections@Foundation@Windows@@UAGJIPAPAUIItemCommand@Storage@Internal@4@PAI@Z @ 0x69C58300
 * Callers:
 *     <none>
 * Callees:
 *     ??$_IteratorGetMany@U?$IIterator_impl@PAUIItemCommand@Storage@Internal@Windows@@$00@Collections@Foundation@Windows@@PAUIItemCommand@Storage@Internal@4@@Detail@Collections@Foundation@Windows@@YGJPAU?$IIterator_impl@PAUIItemCommand@Storage@Internal@Windows@@$00@123@IPAPAUIItemCommand@Storage@Internal@3@PAI@Z @ 0x69C56EFA (--$_IteratorGetMany@U-$IIterator_impl@PAUIItemCommand@Storage@Internal@Windows@@$00@Collections@.c)
 */

int __stdcall Windows::Foundation::Collections::IIterator_impl<Windows::Internal::Storage::IItemCommand *,1>::GetMany(
        void *a1,
        unsigned int a2,
        char *a3,
        unsigned int *a4)
{
  return Windows::Foundation::Collections::Detail::_IteratorGetMany<Windows::Foundation::Collections::IIterator_impl<Windows::Internal::Storage::IItemCommand *,1>,Windows::Internal::Storage::IItemCommand *>(
           a1,
           a2,
           a3,
           a4);
}
