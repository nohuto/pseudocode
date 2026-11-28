/*
 * XREFs of ?_ShowMountedVolumeProperties@@YGHPBGPAUHWND__@@@Z @ 0x69A59315
 * Callers:
 *     _SHObjectProperties@16 @ 0x69A59410 (_SHObjectProperties@16.c)
 * Callees:
 *     ?SHCoInitialize@@YGJXZ @ 0x69913601 (-SHCoInitialize@@YGJXZ.c)
 *     _ShowMountedVolumeProperties@8 @ 0x69B823F7 (_ShowMountedVolumeProperties@8.c)
 */

int __fastcall _ShowMountedVolumeProperties(unsigned __int16 *a1, HWND a2)
{
  HRESULT v4; // ebx
  int v5; // esi

  v4 = SHCoInitialize();
  v5 = ShowMountedVolumeProperties(a1, a2);
  if ( !v4 )
    CoUninitialize();
  return v5;
}
