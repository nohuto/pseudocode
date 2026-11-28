/*
 * XREFs of ?Release@CHomeGroupUserGroupedAutoList@@UAGKXZ @ 0x69C48840
 * Callers:
 *     ?Release@CHomeGroupUserGroupedAutoList@@W3AGKXZ @ 0x699B28F0 (-Release@CHomeGroupUserGroupedAutoList@@W3AGKXZ.c)
 *     ?Release@CHomeGroupUserGroupedAutoList@@W7AGKXZ @ 0x699B2900 (-Release@CHomeGroupUserGroupedAutoList@@W7AGKXZ.c)
 *     ?s_CreateInstance@CHomeGroupUserGroupedAutoList@@SGJPAUITopViewDescription@@ABU_GUID@@PAUIShellItem@@1PAPAX@Z @ 0x69C4976D (-s_CreateInstance@CHomeGroupUserGroupedAutoList@@SGJPAUITopViewDescription@@ABU_GUID@@PAUIShellI.c)
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1CHomeGroupUserGroupedAutoList@@AAE@XZ @ 0x69C46272 (--1CHomeGroupUserGroupedAutoList@@AAE@XZ.c)
 */

signed __int32 __stdcall CHomeGroupUserGroupedAutoList::Release(CHomeGroupUserGroupedAutoList *this)
{
  signed __int32 v1; // edi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 3);
  if ( !v1 && this )
  {
    CHomeGroupUserGroupedAutoList::~CHomeGroupUserGroupedAutoList(this);
    operator delete(this);
  }
  return v1;
}
