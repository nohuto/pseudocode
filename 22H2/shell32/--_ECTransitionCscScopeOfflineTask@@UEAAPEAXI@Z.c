/*
 * XREFs of ??_ECTransitionCscScopeOfflineTask@@UEAAPEAXI@Z @ 0x18045D5F0
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CTransitionCscScopeOfflineTask *__fastcall CTransitionCscScopeOfflineTask::`vector deleting destructor'(
        CTransitionCscScopeOfflineTask *this,
        char a2)
{
  *(_QWORD *)this = &CComTask<CCscComTaskContext>::`vftable';
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x28);
  return this;
}
