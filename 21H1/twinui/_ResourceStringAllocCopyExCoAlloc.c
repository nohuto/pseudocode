/*
 * XREFs of _ResourceStringAllocCopyExCoAlloc @ 0x103D99B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall ResourceStringAllocCopyExCoAlloc(int a1, SIZE_T cb)
{
  LPVOID v2; // eax
  SIZE_T _FFFFFFFC; // [esp-4h] [ebp-4h]

  LODWORD(_FFFFFFFC) = cb;
  v2 = CoTaskMemAlloc(_FFFFFFFC);
  if ( !v2 )
    return -2147024882;
  *(_DWORD *)HIDWORD(cb) = v2;
  return 0;
}
