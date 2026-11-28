/*
 * XREFs of ?_GetItemsToExtractFromItemStore@CFolderThumbnail@@AAEJPAUIShellFolder2@@PAUIItemKeyArray@@PAUIItemStore@@KPAV?$CDPA@VCEnumExtract@@V?$CTContainer_PolicyUnOwned@VCEnumExtract@@@@@@@Z @ 0x69C45280
 * Callers:
 *     ?_GetItemsToExtract@CFolderThumbnail@@AAEJKPAV?$CDPA@VCEnumExtract@@V?$CTContainer_PolicyUnOwned@VCEnumExtract@@@@@@@Z @ 0x69C44F54 (-_GetItemsToExtract@CFolderThumbnail@@AAEJKPAV-$CDPA@VCEnumExtract@@V-$CTContainer_PolicyUnOwned.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_AddItemToExtractionArray@CFolderThumbnail@@AAEJPAUIShellFolder2@@PBU_ITEMID_CHILD@@KPAV?$CDPA@VCEnumExtract@@V?$CTContainer_PolicyUnOwned@VCEnumExtract@@@@@@@Z @ 0x69C44D6D (-_AddItemToExtractionArray@CFolderThumbnail@@AAEJPAUIShellFolder2@@PBU_ITEMID_CHILD@@KPAV-$CDPA@.c)
 */

int __thiscall CFolderThumbnail::_GetItemsToExtractFromItemStore(
        struct IShellFolder *this,
        int a2,
        void *a3,
        int a4,
        unsigned int a5,
        int a6)
{
  _DWORD *v6; // ebx
  int i; // edi
  int v8; // eax
  int StackCookie; // [esp+24h] [ebp-2Ch]
  void *v12; // [esp+3Ch] [ebp-14h] BYREF
  unsigned int v13; // [esp+40h] [ebp-10h] BYREF
  unsigned int v14[2]; // [esp+44h] [ebp-Ch] BYREF
  int savedregs; // [esp+50h] [ebp+0h] BYREF

  v6 = 0;
  StackCookie = 0;
  for ( i = (*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)a3 + 12))(
              *(_DWORD *)(*(_DWORD *)a3 + 12),
              a3,
              &v13); (int)v6 < (int)v13; v6 = (_DWORD *)((char *)v6 + 1) )
  {
    if ( StackCookie >= 100 || i < 0 )
      break;
    i = (*(int (__thiscall **)(_DWORD, void *, _DWORD *, unsigned int *))(*(_DWORD *)a3 + 16))(
          *(_DWORD *)(*(_DWORD *)a3 + 16),
          a3,
          v6,
          v14);
    if ( i >= 0 )
    {
      i = (*(int (__thiscall **)(_DWORD, int, unsigned int *, void **))(*(_DWORD *)a4 + 16))(
            *(_DWORD *)(*(_DWORD *)a4 + 16),
            a4,
            v14,
            &v12);
      if ( i >= 0 )
      {
        v8 = (*(int (__thiscall **)(_DWORD, void *))(*(_DWORD *)v12 + 12))(*(_DWORD *)(*(_DWORD *)v12 + 12), v12);
        if ( !CFolderThumbnail::_AddItemToExtractionArray(this, v6, (int)&savedregs, a2, v8, a5, a6) )
          ++StackCookie;
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v12 + 8))(*(_DWORD *)(*(_DWORD *)v12 + 8), v12);
      }
    }
  }
  return i;
}
