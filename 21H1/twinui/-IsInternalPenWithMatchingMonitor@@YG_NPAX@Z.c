/*
 * XREFs of ?IsInternalPenWithMatchingMonitor@@YG_NPAX@Z @ 0x1023609D
 * Callers:
 *     ?ObservedPenInput@CEdgeUiInput@@UAGJUtagPOINT@@HPAX@Z @ 0x10236270 (-ObservedPenInput@CEdgeUiInput@@UAGJUtagPOINT@@HPAX@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

char __thiscall IsInternalPenWithMatchingMonitor(void *this)
{
  char v2; // bl
  HMONITOR hMonitor; // [esp+8h] [ebp-480h]
  POINTER_DEVICE_INFO pointerDevice; // [esp+10h] [ebp-478h] BYREF
  tagMONITORINFO mi; // [esp+438h] [ebp-50h] BYREF
  RECT pointerDeviceRect; // [esp+46Ch] [ebp-1Ch] BYREF

  v2 = 0;
  if ( GetPointerDevice(this, &pointerDevice) )
  {
    if ( pointerDevice.displayOrientation == 1 )
    {
      *(_DWORD *)&pointerDevice.productString[519] = 0;
      memset(&mi, 0, 12);
      memset(&pointerDeviceRect, 0, sizeof(pointerDeviceRect));
      if ( GetPointerDeviceRects(this, &pointerDeviceRect, (RECT *)&pointerDevice.productString[519]) )
      {
        mi.cbSize = 40;
        memset(&mi.rcMonitor, 0, 0x24u);
        if ( GetMonitorInfoW(hMonitor, &mi) )
        {
          if ( mi.rcMonitor.left == *(_DWORD *)&pointerDevice.productString[513]
            && mi.rcMonitor.top == *(_DWORD *)&pointerDevice.productString[515]
            && mi.rcMonitor.right == *(_DWORD *)&pointerDevice.productString[517] )
          {
            return mi.rcMonitor.bottom == *(_DWORD *)&pointerDevice.productString[519];
          }
        }
      }
    }
  }
  return v2;
}
