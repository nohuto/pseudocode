/*
 * XREFs of HimetricToPixels @ 0x69B39A17
 * Callers:
 *     ?_OnOuterTTNeedText@CMVPEditControl@@AAEJPAUtagNMTTDISPINFOW@@@Z @ 0x69B3D88A (-_OnOuterTTNeedText@CMVPEditControl@@AAEJPAUtagNMTTDISPINFOW@@@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall HimetricToPixels(int a1, _DWORD *a2, int *a3)
{
  HDC DC; // eax
  HDC v4; // esi
  int DeviceCaps; // edi
  int v6; // ebx
  int result; // eax

  DC = GetDC(0);
  v4 = DC;
  if ( DC )
  {
    DeviceCaps = GetDeviceCaps(DC, 88);
    v6 = GetDeviceCaps(v4, 90);
  }
  else
  {
    DeviceCaps = 1;
    v6 = 1;
  }
  *a3 = (DeviceCaps * *a2 + 1270) / 2540;
  result = (v6 * a2[1] + 1270) / 2540;
  a3[1] = result;
  if ( v4 )
    return ReleaseDC(0, v4);
  return result;
}
