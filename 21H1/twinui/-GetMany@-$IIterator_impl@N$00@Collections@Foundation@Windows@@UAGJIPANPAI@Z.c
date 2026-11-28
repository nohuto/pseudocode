/*
 * XREFs of ?GetMany@?$IIterator_impl@N$00@Collections@Foundation@Windows@@UAGJIPANPAI@Z @ 0x1026EEC0
 * Callers:
 *     <none>
 * Callees:
 *     ??$_IteratorGetMany@U?$IIterator_impl@N$00@Collections@Foundation@Windows@@N@Detail@Collections@Foundation@Windows@@YGJPAU?$IIterator_impl@N$00@123@IPANPAI@Z @ 0x1026A1D6 (--$_IteratorGetMany@U-$IIterator_impl@N$00@Collections@Foundation@Windows@@N@Detail@Collections@.c)
 */

int __stdcall Windows::Foundation::Collections::IIterator_impl<double,1>::GetMany(
        int a1,
        unsigned int a2,
        char *a3,
        unsigned int *a4)
{
  return Windows::Foundation::Collections::Detail::_IteratorGetMany<Windows::Foundation::Collections::IIterator_impl<double,1>,double>(
           a1,
           a2,
           a3,
           a4);
}
