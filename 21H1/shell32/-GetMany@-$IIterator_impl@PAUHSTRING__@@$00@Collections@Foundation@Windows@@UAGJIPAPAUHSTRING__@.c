/*
 * XREFs of ?GetMany@?$IIterator_impl@PAUHSTRING__@@$00@Collections@Foundation@Windows@@UAGJIPAPAUHSTRING__@@PAI@Z @ 0x69B9AF30
 * Callers:
 *     <none>
 * Callees:
 *     ??$_IteratorGetMany@U?$IIterator_impl@PAUHSTRING__@@$00@Collections@Foundation@Windows@@PAUHSTRING__@@@Detail@Collections@Foundation@Windows@@YGJPAU?$IIterator_impl@PAUHSTRING__@@$00@123@IPAPAUHSTRING__@@PAI@Z @ 0x69B99B9B (--$_IteratorGetMany@U-$IIterator_impl@PAUHSTRING__@@$00@Collections@Foundation@Windows@@PAUHSTRI.c)
 */

int __stdcall Windows::Foundation::Collections::IIterator_impl<HSTRING__ *,1>::GetMany(
        void *a1,
        unsigned int a2,
        char *a3,
        unsigned int *a4)
{
  return Windows::Foundation::Collections::Detail::_IteratorGetMany<Windows::Foundation::Collections::IIterator_impl<HSTRING__ *,1>,HSTRING__ *>(
           a1,
           a2,
           a3,
           a4);
}
