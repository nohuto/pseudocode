/*
 * XREFs of _ResourceStringAllocCopyExCoAlloc @ 0x698DD820
 * Callers:
 *     ??$TResourceStringAllocCopyEx@PAG@@YGJPAUHINSTANCE__@@IGP6GJPAXKPAPAG@Z12@Z @ 0x698DD6D3 (--$TResourceStringAllocCopyEx@PAG@@YGJPAUHINSTANCE__@@IGP6GJPAXKPAPAG@Z12@Z.c)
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
