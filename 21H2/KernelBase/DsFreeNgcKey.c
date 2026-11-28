/*
 * XREFs of DsFreeNgcKey @ 0x1800DFE20
 * Callers:
 *     <none>
 * Callees:
 *     IsDsWriteNgcKeyWWorkerPresent @ 0x180090708 (IsDsWriteNgcKeyWWorkerPresent.c)
 */

char __fastcall DsFreeNgcKey(__int64 a1)
{
  char result; // al

  result = IsDsWriteNgcKeyWWorkerPresent();
  if ( result )
    return DsFreeNgcKeyWorker(a1);
  return result;
}
