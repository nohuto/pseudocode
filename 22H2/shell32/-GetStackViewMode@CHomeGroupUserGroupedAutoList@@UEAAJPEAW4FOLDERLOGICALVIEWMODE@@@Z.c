/*
 * XREFs of ?GetStackViewMode@CHomeGroupUserGroupedAutoList@@UEAAJPEAW4FOLDERLOGICALVIEWMODE@@@Z @ 0x1804AB5B0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?_EnsureAutoList@CHomeGroupUserGroupedAutoList@@AEAAJXZ @ 0x1804ACF18 (-_EnsureAutoList@CHomeGroupUserGroupedAutoList@@AEAAJXZ.c)
 */

__int64 __fastcall CHomeGroupUserGroupedAutoList::GetStackViewMode(
        CHomeGroupUserGroupedAutoList *this,
        enum FOLDERLOGICALVIEWMODE *a2)
{
  __int64 result; // rax

  *a2 = FLVM_UNSPECIFIED;
  result = CHomeGroupUserGroupedAutoList::_EnsureAutoList(this);
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, enum FOLDERLOGICALVIEWMODE *))(**((_QWORD **)this + 8) + 192LL))(
             *((_QWORD *)this + 8),
             a2);
  return result;
}
