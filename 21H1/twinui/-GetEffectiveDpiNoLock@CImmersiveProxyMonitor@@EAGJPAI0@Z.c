/*
 * XREFs of ?GetEffectiveDpiNoLock@CImmersiveProxyMonitor@@EAGJPAI0@Z @ 0x102D7730
 * Callers:
 *     ?GetEffectiveDpi@CImmersiveProxyMonitor@@EAGJPAI0@Z @ 0x102D7680 (-GetEffectiveDpi@CImmersiveProxyMonitor@@EAGJPAI0@Z.c)
 * Callees:
 *     <none>
 */

int __stdcall CImmersiveProxyMonitor::GetEffectiveDpiNoLock(
        CImmersiveProxyMonitor *this,
        unsigned int *a2,
        unsigned int *a3)
{
  int v3; // eax
  _DWORD *v4; // eax

  v3 = *((_DWORD *)this + 10);
  if ( v3 && (v4 = *(_DWORD **)(v3 + 4)) != 0 )
  {
    GetDpiForMonitor(*v4, 0, a2, a3);
  }
  else
  {
    *a2 = 0;
    *a3 = 0;
  }
  return 0;
}
