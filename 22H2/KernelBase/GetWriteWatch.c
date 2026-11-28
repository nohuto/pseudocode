/*
 * XREFs of GetWriteWatch @ 0x180069210
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18002E0B0 (BaseSetLastNTError.c)
 */

UINT __stdcall GetWriteWatch(
        DWORD dwFlags,
        PVOID lpBaseAddress,
        SIZE_T dwRegionSize,
        PVOID *lpAddresses,
        ULONG_PTR *lpdwCount,
        LPDWORD lpdwGranularity)
{
  int v6; // eax

  v6 = NtGetWriteWatch(
         (HANDLE)0xFFFFFFFFFFFFFFFFLL,
         dwFlags,
         lpBaseAddress,
         dwRegionSize,
         lpAddresses,
         lpdwCount,
         lpdwGranularity);
  if ( v6 >= 0 )
    return 0;
  BaseSetLastNTError(v6);
  return -1;
}
