/*
 * XREFs of ?ReconcileMonitorConnection@ImmersiveMonitorInfo@@QAEX_N0QBUtagRECT@@K@Z @ 0x100CECA9
 * Callers:
 *     ?_ReconcileMonitor@CImmersiveMonitorManager@@AAEXQBU_DISPLAY_DEVICEW@@PBG_N@Z @ 0x100CE620 (-_ReconcileMonitor@CImmersiveMonitorManager@@AAEXQBU_DISPLAY_DEVICEW@@PBG_N@Z.c)
 * Callees:
 *     <none>
 */

void __thiscall ImmersiveMonitorInfo::ReconcileMonitorConnection(
        ImmersiveMonitorInfo *this,
        bool a2,
        bool a3,
        RECT *lprc1,
        unsigned int a5)
{
  LONG *v6; // edi

  *((_BYTE *)this + 16) = 1;
  if ( *((_BYTE *)this + 17) != a2 )
  {
    *((_DWORD *)this + 5) |= 2u;
    *((_DWORD *)this + 6) |= 0x20u;
    *((_BYTE *)this + 17) = a2;
  }
  v6 = (LONG *)((char *)this + 32);
  if ( !EqualRect(lprc1, (const RECT *)this + 2) )
  {
    *v6 = lprc1->left;
    *((_DWORD *)this + 9) = lprc1->top;
    *((_DWORD *)this + 10) = lprc1->right;
    *((_DWORD *)this + 11) = lprc1->bottom;
    *((_DWORD *)this + 5) |= 2u;
    *((_DWORD *)this + 6) |= 1u;
  }
  if ( a5 != *((_DWORD *)this + 16) )
  {
    *((_DWORD *)this + 5) |= 2u;
    *((_DWORD *)this + 6) |= 4u;
    *((_DWORD *)this + 16) = a5;
  }
  if ( a3 != *((_BYTE *)this + 28) )
  {
    *((_DWORD *)this + 5) |= 2u;
    *((_DWORD *)this + 6) |= 2u;
    *((_BYTE *)this + 28) = a3;
  }
}
