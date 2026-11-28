/*
 * XREFs of ?ExitBitmapAnimationMode@COperationStatusTileRateChart@@QAEJXZ @ 0x69B1D118
 * Callers:
 *     ?ExitTileAnimationDuiBitmapPaintMode@COperationStatusTile@@UAGJXZ @ 0x69B1D260 (-ExitTileAnimationDuiBitmapPaintMode@COperationStatusTile@@UAGJXZ.c)
 * Callees:
 *     <none>
 */

int __thiscall COperationStatusTileRateChart::ExitBitmapAnimationMode(COperationStatusTileRateChart *this)
{
  int v2; // ebx
  LONG WindowLongW; // eax

  if ( !*((_BYTE *)this + 2017) )
    return -2147418113;
  v2 = 0;
  *((_BYTE *)this + 2017) = 0;
  if ( *((_BYTE *)this + 2016) )
  {
    WindowLongW = GetWindowLongW(*((HWND *)this + 3), -20);
    SetWindowLongW(*((HWND *)this + 3), -20, WindowLongW | 0x400000);
  }
  return v2;
}
