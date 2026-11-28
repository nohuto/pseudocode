/*
 * XREFs of ?SetHost@ProxyMonitorInfo@@QAEJPAUImmersiveMonitorInfo@@W4DisplayChangeSource@@PAW4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x1011227A
 * Callers:
 *     ?_SetProxyHost@CImmersiveMonitorManager@@AAEJPAUImmersiveMonitorInfo@@W4DisplayChangeSource@@@Z @ 0x10111C7D (-_SetProxyHost@CImmersiveMonitorManager@@AAEJPAUImmersiveMonitorInfo@@W4DisplayChangeSource@@@Z.c)
 * Callees:
 *     <none>
 */

int __thiscall ProxyMonitorInfo::SetHost(_DWORD *this, int a2, int a3, int *a4)
{
  int *v5; // ecx
  int v6; // ebx
  int v7; // esi
  _DWORD *v9; // [esp+8h] [ebp-4h]

  v5 = a4;
  *a4 = 0;
  v6 = this[1];
  v9 = this;
  this[1] = a2;
  if ( a2 )
  {
    if ( v6 )
    {
      v7 = *(_DWORD *)v6 != *(_DWORD *)a2 ? 72 : 64;
      if ( !EqualRect((const RECT *)(a2 + 32), (const RECT *)(v6 + 32)) )
        v7 |= 1u;
      if ( !EqualRect((const RECT *)(a2 + 48), (const RECT *)(v6 + 48)) )
        v7 |= 0x10u;
      if ( *(_DWORD *)(a2 + 64) != *(_DWORD *)(v6 + 64) )
        v7 |= 4u;
      v5 = a4;
      this = v9;
      if ( *(_BYTE *)(a2 + 28) != *(_BYTE *)(v6 + 28) )
        v7 |= 2u;
    }
    else
    {
      v7 = 95;
    }
    this[2] = v7;
    if ( a3 == 4 || a3 == 5 )
    {
      v7 |= 0x80u;
      this[2] = v7;
    }
    *v5 = v7;
  }
  return 0;
}
