/*
 * XREFs of ?GetFlags@CDrawProgressBase@@UAGJPAH@Z @ 0x69970B20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CDrawProgressBase::GetFlags(CDrawProgressBase *this, int *a2)
{
  *a2 = *((_DWORD *)this + 8);
  return 0;
}
