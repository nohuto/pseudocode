/*
 * XREFs of CleanupMemoryUsageTracking @ 0x1C00ED080
 * Callers:
 *     InitializeMemoryUsageTracking @ 0x1C00ED3CC (InitializeMemoryUsageTracking.c)
 * Callees:
 *     <none>
 */

LONG_PTR CleanupMemoryUsageTracking()
{
  LONG_PTR result; // rax

  if ( HighNonPagedPoolEvent )
    result = ObfDereferenceObject(HighNonPagedPoolEvent);
  if ( LowNonPagedPoolEvent )
    result = ObfDereferenceObject(LowNonPagedPoolEvent);
  if ( LowMemoryEvent )
    result = ObfDereferenceObject(LowMemoryEvent);
  if ( LowPagedPoolEvent )
    result = ObfDereferenceObject(LowPagedPoolEvent);
  if ( HighMemoryEvent )
    result = ObfDereferenceObject(HighMemoryEvent);
  if ( HighPagedPoolEvent )
    return ObfDereferenceObject(HighPagedPoolEvent);
  return result;
}
