/*
 * XREFs of ?WasTaskbarAdjusted@@YG_NPBUtagRECT@@0@Z @ 0x69D0C3DB
 * Callers:
 *     ?UpdateWorkAreaGrid@IconLayoutEngine@@QAEJPBUWorkAreaWithDPI@@IPAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@PA_N@Z @ 0x6995397F (-UpdateWorkAreaGrid@IconLayoutEngine@@QAEJPBUWorkAreaWithDPI@@IPAVWorkAreaChangeActivity@Desktop.c)
 * Callees:
 *     <none>
 */

bool __fastcall WasTaskbarAdjusted(_DWORD *a1, _DWORD *a2)
{
  int v2; // ebx
  bool result; // al

  v2 = (*a1 != *a2) + (a1[1] != a2[1]) + (a1[2] != a2[2]) + (a1[3] != a2[3]);
  result = 1;
  if ( v2 != 1 )
    return v2 == 2;
  return result;
}
