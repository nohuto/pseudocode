/*
 * XREFs of sub_1804D3470 @ 0x1804D3470
 * Callers:
 *     sub_180562620 @ 0x180562620 (sub_180562620.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 */

__int64 sub_1804D3470()
{
  unsigned int v0; // esi
  HDC DC; // rdi
  int DeviceCaps; // ebx
  int v3; // ebp
  DEVMODEW DevMode; // [rsp+20h] [rbp-F8h] BYREF

  v0 = 0;
  memset(&DevMode, 0, sizeof(DevMode));
  DevMode.dmSize = 220;
  if ( !GetSystemMetrics(4096) && !GetSystemMetrics(8193) )
  {
    if ( EnumDisplaySettingsW(0LL, 0xFFFFFFFE, &DevMode) )
    {
      if ( DevMode.dmPelsWidth )
      {
        if ( DevMode.dmPelsHeight )
        {
          DC = GetDC(0LL);
          DeviceCaps = GetDeviceCaps(DC, 8);
          v3 = GetDeviceCaps(DC, 10);
          ReleaseDC(0LL, DC);
          if ( DeviceCaps != DevMode.dmPelsWidth || v3 != DevMode.dmPelsHeight )
            return 1;
        }
      }
    }
  }
  return v0;
}
