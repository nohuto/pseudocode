/*
 * XREFs of ?GetNMaxCandidate@CUASession@@UAEJW4_tagNMAXCOLS@@PAUSNMaxEntry@@@Z @ 0x69939950
 * Callers:
 *     ?_GarbageCollectSlow@CUADBLog@@IAEJXZ @ 0x699395B4 (-_GarbageCollectSlow@CUADBLog@@IAEJXZ.c)
 * Callees:
 *     <none>
 */

int __thiscall CUASession::GetNMaxCandidate(char *this, int a2, char *a3)
{
  int result; // eax

  result = 0;
  qmemcpy(a3, &this[532 * a2 + 20], 0x214u);
  return result;
}
