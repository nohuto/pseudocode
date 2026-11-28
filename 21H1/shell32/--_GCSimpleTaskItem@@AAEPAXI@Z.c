/*
 * XREFs of ??_GCSimpleTaskItem@@AAEPAXI@Z @ 0x69A8D9E7
 * Callers:
 *     ?Release@CSimpleTaskItem@@QAEKXZ @ 0x69A8E0B2 (-Release@CSimpleTaskItem@@QAEKXZ.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

LPVOID *__thiscall CSimpleTaskItem::`scalar deleting destructor'(LPVOID *this, unsigned int a2)
{
  CoTaskMemFree(this[8]);
  CoTaskMemFree(this[9]);
  CoTaskMemFree(this[10]);
  operator delete(this);
  return this;
}
