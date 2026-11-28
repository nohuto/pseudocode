/*
 * XREFs of TcpTemplatesShutdown @ 0x1C0119CD8
 * Callers:
 *     TcpTemplatesInit @ 0x1C0119C3C (TcpTemplatesInit.c)
 *     NlCleanup @ 0x1C023355C (NlCleanup.c)
 * Callees:
 *     <none>
 */

NTSTATUS TcpTemplatesShutdown()
{
  unsigned __int64 i; // rbx
  NTSTATUS result; // eax

  for ( i = 0LL; i < 0x20; i += 8LL )
    result = FwpsCalloutUnregisterByKey0(*(const GUID **)((char *)&TemplateCalloutKeys + i));
  return result;
}
