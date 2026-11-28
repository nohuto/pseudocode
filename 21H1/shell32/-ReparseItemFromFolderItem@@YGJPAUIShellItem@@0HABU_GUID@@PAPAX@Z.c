/*
 * XREFs of ?ReparseItemFromFolderItem@@YGJPAUIShellItem@@0HABU_GUID@@PAPAX@Z @ 0x69C40A20
 * Callers:
 *     ?RenameItem@CLibrariesTransfer@@UAGJPAUIShellItem@@PBGKPAPAU2@@Z @ 0x69C408D0 (-RenameItem@CLibrariesTransfer@@UAGJPAUIShellItem@@PBGKPAPAU2@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?ReparseRelativeIDListFromFolder@@YGJPAUIShellFolder@@PBU_ITEMIDLIST_RELATIVE@@PAUIShellItem@@W4ReparseRelativeIdListFlags@@ABU_GUID@@PAPAX@Z @ 0x69C40B6B (-ReparseRelativeIDListFromFolder@@YGJPAUIShellFolder@@PBU_ITEMIDLIST_RELATIVE@@PAUIShellItem@@W4.c)
 */

int __userpurge ReparseItemFromFolderItem@<eax>(
        int a1@<edx>,
        _DWORD **a2@<ecx>,
        struct IShellItem *a3,
        struct IShellItem *a4,
        _DWORD *a5,
        const struct _GUID *a6,
        void **a7)
{
  int v7; // edi
  int v8; // ecx
  void *v11; // [esp+10h] [ebp-10h] BYREF
  void *v12; // [esp+14h] [ebp-Ch] BYREF
  LPVOID pv; // [esp+18h] [ebp-8h] BYREF

  *a5 = 0;
  v7 = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, void **))**a2)(
         **a2,
         a2,
         &_GUID_b3a4b685_b685_4805_99d9_5dead2873236,
         &v11);
  if ( v7 >= 0 )
  {
    v7 = (*(int (__thiscall **)(_DWORD, void *, _DWORD, void **, LPVOID *))(*(_DWORD *)v11 + 16))(
           *(_DWORD *)(*(_DWORD *)v11 + 16),
           v11,
           0,
           &v12,
           &pv);
    if ( v7 >= 0 )
    {
      v7 = ReparseRelativeIDListFromFolder(v12, pv, a1, 1, v8, a5);
      CoTaskMemFree(pv);
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v12 + 8))(*(_DWORD *)(*(_DWORD *)v12 + 8), v12);
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v11 + 8))(*(_DWORD *)(*(_DWORD *)v11 + 8), v11);
  }
  return v7;
}
