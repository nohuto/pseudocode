/*
 * XREFs of _SHGetRecycleBinFolderIDList@12 @ 0x69B99480
 * Callers:
 *     ?_FolderFromPath@CBitBucket@@AAEJPBGABU_GUID@@PAPAX@Z @ 0x69AF5127 (-_FolderFromPath@CBitBucket@@AAEJPBGABU_GUID@@PAPAX@Z.c)
 *     ?_HandleFSNotify@CBitBucketViewCB@@AAEJJPBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x69AF533F (-_HandleFSNotify@CBitBucketViewCB@@AAEJJPBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __fastcall SHGetRecycleBinFolderIDList(void *a1, unsigned int a2, _DWORD *a3)
{
  int v3; // edi
  void *v5; // [esp+Ch] [ebp-8h] BYREF

  *a3 = 0;
  v3 = (*(int (__thiscall **)(_DWORD, void *, unsigned int, GUID *, void **))(*(_DWORD *)a1 + 80))(
         *(_DWORD *)(*(_DWORD *)a1 + 80),
         a1,
         a2,
         &_GUID_f964ad97_96f4_48ab_b444_e8588bc7c7b3,
         &v5);
  if ( v3 >= 0 )
  {
    (*(void (__thiscall **)(_DWORD, void *, _DWORD *))(*(_DWORD *)v5 + 76))(*(_DWORD *)(*(_DWORD *)v5 + 76), v5, a3);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v5 + 8))(*(_DWORD *)(*(_DWORD *)v5 + 8), v5);
  }
  return v3;
}
