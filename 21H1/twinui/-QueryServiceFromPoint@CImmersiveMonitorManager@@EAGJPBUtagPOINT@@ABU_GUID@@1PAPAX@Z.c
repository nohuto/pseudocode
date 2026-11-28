/*
 * XREFs of ?QueryServiceFromPoint@CImmersiveMonitorManager@@EAGJPBUtagPOINT@@ABU_GUID@@1PAPAX@Z @ 0x100A1760
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __stdcall CImmersiveMonitorManager::QueryServiceFromPoint(
        CImmersiveMonitorManager *this,
        const struct tagPOINT *a2,
        const struct _GUID *a3,
        const struct _GUID *a4,
        void **a5)
{
  HMONITOR v5; // eax

  *a5 = 0;
  v5 = MonitorFromPoint(*a2, 0);
  if ( v5 )
    return (*(int (__thiscall **)(_DWORD, CImmersiveMonitorManager *, HMONITOR, const struct _GUID *, const struct _GUID *, void **))(*(_DWORD *)this + 36))(
             *(_DWORD *)(*(_DWORD *)this + 36),
             this,
             v5,
             a3,
             a4,
             a5);
  else
    return -2147023728;
}
