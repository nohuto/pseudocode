/*
 * XREFs of ?GetMany@?$IIterator_impl@H$00@Collections@Foundation@Windows@@UAGJIPAHPAI@Z @ 0x1026EEA0
 * Callers:
 *     <none>
 * Callees:
 *     ??$_IteratorGetMany@U?$IIterator_impl@H$00@Collections@Foundation@Windows@@H@Detail@Collections@Foundation@Windows@@YGJPAU?$IIterator_impl@H$00@123@IPAHPAI@Z @ 0x1026A144 (--$_IteratorGetMany@U-$IIterator_impl@H$00@Collections@Foundation@Windows@@H@Detail@Collections@.c)
 */

int __stdcall Windows::Foundation::Collections::IIterator_impl<int,1>::GetMany(
        int a1,
        unsigned int a2,
        char *a3,
        unsigned int *a4)
{
  return Windows::Foundation::Collections::Detail::_IteratorGetMany<Windows::Foundation::Collections::IIterator_impl<int,1>,int>(
           a1,
           a2,
           a3,
           a4);
}
