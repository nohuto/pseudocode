/*
 * XREFs of ?_GetDpiForMonitorFromPoint@ImmersiveContextMenuHelper@@YGIPAUtagPOINT@@@Z @ 0x103D53D6
 * Callers:
 *     ?_GetRenderingDataForMenuItem@ImmersiveContextMenuHelper@@YGJW4ScaleType@DPIToPPIHelpers@@UtagMENUITEMINFOW@@PBGPAUtagPOINT@@AAV?$CSimplePointerArrayNewMem@UContextMenuRenderingData@@V?$CSimpleArrayStandardCompareHelper@PAUContextMenuRenderingData@@@@@@PAUContextMenuRenderingData@@W4ImmersiveContextMenuOptions@@PAPAU7@@Z @ 0x103D5424 (-_GetRenderingDataForMenuItem@ImmersiveContextMenuHelper@@YGJW4ScaleType@DPIToPPIHelpers@@UtagME.c)
 * Callees:
 *     ?SHComputeDPI@@YGXPAUHWND__@@PAH1@Z @ 0x103259C7 (-SHComputeDPI@@YGXPAUHWND__@@PAH1@Z.c)
 */

int __thiscall ImmersiveContextMenuHelper::_GetDpiForMonitorFromPoint(unsigned int *ecx0)
{
  unsigned int v1; // eax
  unsigned int v2; // ecx
  HMONITOR v3; // eax
  HWND__ v5; // [esp+0h] [ebp-10h] BYREF
  int *v6; // [esp+4h] [ebp-Ch] BYREF
  int v7; // [esp+8h] [ebp-8h] BYREF
  int v8; // [esp+Ch] [ebp-4h] BYREF

  if ( ecx0 )
  {
    v1 = *ecx0;
    v2 = ecx0[1];
  }
  else
  {
    v2 = 0;
    v1 = 0;
  }
  v3 = MonitorFromPoint((POINT)__PAIR64__(v2, v1), 2u);
  if ( (int)GetDpiForMonitor(v3, 0, &v7, &v6) >= 0 )
    return v7;
  SHComputeDPI(&v8, 0, &v5, (int *)v5.unused, v6);
  return v8;
}
