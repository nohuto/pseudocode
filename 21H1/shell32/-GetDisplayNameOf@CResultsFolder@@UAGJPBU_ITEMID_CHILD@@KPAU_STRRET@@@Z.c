/*
 * XREFs of ?GetDisplayNameOf@CResultsFolder@@UAGJPBU_ITEMID_CHILD@@KPAU_STRRET@@@Z @ 0x69BB2AB0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?QueryItemFolderInterface@CResultsFolder@@UAGJPBU_ITEMID_CHILD@@ABU_GUID@@PAPAX@Z @ 0x69BB3A30 (-QueryItemFolderInterface@CResultsFolder@@UAGJPBU_ITEMID_CHILD@@ABU_GUID@@PAPAX@Z.c)
 */

int __stdcall CResultsFolder::GetDisplayNameOf(
        CResultsFolder *this,
        const struct _ITEMID_CHILD *a2,
        unsigned int a3,
        struct _STRRET *a4)
{
  int v4; // edi
  unsigned int v5; // edx
  void *v7; // [esp+Ch] [ebp-8h] BYREF

  v4 = CResultsFolder::QueryItemFolderInterface(
         (CResultsFolder *)((char *)this + 16),
         a2,
         &_GUID_000214e6_0000_0000_c000_000000000046,
         &v7);
  if ( v4 >= 0 )
  {
    v5 = a3;
    if ( (a3 & 0xC001) == 0x8001 )
      v5 = a3 & 0xFFFFFFFE;
    v4 = (*(int (__thiscall **)(_DWORD, void *, const struct _ITEMID_CHILD *, unsigned int, struct _STRRET *))(*(_DWORD *)v7 + 44))(
           *(_DWORD *)(*(_DWORD *)v7 + 44),
           v7,
           a2,
           v5,
           a4);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v7 + 8))(*(_DWORD *)(*(_DWORD *)v7 + 8), v7);
  }
  return v4;
}
