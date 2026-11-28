/*
 * XREFs of FreeThreadIconCache @ 0x1800D77E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 FreeThreadIconCache()
{
  unsigned int *v0; // rax

  v0 = (unsigned int *)Global_WindowsStorage_tlsIconCache();
  return CachedSTAObject_SetObject(*v0, 0LL);
}
