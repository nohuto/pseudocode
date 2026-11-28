/*
 * XREFs of ??_GCSimpleItemResourcesEnum@CSimpleItemResources@@UAEPAXI@Z @ 0x69AD2F00
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

LPVOID *__thiscall CSimpleItemResources::CSimpleItemResourcesEnum::`scalar deleting destructor'(LPVOID *this, char a2)
{
  if ( this[3] )
  {
    CoTaskMemFree(this[3]);
    this[3] = 0;
  }
  this[4] = 0;
  this[6] = 0;
  this[2] = (LPVOID)-1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
