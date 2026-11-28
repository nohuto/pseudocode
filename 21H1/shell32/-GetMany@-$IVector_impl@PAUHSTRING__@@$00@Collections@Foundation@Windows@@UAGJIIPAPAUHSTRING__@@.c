/*
 * XREFs of ?GetMany@?$IVector_impl@PAUHSTRING__@@$00@Collections@Foundation@Windows@@UAGJIIPAPAUHSTRING__@@PAI@Z @ 0x69B9AF50
 * Callers:
 *     <none>
 * Callees:
 *     ??$_VectorGetMany@U?$IVectorView_impl@PAUHSTRING__@@$00@Collections@Foundation@Windows@@PAUHSTRING__@@@Detail@Collections@Foundation@Windows@@YGJPAU?$IVectorView_impl@PAUHSTRING__@@$00@123@IIPAPAUHSTRING__@@PAI@Z @ 0x69B99C67 (--$_VectorGetMany@U-$IVectorView_impl@PAUHSTRING__@@$00@Collections@Foundation@Windows@@PAUHSTRI.c)
 */

int __stdcall Windows::Foundation::Collections::IVector_impl<HSTRING__ *,1>::GetMany(
        void *a1,
        unsigned int a2,
        unsigned int a3,
        char *a4,
        unsigned int *a5)
{
  return Windows::Foundation::Collections::Detail::_VectorGetMany<Windows::Foundation::Collections::IVectorView_impl<HSTRING__ *,1>,HSTRING__ *>(
           a1,
           a2,
           a3,
           a4,
           a5);
}
