/*
 * XREFs of ?_Compare@CBitBucket@@AAEJJPBU_ITEMIDLIST_RELATIVE@@0@Z @ 0x69AF45F6
 * Callers:
 *     ?CompareIDs@CBitBucket@@UAGJJPBU_ITEMIDLIST_RELATIVE@@0@Z @ 0x69AF24F0 (-CompareIDs@CBitBucket@@UAGJJPBU_ITEMIDLIST_RELATIVE@@0@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_FolderFromIDList@CBitBucket@@AAEJPBU_ITEMIDLIST_RELATIVE@@ABU_GUID@@PAPAX@Z @ 0x69AF501F (-_FolderFromIDList@CBitBucket@@AAEJPBU_ITEMIDLIST_RELATIVE@@ABU_GUID@@PAPAX@Z.c)
 */

int __thiscall CBitBucket::_Compare(
        CBitBucket *this,
        unsigned int a2,
        const struct _ITEMIDLIST_RELATIVE *a3,
        const struct _ITEMIDLIST_RELATIVE *a4)
{
  int v4; // edi
  void *v6; // [esp+Ch] [ebp-8h] BYREF

  v4 = CBitBucket::_FolderFromIDList(this, a3, &_GUID_000214e6_0000_0000_c000_000000000046, &v6);
  if ( v4 >= 0 )
  {
    v4 = (*(int (__thiscall **)(_DWORD, void *, unsigned int, const struct _ITEMIDLIST_RELATIVE *, const struct _ITEMIDLIST_RELATIVE *))(*(_DWORD *)v6 + 28))(
           *(_DWORD *)(*(_DWORD *)v6 + 28),
           v6,
           a2,
           a3,
           a4);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v6 + 8))(*(_DWORD *)(*(_DWORD *)v6 + 8), v6);
  }
  return v4;
}
