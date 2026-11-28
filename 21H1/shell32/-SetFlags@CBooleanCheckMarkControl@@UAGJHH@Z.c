/*
 * XREFs of ?SetFlags@CBooleanCheckMarkControl@@UAGJHH@Z @ 0x699717A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CBooleanCheckMarkControl::SetFlags(CBooleanCheckMarkControl *this, int a2, int a3)
{
  int result; // eax

  result = 0;
  *((_DWORD *)this + 4) = a3 & a2 | *((_DWORD *)this + 4) & ~a3 | 2;
  return result;
}
