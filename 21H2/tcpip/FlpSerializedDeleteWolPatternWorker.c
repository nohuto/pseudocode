/*
 * XREFs of FlpSerializedDeleteWolPatternWorker @ 0x1C008C000
 * Callers:
 *     <none>
 * Callees:
 *     FlpDereferenceWolProviderInterface @ 0x1C008C1C4 (FlpDereferenceWolProviderInterface.c)
 *     FlpRemoveWolPattern @ 0x1C008C4B0 (FlpRemoveWolPattern.c)
 */

__int64 __fastcall FlpSerializedDeleteWolPatternWorker(__int64 a1, __int64 a2)
{
  void *v2; // rbx

  v2 = *(void **)(a2 + 40);
  FlpRemoveWolPattern(a1, v2);
  ExFreePoolWithTag(v2, 0);
  return FlpDereferenceWolProviderInterface(a1);
}
