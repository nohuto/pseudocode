/*
 * XREFs of ?Next@?$CEnumAny@UIEnumIDList@@PAU_ITEMID_CHILD@@@@UAGJKPAPAU_ITEMID_CHILD@@PAK@Z @ 0x698C7F70
 * Callers:
 *     ?_CreateButtons@CCommandModuleInner@@AAEJXZ @ 0x698C7B77 (-_CreateButtons@CCommandModuleInner@@AAEJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_Next@CCommandFolderEnum@@MAEHPAPAU_ITEMID_CHILD@@@Z @ 0x698C7FE0 (-_Next@CCommandFolderEnum@@MAEHPAPAU_ITEMID_CHILD@@@Z.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 */

BOOL __stdcall CEnumAny<IEnumIDList,_ITEMID_CHILD *>::Next(
        CCommandFolderEnum *a1,
        unsigned int a2,
        struct _ITEMID_CHILD **a3,
        _DWORD *a4)
{
  struct _ITEMID_CHILD **v4; // ebx
  __int64 v5; // rdi
  int v6; // eax
  size_t v8; // [esp-4h] [ebp-14h]
  int (__thiscall *v9)(CCommandFolderEnum *__hidden, struct _ITEMID_CHILD **); // [esp+Ch] [ebp-4h]

  v4 = a3;
  v5 = a2;
  LODWORD(v8) = 4 * a2;
  memset(a3, 0, v8);
  if ( a2 )
  {
    do
    {
      v9 = *(int (__thiscall **)(CCommandFolderEnum *__hidden, struct _ITEMID_CHILD **))(*(_DWORD *)a1 + 32);
      if ( v9 == CCommandFolderEnum::_Next )
        v6 = CCommandFolderEnum::_Next(a1, v4);
      else
        v6 = v9(a1, v4);
      if ( !v6 )
        break;
      ++*((_DWORD *)a1 + 2);
      ++v4;
      ++HIDWORD(v5);
    }
    while ( HIDWORD(v5) < a2 );
    LODWORD(v5) = a2;
  }
  if ( a4 )
    *a4 = HIDWORD(v5);
  return v5 != HIDWORD(v5);
}
