/*
 * XREFs of TraceLoggingUnregister_EtwUnregister @ 0x1C00310C0
 * Callers:
 *     DllUnload @ 0x1C0039070 (DllUnload.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall TraceLoggingUnregister_EtwUnregister(__int64 a1)
{
  REGHANDLE v2; // rcx

  v2 = *(_QWORD *)(a1 + 32);
  *(_DWORD *)a1 = 0;
  *(_QWORD *)(a1 + 32) = 0LL;
  return EtwUnregister(v2);
}
