/*
 * XREFs of _ResourceStringAllocCopyExLocalAlloc @ 0x698DD7F0
 * Callers:
 *     ??$TResourceStringAllocCopyEx@PAG@@YGJPAUHINSTANCE__@@IGP6GJPAXKPAPAG@Z12@Z @ 0x698DD6D3 (--$TResourceStringAllocCopyEx@PAG@@YGJPAUHINSTANCE__@@IGP6GJPAXKPAPAG@Z12@Z.c)
 * Callees:
 *     <none>
 */

int __stdcall ResourceStringAllocCopyExLocalAlloc(int a1, SIZE_T uBytes)
{
  int v2; // esi
  HLOCAL v3; // eax
  SIZE_T v5; // [esp-4h] [ebp-8h]

  LODWORD(v5) = uBytes;
  v2 = 0;
  v3 = LocalAlloc(0, v5);
  if ( !v3 )
    return -2147024882;
  *(_DWORD *)HIDWORD(uBytes) = v3;
  return v2;
}
