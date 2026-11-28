/*
 * XREFs of ?GetMany@?$IVector_impl@N$00@Collections@Foundation@Windows@@UAGJIIPANPAI@Z @ 0x1026EF20
 * Callers:
 *     <none>
 * Callees:
 *     ??$_VectorGetMany@U?$IVector_impl@N$00@Collections@Foundation@Windows@@N@Detail@Collections@Foundation@Windows@@YGJPAU?$IVector_impl@N$00@123@IIPANPAI@Z @ 0x1026ACBC (--$_VectorGetMany@U-$IVector_impl@N$00@Collections@Foundation@Windows@@N@Detail@Collections@Foun.c)
 */

int __stdcall Windows::Foundation::Collections::IVector_impl<double,1>::GetMany(
        int a1,
        unsigned int a2,
        unsigned int a3,
        char *a4,
        unsigned int *a5)
{
  return Windows::Foundation::Collections::Detail::_VectorGetMany<Windows::Foundation::Collections::IVector_impl<double,1>,double>(
           a1,
           a2,
           a3,
           a4,
           a5);
}
