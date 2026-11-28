/*
 * XREFs of K32GetDeviceDriverFileNameW @ 0x1800FF1F0
 * Callers:
 *     <none>
 * Callees:
 *     MultiByteToWideChar @ 0x180016D90 (MultiByteToWideChar.c)
 *     LocalFree @ 0x1800319F0 (LocalFree.c)
 *     LocalAlloc @ 0x180031B60 (LocalAlloc.c)
 *     K32GetDeviceDriverFileNameA @ 0x1800FF170 (K32GetDeviceDriverFileNameA.c)
 */

DWORD __stdcall K32GetDeviceDriverFileNameW(LPVOID ImageBase, LPWSTR lpFilename, DWORD nSize)
{
  CHAR *v6; // rax
  DWORD v7; // edi
  CHAR *v8; // rsi
  DWORD DeviceDriverFileNameA; // eax
  int v10; // r9d

  v6 = (CHAR *)LocalAlloc(0, nSize);
  v7 = 0;
  v8 = v6;
  if ( v6 )
  {
    DeviceDriverFileNameA = K32GetDeviceDriverFileNameA(ImageBase, v6, nSize);
    v10 = DeviceDriverFileNameA;
    if ( DeviceDriverFileNameA )
    {
      if ( DeviceDriverFileNameA < nSize )
        v10 = DeviceDriverFileNameA + 1;
      v7 = MultiByteToWideChar(0, 0, v8, v10, lpFilename, nSize) != 0 ? DeviceDriverFileNameA : 0;
    }
    LocalFree(v8);
    LODWORD(v6) = v7;
  }
  return (unsigned int)v6;
}
