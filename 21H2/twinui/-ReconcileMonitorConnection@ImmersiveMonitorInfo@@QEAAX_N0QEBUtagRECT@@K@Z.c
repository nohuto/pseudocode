/*
 * XREFs of ?ReconcileMonitorConnection@ImmersiveMonitorInfo@@QEAAX_N0QEBUtagRECT@@K@Z @ 0x18003D934
 * Callers:
 *     ?_ReconcileMonitor@CImmersiveMonitorManager@@AEAAXQEBU_DISPLAY_DEVICEW@@PEBG_N@Z @ 0x18003CFF0 (-_ReconcileMonitor@CImmersiveMonitorManager@@AEAAXQEBU_DISPLAY_DEVICEW@@PEBG_N@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall ImmersiveMonitorInfo::ReconcileMonitorConnection(
        ImmersiveMonitorInfo *this,
        char a2,
        char a3,
        const struct tagRECT *const a4,
        unsigned int a5)
{
  *((_BYTE *)this + 32) = 1;
  if ( *((_BYTE *)this + 33) != a2 )
  {
    *((_DWORD *)this + 9) |= 2u;
    *((_DWORD *)this + 10) |= 0x20u;
    *((_BYTE *)this + 33) = a2;
  }
  if ( !EqualRect(a4, (const RECT *)this + 3) )
  {
    *((struct tagRECT *)this + 3) = *a4;
    *((_DWORD *)this + 9) |= 2u;
    *((_DWORD *)this + 10) |= 1u;
  }
  if ( a5 != *((_DWORD *)this + 20) )
  {
    *((_DWORD *)this + 9) |= 2u;
    *((_DWORD *)this + 10) |= 4u;
    *((_DWORD *)this + 20) = a5;
  }
  if ( a3 != *((_BYTE *)this + 44) )
  {
    *((_DWORD *)this + 9) |= 2u;
    *((_DWORD *)this + 10) |= 2u;
    *((_BYTE *)this + 44) = a3;
  }
}
