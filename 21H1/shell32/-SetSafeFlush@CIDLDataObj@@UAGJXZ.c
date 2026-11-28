/*
 * XREFs of ?SetSafeFlush@CIDLDataObj@@UAGJXZ @ 0x69970000
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CIDLDataObj::SetSafeFlush(CIDLDataObj *this)
{
  *((_BYTE *)this + 4) = 1;
  return 0;
}
