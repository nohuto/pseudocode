/*
 * XREFs of ?GetRuntimeClassName@CReadOnlyRandomAccessStream@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1804324C0
 * Callers:
 *     ?GetRuntimeClassName@CReadOnlyRandomAccessStream@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800F42C0 (-GetRuntimeClassName@CReadOnlyRandomAccessStream@@WBA@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CReadOnlyRandomAccessStream@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800F42D0 (-GetRuntimeClassName@CReadOnlyRandomAccessStream@@WBI@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CReadOnlyRandomAccessStream@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800F42E0 (-GetRuntimeClassName@CReadOnlyRandomAccessStream@@WCA@EAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CReadOnlyRandomAccessStream::GetRuntimeClassName(CReadOnlyRandomAccessStream *this, HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"Windows.Storage.Streams.IRandomAccessStream", 0x2Bu, a2);
}
