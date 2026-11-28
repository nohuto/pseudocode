/*
 * XREFs of ??$_Cleanup@I@Detail@Collections@Foundation@Windows@@YGXPAPAUHSTRING__@@I@Z @ 0x10269E33
 * Callers:
 *     ??$_IteratorGetMany@U?$IIterator_impl@PAUHSTRING__@@$00@Collections@Foundation@Windows@@PAUHSTRING__@@@Detail@Collections@Foundation@Windows@@YGJPAU?$IIterator_impl@PAUHSTRING__@@$00@123@IPAPAUHSTRING__@@PAI@Z @ 0x1026A268 (--$_IteratorGetMany@U-$IIterator_impl@PAUHSTRING__@@$00@Collections@Foundation@Windows@@PAUHSTRI.c)
 *     ??$_VectorGetMany@U?$IVectorView_impl@PAUHSTRING__@@$00@Collections@Foundation@Windows@@PAUHSTRING__@@@Detail@Collections@Foundation@Windows@@YGJPAU?$IVectorView_impl@PAUHSTRING__@@$00@123@IIPAPAUHSTRING__@@PAI@Z @ 0x1026AD50 (--$_VectorGetMany@U-$IVectorView_impl@PAUHSTRING__@@$00@Collections@Foundation@Windows@@PAUHSTRI.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall Windows::Foundation::Collections::Detail::_Cleanup<unsigned int>(int a1, unsigned int a2)
{
  unsigned int i; // esi
  HRESULT result; // eax

  for ( i = 0; i < a2; ++i )
  {
    result = WindowsDeleteString(*(HSTRING *)(a1 + 4 * i));
    *(_DWORD *)(a1 + 4 * i) = 0;
  }
  return result;
}
