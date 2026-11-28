/*
 * XREFs of CreateInstance_CExplorerCommandOverCommandStoreVerbList_ @ 0x69B2F844
 * Callers:
 *     _CExplorerCommandOverCommandStoreVerbList_CreateInstance@12 @ 0x69B312A0 (_CExplorerCommandOverCommandStoreVerbList_CreateInstance@12.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     ??0CExplorerCommandOverCommandStoreVerbList@@QAE@XZ @ 0x69B2F97A (--0CExplorerCommandOverCommandStoreVerbList@@QAE@XZ.c)
 */

int __fastcall CreateInstance_CExplorerCommandOverCommandStoreVerbList_(int a1, _DWORD *a2)
{
  CExplorerCommandOverCommandStoreVerbList *v3; // eax
  CExplorerCommandOverCommandStoreVerbList *v4; // edi
  int v5; // ebx

  *a2 = 0;
  v3 = (CExplorerCommandOverCommandStoreVerbList *)operator new(0x44u);
  if ( v3 )
    v4 = CExplorerCommandOverCommandStoreVerbList::CExplorerCommandOverCommandStoreVerbList(v3);
  else
    v4 = 0;
  if ( v4 )
  {
    (*(void (__thiscall **)(_DWORD, CExplorerCommandOverCommandStoreVerbList *))(*(_DWORD *)v4 + 4))(
      *(_DWORD *)(*(_DWORD *)v4 + 4),
      v4);
    v5 = (**(int (__thiscall ***)(_DWORD, CExplorerCommandOverCommandStoreVerbList *, int, _DWORD *))v4)(
           **(_DWORD **)v4,
           v4,
           a1,
           a2);
  }
  else
  {
    v5 = -2147024882;
  }
  if ( v4 )
    (*(void (__thiscall **)(_DWORD, CExplorerCommandOverCommandStoreVerbList *))(*(_DWORD *)v4 + 8))(
      *(_DWORD *)(*(_DWORD *)v4 + 8),
      v4);
  return v5;
}
