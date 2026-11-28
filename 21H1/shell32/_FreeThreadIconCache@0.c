/*
 * XREFs of _FreeThreadIconCache@0 @ 0x6996CF90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall FreeThreadIconCache()
{
  int *v0; // eax

  v0 = (int *)Global_WindowsStorage_tlsIconCache();
  return CachedSTAObject_SetObject(*v0, 0);
}
