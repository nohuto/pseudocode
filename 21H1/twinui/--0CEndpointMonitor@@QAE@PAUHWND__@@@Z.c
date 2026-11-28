/*
 * XREFs of ??0CEndpointMonitor@@QAE@PAUHWND__@@@Z @ 0x103C3A25
 * Callers:
 *     ?CreateNewDeviceMonitor@CEndpointManager@@AAEJPBG@Z @ 0x103C343B (-CreateNewDeviceMonitor@CEndpointManager@@AAEJPBG@Z.c)
 * Callees:
 *     ??0IRudeWindowManagerEvents@@QAE@XZ @ 0x100A9CF3 (--0IRudeWindowManagerEvents@@QAE@XZ.c)
 */

CEndpointMonitor *__thiscall CEndpointMonitor::CEndpointMonitor(CEndpointMonitor *this, HWND a2)
{
  CEndpointMonitor *result; // eax

  IRudeWindowManagerEvents::IRudeWindowManagerEvents(this);
  *(_DWORD *)this = &CEndpointMonitor::`vftable';
  *((_BYTE *)this + 4) = 0;
  *((_DWORD *)this + 3) = 0;
  *((_DWORD *)this + 4) = 0;
  *((_DWORD *)this + 6) = a2;
  result = this;
  *((_DWORD *)this + 5) = 1;
  return result;
}
