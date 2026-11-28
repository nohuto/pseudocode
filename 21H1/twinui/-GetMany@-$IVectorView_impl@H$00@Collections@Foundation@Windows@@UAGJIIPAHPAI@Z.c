/*
 * XREFs of ?GetMany@?$IVectorView_impl@H$00@Collections@Foundation@Windows@@UAGJIIPAHPAI@Z @ 0x1026EF00
 * Callers:
 *     <none>
 * Callees:
 *     ??$_VectorGetMany@U?$IVector_impl@H$00@Collections@Foundation@Windows@@H@Detail@Collections@Foundation@Windows@@YGJPAU?$IVector_impl@H$00@123@IIPAHPAI@Z @ 0x1026AC28 (--$_VectorGetMany@U-$IVector_impl@H$00@Collections@Foundation@Windows@@H@Detail@Collections@Foun.c)
 */

int __stdcall Windows::Foundation::Collections::IVectorView_impl<int,1>::GetMany(
        int a1,
        unsigned int a2,
        unsigned int a3,
        char *a4,
        unsigned int *a5)
{
  return Windows::Foundation::Collections::Detail::_VectorGetMany<Windows::Foundation::Collections::IVector_impl<int,1>,int>(
           a1,
           a2,
           a3,
           a4,
           a5);
}
