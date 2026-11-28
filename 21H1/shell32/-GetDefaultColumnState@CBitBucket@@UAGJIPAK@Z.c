/*
 * XREFs of ?GetDefaultColumnState@CBitBucket@@UAGJIPAK@Z @ 0x69AF2FE0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_FolderFromIDList@CBitBucket@@AAEJPBU_ITEMIDLIST_RELATIVE@@ABU_GUID@@PAPAX@Z @ 0x69AF501F (-_FolderFromIDList@CBitBucket@@AAEJPBU_ITEMIDLIST_RELATIVE@@ABU_GUID@@PAPAX@Z.c)
 *     ?_MapColIndex@CBitBucket@@AAEHPAI@Z @ 0x69AF55F9 (-_MapColIndex@CBitBucket@@AAEHPAI@Z.c)
 */

int __thiscall CBitBucket::GetDefaultColumnState(CBitBucket *ecx0, CBitBucket *this, unsigned int a3, unsigned int *a4)
{
  int v4; // edx
  int v5; // edi
  void *v7; // [esp+8h] [ebp-Ch] BYREF
  unsigned int v8; // [esp+Ch] [ebp-8h] BYREF

  v8 = a3;
  if ( CBitBucket::_MapColIndex(ecx0, &v8) )
  {
    v5 = 0;
    *a4 = dword_69827980[7 * v8] | 0x200;
  }
  else
  {
    v5 = CBitBucket::_FolderFromIDList((CBitBucket *)(v4 - 4), 0, &_GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1, &v7);
    if ( v5 >= 0 )
    {
      v5 = (*(int (__thiscall **)(_DWORD, void *, unsigned int, unsigned int *))(*(_DWORD *)v7 + 64))(
             *(_DWORD *)(*(_DWORD *)v7 + 64),
             v7,
             v8,
             a4);
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v7 + 8))(*(_DWORD *)(*(_DWORD *)v7 + 8), v7);
    }
  }
  return v5;
}
