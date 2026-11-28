/*
 * XREFs of ?ReportPenAttached@PenSignalManagerImpl@@UAGJXZ @ 0x10149450
 * Callers:
 *     <none>
 * Callees:
 *     ?CloseInkWorkspace@PenSignalManagerImpl@@AAEJXZ @ 0x1035370C (-CloseInkWorkspace@PenSignalManagerImpl@@AAEJXZ.c)
 *     _anonymous_namespace_::IsPenWorkSpaceLaunchOnPenDetachEnabled @ 0x10353966 (_anonymous_namespace_--IsPenWorkSpaceLaunchOnPenDetachEnabled.c)
 *     ?PenAttached@PenSignalManagerTelemetry@@SGXXZ @ 0x10354532 (-PenAttached@PenSignalManagerTelemetry@@SGXXZ.c)
 */

int __stdcall PenSignalManagerImpl::ReportPenAttached(PenSignalManagerImpl *this)
{
  unsigned int v1; // ecx

  PenSignalManagerTelemetry::PenAttached();
  if ( (unsigned __int8)anonymous_namespace_::IsPenWorkSpaceLaunchOnPenDetachEnabled(v1) )
    PenSignalManagerImpl::CloseInkWorkspace((PenSignalManagerImpl *)((char *)this - 52));
  return 0;
}
