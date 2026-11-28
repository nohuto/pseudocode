/*
 * XREFs of ??_GCThreadRefHost@@UAEPAXI@Z @ 0x69A26590
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ?WaitForRefs@CThreadRefHost@@QAEXXZ @ 0x69A27605 (-WaitForRefs@CThreadRefHost@@QAEXXZ.c)
 */

CThreadRefHost *__thiscall CThreadRefHost::`scalar deleting destructor'(CThreadRefHost *this, char a2)
{
  *(_DWORD *)this = &CThreadRefHost::`vftable';
  CThreadRefHost::WaitForRefs(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
