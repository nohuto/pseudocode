/*
 * XREFs of ?ChangeWindowPosition@CHardwareButtonFlyout@@QAEXXZ @ 0x103C02D0
 * Callers:
 *     ?StopDismissTimer@CHardwareButtonFlyout@@QAEXXZ @ 0x103C24AE (-StopDismissTimer@CHardwareButtonFlyout@@QAEXXZ.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

void __thiscall CHardwareButtonFlyout::ChangeWindowPosition(CHardwareButtonFlyout *this)
{
  DirectUI::Element *v2; // ecx
  LONG *v3; // edi
  HMONITOR v4; // eax
  int v5; // eax
  bool v6; // zf
  int v7; // edx
  int v8; // ecx
  int v9; // eax
  DirectUI::Value *v10; // ecx
  const struct tagSIZE *Extent; // [esp+10h] [ebp-34h]
  struct DirectUI::Value *v12; // [esp+14h] [ebp-30h] BYREF
  tagMONITORINFO mi; // [esp+18h] [ebp-2Ch] BYREF

  v2 = (DirectUI::Element *)*((_DWORD *)this + 13);
  if ( v2 )
  {
    v12 = 0;
    v3 = (LONG *)((char *)this + 216);
    Extent = DirectUI::Element::GetExtent(v2, &v12);
    if ( !*((_DWORD *)this + 54) && !*((_DWORD *)this + 56) && !*((_DWORD *)this + 55) && !*((_DWORD *)this + 57) )
    {
      v4 = MonitorFromRect((LPCRECT)((char *)this + 216), 1u);
      mi.cbSize = 40;
      GetMonitorInfoW(v4, &mi);
      *v3 = mi.rcMonitor.left;
      *((_DWORD *)this + 55) = mi.rcMonitor.top;
      *((_DWORD *)this + 56) = mi.rcMonitor.right;
      *((_DWORD *)this + 57) = mi.rcMonitor.bottom;
      v3 = (LONG *)((char *)this + 216);
    }
    *((_DWORD *)this + 52) = ScaleRelativePixelsForDevice(0, 50.0);
    v5 = ScaleRelativePixelsForDevice(0, 60.0);
    v6 = *((_DWORD *)this + 60) == 0;
    v7 = *((_DWORD *)this + 52);
    *((_DWORD *)this + 53) = v5;
    if ( v6 )
      v8 = v7 + *v3;
    else
      v8 = *((_DWORD *)this + 56) - Extent->cx - v7;
    v9 = v5 + *((_DWORD *)this + 55);
    *((_DWORD *)this + 52) = v8;
    *((_DWORD *)this + 53) = v9;
    SetWindowPos(*((HWND *)this + 14), 0, v8, v9, 0, 0, 0x15u);
    v10 = v12;
    if ( v12 )
    {
      v12 = 0;
      DirectUI::Value::Release(v10);
    }
  }
}
