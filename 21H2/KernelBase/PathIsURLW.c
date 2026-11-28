/*
 * XREFs of PathIsURLW @ 0x1800200F0
 * Callers:
 *     ?SHUrlCreateFromPath@@YAJPEBGPEAVShStrW@@K@Z @ 0x180021C58 (-SHUrlCreateFromPath@@YAJPEBGPEAVShStrW@@K@Z.c)
 * Callees:
 *     ParseURLW @ 0x18001E080 (ParseURLW.c)
 */

BOOL __stdcall PathIsURLW(LPCWSTR pszPath)
{
  BOOL v1; // ebx
  PARSEDURLW ppu; // [rsp+20h] [rbp-38h] BYREF

  v1 = 0;
  if ( !pszPath )
    return 0;
  ppu.cbSize = 40;
  LOBYTE(v1) = ParseURLW(pszPath, &ppu) >= 0;
  return v1;
}
