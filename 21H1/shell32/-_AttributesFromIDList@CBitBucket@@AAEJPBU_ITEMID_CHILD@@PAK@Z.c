/*
 * XREFs of ?_AttributesFromIDList@CBitBucket@@AAEJPBU_ITEMID_CHILD@@PAK@Z @ 0x69AF424B
 * Callers:
 *     ?GetAttributesOf@CBitBucket@@UAGJIPBQBU_ITEMID_CHILD@@PAK@Z @ 0x69AF2EC0 (-GetAttributesOf@CBitBucket@@UAGJIPBQBU_ITEMID_CHILD@@PAK@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_FolderFromIDList@CBitBucket@@AAEJPBU_ITEMIDLIST_RELATIVE@@ABU_GUID@@PAPAX@Z @ 0x69AF501F (-_FolderFromIDList@CBitBucket@@AAEJPBU_ITEMIDLIST_RELATIVE@@ABU_GUID@@PAPAX@Z.c)
 */

int __thiscall CBitBucket::_AttributesFromIDList(CBitBucket *this, const struct _ITEMID_CHILD *a2, unsigned int *a3)
{
  int v3; // edi
  const struct _ITEMID_CHILD *v5; // [esp+8h] [ebp-Ch] BYREF
  void *v6; // [esp+Ch] [ebp-8h] BYREF

  v5 = a2;
  v3 = CBitBucket::_FolderFromIDList(this, a2, &_GUID_000214e6_0000_0000_c000_000000000046, &v6);
  if ( v3 >= 0 )
  {
    v3 = (*(int (__thiscall **)(_DWORD, void *, int, const struct _ITEMID_CHILD **, unsigned int *))(*(_DWORD *)v6 + 36))(
           *(_DWORD *)(*(_DWORD *)v6 + 36),
           v6,
           1,
           &v5,
           a3);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v6 + 8))(*(_DWORD *)(*(_DWORD *)v6 + 8), v6);
  }
  return v3;
}
