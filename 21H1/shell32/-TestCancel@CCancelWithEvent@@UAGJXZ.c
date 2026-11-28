/*
 * XREFs of ?TestCancel@CCancelWithEvent@@UAGJXZ @ 0x69C63DB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __stdcall CCancelWithEvent::TestCancel(HANDLE *this)
{
  return WaitForSingleObject(this[2], 0) != 258 ? 0x80010002 : 0;
}
