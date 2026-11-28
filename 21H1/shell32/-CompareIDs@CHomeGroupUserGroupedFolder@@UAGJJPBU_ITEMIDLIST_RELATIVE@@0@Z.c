/*
 * XREFs of ?CompareIDs@CHomeGroupUserGroupedFolder@@UAGJJPBU_ITEMIDLIST_RELATIVE@@0@Z @ 0x69C46820
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?ILGetSizeAndDepth@@YGIPBU_ITEMIDLIST_RELATIVE@@PAK@Z @ 0x6993F0FA (-ILGetSizeAndDepth@@YGIPBU_ITEMIDLIST_RELATIVE@@PAK@Z.c)
 *     _SHCompareResultFromInt@4 @ 0x6996B52D (_SHCompareResultFromInt@4.c)
 *     _memcmp @ 0x699A847B (_memcmp.c)
 *     ?_EnsureDelegateFolder@CHomeGroupUserGroupedFolder@@AAEJXZ @ 0x69C4929D (-_EnsureDelegateFolder@CHomeGroupUserGroupedFolder@@AAEJXZ.c)
 */

int __stdcall CHomeGroupUserGroupedFolder::CompareIDs(
        CHomeGroupUserGroupedFolder *this,
        unsigned int a2,
        const struct _ITEMIDLIST_RELATIVE *Buf1,
        const struct _ITEMIDLIST_RELATIVE *Buf2)
{
  int (__thiscall *v4)(_DWORD, _DWORD, unsigned int, const struct _ITEMIDLIST_RELATIVE *, const struct _ITEMIDLIST_RELATIVE *); // ecx
  unsigned int v6; // esi
  _DWORD *v7; // edx
  unsigned int v8; // eax
  int v9; // ecx
  size_t v10; // [esp-4h] [ebp-8h]

  if ( CHomeGroupUserGroupedFolder::_EnsureDelegateFolder((struct _GUID *)((char *)this - 12)) < 0 )
  {
    v6 = ILGetSizeAndDepth((unsigned __int16 *)Buf1, 0);
    v8 = ILGetSizeAndDepth((unsigned __int16 *)Buf2, v7);
    if ( v6 == v8 )
    {
      LODWORD(v10) = v6;
      v9 = memcmp(Buf1, Buf2, v10);
    }
    else
    {
      v9 = v6 < v8 ? 1 : -1;
    }
    return SHCompareResultFromInt(v9);
  }
  else
  {
    v4 = *(int (__thiscall **)(_DWORD, _DWORD, unsigned int, const struct _ITEMIDLIST_RELATIVE *, const struct _ITEMIDLIST_RELATIVE *))(**((_DWORD **)this + 14) + 28);
    return v4(v4, *((_DWORD *)this + 14), a2, Buf1, Buf2);
  }
}
