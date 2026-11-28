/*
 * XREFs of K32GetMappedFileNameW @ 0x1800FFBE0
 * Callers:
 *     K32GetMappedFileNameA @ 0x1800FFB20 (K32GetMappedFileNameA.c)
 * Callees:
 *     __security_check_cookie @ 0x18008ED40 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1800B6D17 (memcpy_0.c)
 */

DWORD __stdcall K32GetMappedFileNameW(HANDLE hProcess, LPVOID lpv, LPWSTR lpFilename, DWORD nSize)
{
  ULONG v6; // ecx
  DWORD result; // eax
  int v8; // eax
  DWORD v9; // edi
  DWORD v10; // esi
  ULONG v11; // ecx
  ULONG_PTR ResultLength[2]; // [rsp+30h] [rbp-268h] BYREF
  unsigned __int16 VirtualMemoryInformation; // [rsp+40h] [rbp-258h] BYREF
  void *Src; // [rsp+48h] [rbp-250h]

  if ( !nSize )
  {
    v6 = 122;
LABEL_3:
    RtlSetLastWin32Error(v6);
    return 0;
  }
  v8 = NtQueryVirtualMemory(
         hProcess,
         lpv,
         MemoryMappedFilenameInformation,
         &VirtualMemoryInformation,
         0x218uLL,
         ResultLength);
  if ( v8 < 0 )
  {
    v6 = RtlNtStatusToDosError(v8);
    goto LABEL_3;
  }
  v9 = VirtualMemoryInformation >> 1;
  v10 = v9;
  if ( nSize >= v9 + 1 )
  {
    v11 = 0;
  }
  else
  {
    v10 = nSize - 1;
    v9 = nSize;
    v11 = 122;
  }
  RtlSetLastWin32Error(v11);
  memcpy_0(lpFilename, Src, 2LL * v10);
  result = v9;
  lpFilename[v10] = 0;
  return result;
}
