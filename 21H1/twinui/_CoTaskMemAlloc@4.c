/*
 * XREFs of _CoTaskMemAlloc@4 @ 0x10126D0D
 * Callers:
 *     ?GetInfoFor32BitHBITMAP@@YGJPAUHBITMAP__@@PAH1PAPAUtagRGBQUAD@@1@Z @ 0x103EBE6D (-GetInfoFor32BitHBITMAP@@YGJPAUHBITMAP__@@PAH1PAPAUtagRGBQUAD@@1@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
LPVOID __stdcall CoTaskMemAlloc(SIZE_T cb)
{
  return __imp__CoTaskMemAlloc@4(cb);
}
