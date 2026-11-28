/*
 * XREFs of ?GetEffectiveDpiNoLock@CImmersiveMonitor@@EAGJPAI0@Z @ 0x102D76F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CImmersiveMonitor::GetEffectiveDpiNoLock(CImmersiveMonitor *this, unsigned int *a2, unsigned int *a3)
{
  int v3; // ecx
  _DWORD *v4; // eax

  v3 = -2147023435;
  *a2 = 0;
  *a3 = 0;
  v4 = (_DWORD *)*((_DWORD *)this + 10);
  if ( v4 )
    return GetDpiForMonitor(*v4, 0, a2, a3);
  return v3;
}
