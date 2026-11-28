/*
 * XREFs of ?GetMany@?$IVector_impl@PAUIItemCommand@Storage@Internal@Windows@@$00@Collections@Foundation@Windows@@UAGJIIPAPAUIItemCommand@Storage@Internal@4@PAI@Z @ 0x69C58320
 * Callers:
 *     <none>
 * Callees:
 *     ??$_VectorGetMany@U?$IVector_impl@PAUIItemCommand@Storage@Internal@Windows@@$00@Collections@Foundation@Windows@@PAUIItemCommand@Storage@Internal@4@@Detail@Collections@Foundation@Windows@@YGJPAU?$IVector_impl@PAUIItemCommand@Storage@Internal@Windows@@$00@123@IIPAPAUIItemCommand@Storage@Internal@3@PAI@Z @ 0x69C56FC6 (--$_VectorGetMany@U-$IVector_impl@PAUIItemCommand@Storage@Internal@Windows@@$00@Collections@Foun.c)
 */

int __stdcall Windows::Foundation::Collections::IVector_impl<Windows::Internal::Storage::IItemCommand *,1>::GetMany(
        void *a1,
        unsigned int a2,
        unsigned int a3,
        char *a4,
        unsigned int *a5)
{
  return Windows::Foundation::Collections::Detail::_VectorGetMany<Windows::Foundation::Collections::IVector_impl<Windows::Internal::Storage::IItemCommand *,1>,Windows::Internal::Storage::IItemCommand *>(
           a1,
           a2,
           a3,
           a4,
           a5);
}
