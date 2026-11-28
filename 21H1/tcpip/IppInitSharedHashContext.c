/*
 * XREFs of IppInitSharedHashContext @ 0x1C0167C04
 * Callers:
 *     NlStartup @ 0x1C025D01C (NlStartup.c)
 * Callees:
 *     <none>
 */

bool IppInitSharedHashContext()
{
  unsigned __int32 v0; // ecx
  int v1; // ett

  do
  {
    v0 = 1664525 * IppRandomValue + 1013904223;
    v1 = IppRandomValue;
  }
  while ( v1 != _InterlockedCompareExchange(&IppRandomValue, v0, IppRandomValue) );
  g_37HashSeed = ((4294967294u * (unsigned __int64)v0) >> 32) + 1;
  return BCryptOpenAlgorithmProvider(&IppMd5ProviderHandle, L"MD5", 0LL, 1u) >= 0;
}
