/*
 * XREFs of ?GetRuntimeClassName@CReadOnlyRandomAccessStream@@UAGJPAPAUHSTRING__@@@Z @ 0x103FA590
 * Callers:
 *     ?GetRuntimeClassName@CReadOnlyRandomAccessStream@@W7AGJPAPAUHSTRING__@@@Z @ 0x10162D90 (-GetRuntimeClassName@CReadOnlyRandomAccessStream@@W7AGJPAPAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CReadOnlyRandomAccessStream@@WBA@AGJPAPAUHSTRING__@@@Z @ 0x10162DA0 (-GetRuntimeClassName@CReadOnlyRandomAccessStream@@WBA@AGJPAPAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CReadOnlyRandomAccessStream@@WM@AGJPAPAUHSTRING__@@@Z @ 0x10162DB0 (-GetRuntimeClassName@CReadOnlyRandomAccessStream@@WM@AGJPAPAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall CReadOnlyRandomAccessStream::GetRuntimeClassName(CReadOnlyRandomAccessStream *this, HSTRING *string)
{
  *string = 0;
  return WindowsCreateString(L"Windows.Storage.Streams.IRandomAccessStream", 0x2Bu, string);
}
