/*
 * XREFs of ?_ShowMountedVolumeProperties@@YAHPEBGPEAUHWND__@@@Z @ 0x18022B0DC
 * Callers:
 *     SHObjectProperties @ 0x18022B280 (SHObjectProperties.c)
 * Callees:
 *     ?SHCoInitialize@@YAJXZ @ 0x180078E50 (-SHCoInitialize@@YAJXZ.c)
 *     ShowMountedVolumeProperties @ 0x1803A8784 (ShowMountedVolumeProperties.c)
 */

__int64 __fastcall _ShowMountedVolumeProperties(unsigned __int16 *a1, HWND hWnd)
{
  HRESULT v4; // esi
  unsigned int v5; // ebx

  v4 = SHCoInitialize();
  v5 = ShowMountedVolumeProperties(a1, hWnd);
  if ( !v4 )
    CoUninitialize();
  return v5;
}
