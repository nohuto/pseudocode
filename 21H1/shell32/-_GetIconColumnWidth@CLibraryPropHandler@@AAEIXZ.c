/*
 * XREFs of ?_GetIconColumnWidth@CLibraryPropHandler@@AAEIXZ @ 0x69CA0AFF
 * Callers:
 *     ?v_ApplyViewSettings@CLibraryPropHandler@@EAEJXZ @ 0x69CA2C60 (-v_ApplyViewSettings@CLibraryPropHandler@@EAEJXZ.c)
 * Callees:
 *     <none>
 */

int __thiscall CLibraryPropHandler::_GetIconColumnWidth(CLibraryPropHandler *this)
{
  int v1; // edi
  HDC DC; // eax
  HDC v3; // ebx
  int DeviceCaps; // esi
  int v5; // edi

  v1 = 22;
  DC = GetDC(0);
  v3 = DC;
  if ( DC )
  {
    DeviceCaps = GetDeviceCaps(DC, 88);
    v5 = MulDiv(8, 96, DeviceCaps);
    v1 = MulDiv(16, DeviceCaps, 96) + v5;
    ReleaseDC(0, v3);
  }
  return v1;
}
