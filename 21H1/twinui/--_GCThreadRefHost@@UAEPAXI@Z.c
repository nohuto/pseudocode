/*
 * XREFs of ??_GCThreadRefHost@@UAEPAXI@Z @ 0x1035D310
 * Callers:
 *     <none>
 * Callees:
 *     ?WaitForRefs@CThreadRefHost@@QAEXXZ @ 0x1035D99E (-WaitForRefs@CThreadRefHost@@QAEXXZ.c)
 */

CThreadRefHost *__thiscall CThreadRefHost::`scalar deleting destructor'(CThreadRefHost *this, char a2)
{
  *(_DWORD *)this = &CThreadRefHost::`vftable';
  CThreadRefHost::WaitForRefs(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
