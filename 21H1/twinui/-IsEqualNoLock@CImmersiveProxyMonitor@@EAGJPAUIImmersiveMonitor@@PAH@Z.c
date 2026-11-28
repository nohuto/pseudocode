/*
 * XREFs of ?IsEqualNoLock@CImmersiveProxyMonitor@@EAGJPAUIImmersiveMonitor@@PAH@Z @ 0x102D7CA0
 * Callers:
 *     ?IsEqual@CImmersiveProxyMonitor@@EAGJPAUIImmersiveMonitor@@PAH@Z @ 0x102D7BB0 (-IsEqual@CImmersiveProxyMonitor@@EAGJPAUIImmersiveMonitor@@PAH@Z.c)
 * Callees:
 *     ?SHIsSameObject@@YGHPAUIUnknown@@0@Z @ 0x100C1E77 (-SHIsSameObject@@YGHPAUIUnknown@@0@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __stdcall CImmersiveProxyMonitor::IsEqualNoLock(CImmersiveProxyMonitor *this, int **a2, int *a3)
{
  int v3; // esi
  int v4; // eax

  v3 = 0;
  v4 = *(_DWORD *)(*((_DWORD *)this + 10) + 4);
  if ( v4 )
    return (*(int (__thiscall **)(_DWORD, _DWORD, int **, int *))(**(_DWORD **)(v4 + 8) + 92))(
             *(_DWORD *)(**(_DWORD **)(v4 + 8) + 92),
             *(_DWORD *)(v4 + 8),
             a2,
             a3);
  *a3 = SHIsSameObject(a2, (int **)this - 9);
  return v3;
}
