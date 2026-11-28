/*
 * XREFs of BasepFreeActivationContextActivationBlock @ 0x1800F92D8
 * Callers:
 *     WriteFileEx @ 0x180073CB0 (WriteFileEx.c)
 *     ReadFileEx @ 0x180073DA0 (ReadFileEx.c)
 *     ReadDirectoryChangesExW @ 0x180079F30 (ReadDirectoryChangesExW.c)
 *     BasepIoCompletion @ 0x180123EB0 (BasepIoCompletion.c)
 * Callees:
 *     <none>
 */

BOOLEAN __fastcall BasepFreeActivationContextActivationBlock(_QWORD *P)
{
  void *v2; // rcx
  BOOLEAN result; // al

  if ( P )
  {
    v2 = (void *)P[3];
    if ( v2 )
    {
      RtlReleaseActivationContext(v2);
      P[3] = 0LL;
    }
    return RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  }
  return result;
}
