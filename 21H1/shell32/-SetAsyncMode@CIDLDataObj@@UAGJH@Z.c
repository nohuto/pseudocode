/*
 * XREFs of ?SetAsyncMode@CIDLDataObj@@UAGJH@Z @ 0x69A78CE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CIDLDataObj::SetAsyncMode(CIDLDataObj *this, int a2)
{
  *((_BYTE *)this + 34) = a2 != 0;
  return 0;
}
