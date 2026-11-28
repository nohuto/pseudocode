/*
 * XREFs of _SHIsTempDisplayMode@0 @ 0x69C67198
 * Callers:
 *     ?_EnumDone@CSFToolbar@@MAEXPAU_DPA@@0@Z @ 0x69CD8FB0 (-_EnumDone@CSFToolbar@@MAEXPAU_DPA@@0@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 */

int __stdcall SHIsTempDisplayMode()
{
  int v0; // ebx
  HDC DC; // edi
  int DeviceCaps; // esi
  size_t v4; // [esp-4h] [ebp-F0h]
  int v5; // [esp+8h] [ebp-E4h]
  DEVMODEW DevMode; // [esp+Ch] [ebp-E0h] BYREF

  LODWORD(v4) = 220;
  v0 = 0;
  memset(&DevMode, 0, v4);
  DevMode.dmSize = 220;
  if ( !GetSystemMetrics(4096) && !GetSystemMetrics(8193) )
  {
    if ( EnumDisplaySettingsW(0, 0xFFFFFFFE, &DevMode) )
    {
      if ( DevMode.dmPelsWidth )
      {
        if ( DevMode.dmPelsHeight )
        {
          DC = GetDC(0);
          DeviceCaps = GetDeviceCaps(DC, 8);
          v5 = GetDeviceCaps(DC, 10);
          ReleaseDC(0, DC);
          if ( DeviceCaps != DevMode.dmPelsWidth || v5 != DevMode.dmPelsHeight )
            return 1;
        }
      }
    }
  }
  return v0;
}
