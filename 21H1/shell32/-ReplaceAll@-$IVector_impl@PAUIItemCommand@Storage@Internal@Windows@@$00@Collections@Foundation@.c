/*
 * XREFs of ?ReplaceAll@?$IVector_impl@PAUIItemCommand@Storage@Internal@Windows@@$00@Collections@Foundation@Windows@@UAGJIPAPAUIItemCommand@Storage@Internal@4@@Z @ 0x69B9C140
 * Callers:
 *     <none>
 * Callees:
 *     ??$_VectorReplaceAll@U?$IVector_impl@PAUHSTRING__@@$00@Collections@Foundation@Windows@@PAUHSTRING__@@@Detail@Collections@Foundation@Windows@@YGJPAU?$IVector_impl@PAUHSTRING__@@$00@123@IPAPAUHSTRING__@@@Z @ 0x69B99D3F (--$_VectorReplaceAll@U-$IVector_impl@PAUHSTRING__@@$00@Collections@Foundation@Windows@@PAUHSTRIN.c)
 */

int __stdcall Windows::Foundation::Collections::IVector_impl<Windows::Internal::Storage::IItemCommand *,1>::ReplaceAll(
        void *a1,
        unsigned int a2,
        int a3)
{
  return Windows::Foundation::Collections::Detail::_VectorReplaceAll<Windows::Foundation::Collections::IVector_impl<HSTRING__ *,1>,HSTRING__ *>(
           a1,
           a2,
           a3);
}
