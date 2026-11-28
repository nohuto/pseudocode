/*
 * XREFs of ?Release@CEndpointMonitor@@UAGKXZ @ 0x103C39E0
 * Callers:
 *     ??1CEndpointManager@@QAE@XZ @ 0x103C3316 (--1CEndpointManager@@QAE@XZ.c)
 *     ?CreateNewDeviceMonitor@CEndpointManager@@AAEJPBG@Z @ 0x103C343B (-CreateNewDeviceMonitor@CEndpointManager@@AAEJPBG@Z.c)
 * Callees:
 *     ??1CEndpointMonitor@@QAE@XZ @ 0x103C3A57 (--1CEndpointMonitor@@QAE@XZ.c)
 */

signed __int32 __stdcall CEndpointMonitor::Release(CEndpointMonitor *this)
{
  signed __int32 v1; // edi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 5);
  if ( !v1 && this )
  {
    CEndpointMonitor::~CEndpointMonitor(this);
    operator delete(this);
  }
  return v1;
}
