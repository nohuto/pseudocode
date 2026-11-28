/*
 * XREFs of ?DUI_Shell32_StartDeferUninitialization@@YGXXZ @ 0x698F8EF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __stdcall DUI_Shell32_StartDeferUninitialization()
{
  char *Value; // eax

  Value = (char *)TlsGetValue(g_tlsDUIDeferUninitialization);
  TlsSetValue(g_tlsDUIDeferUninitialization, Value + 1);
  AcquireSRWLockExclusive(&g_srwDirectUILock);
  ++g_cDirectUIDeferred;
  ReleaseSRWLockExclusive(&g_srwDirectUILock);
}
