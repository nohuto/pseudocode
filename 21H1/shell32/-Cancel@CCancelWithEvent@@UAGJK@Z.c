/*
 * XREFs of ?Cancel@CCancelWithEvent@@UAGJK@Z @ 0x69C63CC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CCancelWithEvent::Cancel(HANDLE *this, unsigned int a2)
{
  SetEvent(this[2]);
  return 0;
}
