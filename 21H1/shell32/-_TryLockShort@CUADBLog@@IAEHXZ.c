/*
 * XREFs of ?_TryLockShort@CUADBLog@@IAEHXZ @ 0x6991807F
 * Callers:
 *     ?AddUserTime@CUADBLog@@QAEJPBGKPAH@Z @ 0x69917F70 (-AddUserTime@CUADBLog@@QAEJPBGKPAH@Z.c)
 *     ?IncCount@CUADBLog@@QAEJPBGW4_tagCOUNTTYPE@@@Z @ 0x69963F0E (-IncCount@CUADBLog@@QAEJPBGW4_tagCOUNTTYPE@@@Z.c)
 *     ?DeleteEntry2@CUADBLog@@QAEJPBGH@Z @ 0x69C9725D (-DeleteEntry2@CUADBLog@@QAEJPBGH@Z.c)
 *     ?RenameEntry@CUADBLog@@QAEJPBG0@Z @ 0x69C975E5 (-RenameEntry@CUADBLog@@QAEJPBG0@Z.c)
 *     ?SetCount@CUADBLog@@QAEJPBGW4_tagCOUNTTYPE@@I@Z @ 0x69C976C1 (-SetCount@CUADBLog@@QAEJPBGW4_tagCOUNTTYPE@@I@Z.c)
 *     ?SetExcludeNewAppFromMFU@CUADBLog@@QAEJPBGH@Z @ 0x69C9775A (-SetExcludeNewAppFromMFU@CUADBLog@@QAEJPBGH@Z.c)
 *     ?SetFileTime@CUADBLog@@QAEJPBGPBU_FILETIME@@@Z @ 0x69C97829 (-SetFileTime@CUADBLog@@QAEJPBGPBU_FILETIME@@@Z.c)
 *     ?SetUserTime@CUADBLog@@QAEJPBGKPAH@Z @ 0x69C978B6 (-SetUserTime@CUADBLog@@QAEJPBGKPAH@Z.c)
 * Callees:
 *     <none>
 */

int __thiscall CUADBLog::_TryLockShort(_RTL_CRITICAL_SECTION *this)
{
  int v2; // edi
  _RTL_CRITICAL_SECTION *v3; // ebx
  _RTL_CRITICAL_SECTION *p_RecursionCount; // esi

  v2 = 0;
  v3 = this + 1;
  EnterCriticalSection(this + 1);
  p_RecursionCount = (_RTL_CRITICAL_SECTION *)&this->RecursionCount;
  if ( TryEnterCriticalSection(p_RecursionCount) )
  {
    v2 = 1;
    LeaveCriticalSection(p_RecursionCount);
  }
  else
  {
    LeaveCriticalSection(v3);
  }
  return v2;
}
