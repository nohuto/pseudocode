/*
 * XREFs of _HDXA_GetCommandString@24 @ 0x6995D75D
 * Callers:
 *     ?GetCommandString@CDefFolderMenu@@UAGJIIPAIPADI@Z @ 0x69933D10 (-GetCommandString@CDefFolderMenu@@UAGJIIPAIPADI@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 *     ?GetCommandString@CRegistryVerbsContextMenu@@UAGJIIPAIPADI@Z @ 0x6995D800 (-GetCommandString@CRegistryVerbsContextMenu@@UAGJIIPAIPADI@Z.c)
 */

int __fastcall HDXA_GetCommandString(
        HDSA hdsa,
        unsigned int a2,
        unsigned int a3,
        unsigned int *a4,
        char *a5,
        unsigned int a6)
{
  int result; // eax
  int v8; // edx
  unsigned int v9; // esi
  CRegistryVerbsContextMenu **ItemPtr; // eax
  CRegistryVerbsContextMenu *v11; // edx
  int (*v12)(CRegistryVerbsContextMenu *__hidden, unsigned int, unsigned int, unsigned int *, char *, unsigned int); // esi
  CRegistryVerbsContextMenu *v13; // [esp-20h] [ebp-30h]
  unsigned int v14; // [esp-1Ch] [ebp-2Ch]
  struct _DSA *v15; // [esp+4h] [ebp-Ch]
  int v16; // [esp+8h] [ebp-8h]

  v15 = hdsa;
  result = -2147024809;
  if ( hdsa )
  {
    v8 = 0;
    if ( (a3 & 4) != 0 )
      *(_WORD *)a5 = 0;
    else
      *a5 = 0;
    v16 = 0;
    if ( *(int *)hdsa > 0 )
    {
      v9 = HIWORD(a2);
      while ( 1 )
      {
        ItemPtr = (CRegistryVerbsContextMenu **)g_pfn_DSA_GetItemPtr(hdsa, v8);
        if ( v9 )
        {
          if ( !(*(int (__thiscall **)(_DWORD, CRegistryVerbsContextMenu *, unsigned int, unsigned int, unsigned int *, char *, unsigned int))(*(_DWORD *)*ItemPtr + 20))(
                  *(_DWORD *)(*(_DWORD *)*ItemPtr + 20),
                  *ItemPtr,
                  a2,
                  a3,
                  a4,
                  a5,
                  a6)
            && (!a3 && *a5 || a3 == 4 && *(_WORD *)a5) )
          {
            return 0;
          }
          v9 = HIWORD(a2);
        }
        else
        {
          v11 = ItemPtr[1];
          if ( a2 >= (unsigned int)v11 && a2 < (unsigned int)ItemPtr[2] )
          {
            v14 = a2 - (_DWORD)v11;
            v12 = *(int (**)(CRegistryVerbsContextMenu *__hidden, unsigned int, unsigned int, unsigned int *, char *, unsigned int))(*(_DWORD *)*ItemPtr + 20);
            v13 = *ItemPtr;
            if ( v12 == CRegistryVerbsContextMenu::GetCommandString )
              return CRegistryVerbsContextMenu::GetCommandString(v13, v14, a3, a4, a5, a6);
            else
              return ((int (__thiscall *)(int (*)(CRegistryVerbsContextMenu *__hidden, unsigned int, unsigned int, unsigned int *, char *, unsigned int), CRegistryVerbsContextMenu *, unsigned int, unsigned int, unsigned int *, char *, unsigned int))v12)(
                       v12,
                       v13,
                       v14,
                       a3,
                       a4,
                       a5,
                       a6);
          }
        }
        hdsa = v15;
        v8 = v16 + 1;
        v16 = v8;
        if ( v8 >= *(_DWORD *)v15 )
          return -2147024809;
      }
    }
  }
  return result;
}
