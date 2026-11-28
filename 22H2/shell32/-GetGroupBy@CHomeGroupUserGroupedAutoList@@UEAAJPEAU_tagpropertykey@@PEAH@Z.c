/*
 * XREFs of ?GetGroupBy@CHomeGroupUserGroupedAutoList@@UEAAJPEAU_tagpropertykey@@PEAH@Z @ 0x1804AA820
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?_EnsureAutoList@CHomeGroupUserGroupedAutoList@@AEAAJXZ @ 0x1804ACF18 (-_EnsureAutoList@CHomeGroupUserGroupedAutoList@@AEAAJXZ.c)
 */

__int64 __fastcall CHomeGroupUserGroupedAutoList::GetGroupBy(
        CHomeGroupUserGroupedAutoList *this,
        struct _tagpropertykey *a2,
        int *a3)
{
  __int64 result; // rax

  *a2 = PKEY_Null;
  *a3 = 1;
  result = CHomeGroupUserGroupedAutoList::_EnsureAutoList(this);
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, struct _tagpropertykey *, int *))(**((_QWORD **)this + 8) + 48LL))(
             *((_QWORD *)this + 8),
             a2,
             a3);
  return result;
}
