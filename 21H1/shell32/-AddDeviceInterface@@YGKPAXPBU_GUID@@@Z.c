/*
 * XREFs of ?AddDeviceInterface@@YGKPAXPBU_GUID@@@Z @ 0x69CF3514
 * Callers:
 *     _GetUSBDiskSpeedInformation@8 @ 0x69CF3988 (_GetUSBDiskSpeedInformation@8.c)
 * Callees:
 *     <none>
 */

DWORD __fastcall AddDeviceInterface(int a1, int a2)
{
  int v2; // esi

  v2 = 0;
  if ( !DevObjGetClassDevs(a1, a2, 0, 18, 0, 0) )
    return GetLastError();
  return v2;
}
