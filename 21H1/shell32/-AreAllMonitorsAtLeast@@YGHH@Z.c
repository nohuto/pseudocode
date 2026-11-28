/*
 * XREFs of ?AreAllMonitorsAtLeast@@YGHH@Z @ 0x69A8E6DE
 * Callers:
 *     ?_SetLayeredDragging@CDragDropHelper@@AAEJPAUSHDRAGIMAGE@@@Z @ 0x69A91764 (-_SetLayeredDragging@CDragDropHelper@@AAEJPAUSHDRAGIMAGE@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 */

int __cdecl AreAllMonitorsAtLeast()
{
  int v0; // edi
  signed int v1; // esi
  HDC DCW; // eax
  HDC v3; // ebx
  size_t v5; // [esp-4h] [ebp-364h]
  _DISPLAY_DEVICEW DisplayDevice; // [esp+10h] [ebp-350h] BYREF

  v0 = 1;
  v1 = 0;
  do
  {
    if ( v1 >= 16 )
      break;
    LODWORD(v5) = 836;
    memset(DisplayDevice.DeviceName, 0, v5);
    DisplayDevice.cb = 840;
    if ( EnumDisplayDevicesW(0, v1, &DisplayDevice, 0) )
    {
      if ( (DisplayDevice.StateFlags & 1) != 0 )
      {
        DCW = CreateDCW(0, DisplayDevice.DeviceName, 0, 0);
        v3 = DCW;
        if ( DCW )
        {
          if ( GetDeviceCaps(DCW, 12) < 16 )
            v0 = 0;
          DeleteDC(v3);
        }
      }
    }
    ++v1;
  }
  while ( v0 );
  return v0;
}
