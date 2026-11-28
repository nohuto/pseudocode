/*
 * XREFs of ?SetFlags@CDrawProgressBase@@UAGJHH@Z @ 0x699717D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CDrawProgressBase::SetFlags(CDrawProgressBase *this, int a2, int a3)
{
  int result; // eax

  result = 0;
  *((_DWORD *)this + 8) = a3 & a2 | *((_DWORD *)this + 8) & ~a3 | 2;
  return result;
}
