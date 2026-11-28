/*
 * XREFs of ?_CreateHomeGroupUserFolder@CHomeGroupUserGroupedFolder@@AAEJABU_GUID@@PAPAX@Z @ 0x69C48E6B
 * Callers:
 *     ?_EnsureDelegateFolder@CHomeGroupUserGroupedFolder@@AAEJXZ @ 0x69C4929D (-_EnsureDelegateFolder@CHomeGroupUserGroupedFolder@@AAEJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _CHomeGroupUserFolder_CreateInstance@12 @ 0x69C63B8C (_CHomeGroupUserFolder_CreateInstance@12.c)
 */

int __userpurge CHomeGroupUserGroupedFolder::_CreateHomeGroupUserFolder@<eax>(
        CHomeGroupUserGroupedFolder *this@<ecx>,
        int a2@<esi>,
        const struct _GUID *a3,
        void **a4)
{
  int v4; // edi
  void *ppv; // [esp+Ch] [ebp-8h] BYREF

  *a4 = 0;
  v4 = CHomeGroupUserFolder_CreateInstance(&ppv);
  if ( v4 >= 0 )
  {
    v4 = (*(int (__thiscall **)(_DWORD, void *, _DWORD, int))(*(_DWORD *)ppv + 16))(
           *(_DWORD *)(*(_DWORD *)ppv + 16),
           ppv,
           *((_DWORD *)this + 15),
           a2);
    if ( v4 >= 0 )
      v4 = (**(int (__thiscall ***)(_DWORD, void *, GUID *, void **))ppv)(
             **(_DWORD **)ppv,
             ppv,
             &_GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
             a4);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  }
  return v4;
}
