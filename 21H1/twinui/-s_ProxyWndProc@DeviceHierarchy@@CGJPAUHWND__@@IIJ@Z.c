/*
 * XREFs of ?s_ProxyWndProc@DeviceHierarchy@@CGJPAUHWND__@@IIJ@Z @ 0x10406370
 * Callers:
 *     <none>
 * Callees:
 *     ?FireContentTransition@@YGJPAVElement@DirectUI@@0PAK@Z @ 0x1036A47A (-FireContentTransition@@YGJPAVElement@DirectUI@@0PAK@Z.c)
 *     ?_EvaluateSharingData@DeviceHierarchy@@AAEXXZ @ 0x10405A90 (-_EvaluateSharingData@DeviceHierarchy@@AAEXXZ.c)
 *     ?_LaunchTapSend@DeviceHierarchy@@AAEXXZ @ 0x10405CA7 (-_LaunchTapSend@DeviceHierarchy@@AAEXXZ.c)
 *     ?_ShowDevicesUI@DeviceHierarchy@@AAEJW4DEVICESFLOW_FLAGS@@@Z @ 0x1040612D (-_ShowDevicesUI@DeviceHierarchy@@AAEJW4DEVICESFLOW_FLAGS@@@Z.c)
 */

int __userpurge DeviceHierarchy::s_ProxyWndProc@<eax>(double a1@<st0>, HWND hWnd, UINT Msg, WPARAM wParam)
{
  int v4; // ebx
  LONG WindowLongW; // esi
  LPARAM v7; // [esp+0h] [ebp-8h]

  v4 = 0;
  WindowLongW = GetWindowLongW(hWnd, 0);
  if ( !WindowLongW )
    return DefWindowProcW(hWnd, Msg, wParam, v7);
  switch ( Msg )
  {
    case 0x401u:
      DeviceHierarchy::_EvaluateSharingData((DeviceHierarchy *)WindowLongW);
      if ( !*(_BYTE *)(WindowLongW + 266) )
        return v4;
      FireContentTransition(
        *(DirectUI::Element **)(WindowLongW + 276),
        *(DirectUI::Element **)(WindowLongW + 272),
        a1,
        0,
        (struct DirectUI::Element *)v7,
        (unsigned int *)HIDWORD(v7));
      *(_BYTE *)(WindowLongW + 266) = 0;
      goto LABEL_10;
    case 0x402u:
      DeviceHierarchy::_ShowDevicesUI((_DWORD *)WindowLongW, SHIDWORD(wParam));
      return v4;
    case 0x403u:
LABEL_10:
      DeviceHierarchy::_LaunchTapSend((DeviceHierarchy *)WindowLongW);
      return v4;
  }
  return DefWindowProcW(hWnd, Msg, wParam, v7);
}
