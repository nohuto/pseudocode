/*
 * XREFs of ?GetOverlayIconIndex@CBitBucket@@UAGJPBU_ITEMID_CHILD@@PAH@Z @ 0x69AF34A0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_FolderFromIDList@CBitBucket@@AAEJPBU_ITEMIDLIST_RELATIVE@@ABU_GUID@@PAPAX@Z @ 0x69AF501F (-_FolderFromIDList@CBitBucket@@AAEJPBU_ITEMIDLIST_RELATIVE@@ABU_GUID@@PAPAX@Z.c)
 */

int __userpurge CBitBucket::GetOverlayIconIndex@<eax>(
        int a1@<esi>,
        CBitBucket *this,
        const struct _ITEMID_CHILD *a3,
        int *a4)
{
  int v4; // edi
  void *v6; // [esp+Ch] [ebp-Ch] BYREF
  void *v7; // [esp+10h] [ebp-8h] BYREF

  v4 = CBitBucket::_FolderFromIDList(
         (CBitBucket *)((char *)this - 8),
         a3,
         &_GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
         &v6);
  if ( v4 >= 0 )
  {
    v4 = 1;
    if ( (**(int (__thiscall ***)(_DWORD, void *, GUID *, void **, int))v6)(
           **(_DWORD **)v6,
           v6,
           &_GUID_7d688a70_c613_11d0_999b_00c04fd655e1,
           &v7,
           a1) >= 0 )
    {
      v4 = (*(int (__thiscall **)(_DWORD, void *, const struct _ITEMID_CHILD *, int *))(*(_DWORD *)v7 + 16))(
             *(_DWORD *)(*(_DWORD *)v7 + 16),
             v7,
             a3,
             a4);
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v7 + 8))(*(_DWORD *)(*(_DWORD *)v7 + 8), v7);
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v6 + 8))(*(_DWORD *)(*(_DWORD *)v6 + 8), v6);
  }
  return v4;
}
