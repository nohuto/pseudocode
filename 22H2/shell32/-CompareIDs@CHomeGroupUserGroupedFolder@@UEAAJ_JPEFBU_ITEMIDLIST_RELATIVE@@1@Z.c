/*
 * XREFs of ?CompareIDs@CHomeGroupUserGroupedFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x1804A9930
 * Callers:
 *     <none>
 * Callees:
 *     ?ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z @ 0x1800793E8 (-ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z.c)
 *     memcmp_0 @ 0x18015145B (memcmp_0.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?_EnsureDelegateFolder@CHomeGroupUserGroupedFolder@@AEAAJXZ @ 0x1804AD1C4 (-_EnsureDelegateFolder@CHomeGroupUserGroupedFolder@@AEAAJXZ.c)
 */

__int64 __fastcall CHomeGroupUserGroupedFolder::CompareIDs(
        CHomeGroupUserGroupedFolder *this,
        __int64 a2,
        const struct _ITEMIDLIST_RELATIVE *a3,
        const struct _ITEMIDLIST_RELATIVE *a4)
{
  unsigned int v8; // ebx
  size_t v9; // rdi
  unsigned int *v10; // rdx
  unsigned int v11; // eax
  int v12; // eax

  v8 = 0;
  if ( (int)CHomeGroupUserGroupedFolder::_EnsureDelegateFolder((CHomeGroupUserGroupedFolder *)((char *)this - 24)) < 0 )
  {
    v9 = (unsigned int)ILGetSizeAndDepth(a3, 0LL);
    v11 = ILGetSizeAndDepth(a4, v10);
    if ( (_DWORD)v9 == v11 )
    {
      v12 = memcmp_0(a3, a4, v9);
      if ( v12 >= 0 )
        LOBYTE(v8) = v12 > 0;
      else
        return 0xFFFF;
    }
    else
    {
      return (unsigned int)v9 < v11 ? 1 : 0xFFFF;
    }
  }
  else
  {
    return (*(unsigned int (__fastcall **)(_QWORD, __int64, const struct _ITEMIDLIST_RELATIVE *, const struct _ITEMIDLIST_RELATIVE *))(**((_QWORD **)this + 14) + 56LL))(
             *((_QWORD *)this + 14),
             a2,
             a3,
             a4);
  }
  return v8;
}
