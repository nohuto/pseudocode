/*
 * XREFs of ??_GCTransitionCscScopeOnlineTask@@UAEPAXI@Z @ 0x69C0F0A0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

CTransitionCscScopeOnlineTask *__thiscall CTransitionCscScopeOnlineTask::`scalar deleting destructor'(
        CTransitionCscScopeOnlineTask *this,
        char a2)
{
  *(_DWORD *)this = &CComTask<CCscComTaskContext>::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
