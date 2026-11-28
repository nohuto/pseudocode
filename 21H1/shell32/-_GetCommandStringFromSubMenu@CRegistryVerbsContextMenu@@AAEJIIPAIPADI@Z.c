/*
 * XREFs of ?_GetCommandStringFromSubMenu@CRegistryVerbsContextMenu@@AAEJIIPAIPADI@Z @ 0x69B17227
 * Callers:
 *     ?GetCommandString@CRegistryVerbsContextMenu@@UAGJIIPAIPADI@Z @ 0x6995D800 (-GetCommandString@CRegistryVerbsContextMenu@@UAGJIIPAIPADI@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 */

int __thiscall CRegistryVerbsContextMenu::_GetCommandStringFromSubMenu(
        HDSA *this,
        unsigned int a2,
        unsigned int a3,
        unsigned int *a4,
        char *a5,
        unsigned int a6)
{
  HDSA *v6; // eax
  int v7; // esi
  int i; // edi
  struct _DSA *v9; // eax
  int v10; // ecx
  void *v11; // ecx
  unsigned int v12; // edx
  void *v14; // [esp+Ch] [ebp-8h]

  v6 = this;
  v7 = -2147467259;
  for ( i = 0; ; ++i )
  {
    v9 = v6[16];
    v10 = v9 ? *(_DWORD *)v9 : 0;
    if ( i >= v10 )
      break;
    v11 = (void *)*((_DWORD *)g_pfn_DSA_GetItemPtr(v9, i) + 38);
    v14 = v11;
    if ( v11 )
    {
      if ( (a2 & 0xFFFF0000) != 0 )
      {
        v7 = (*(int (__thiscall **)(_DWORD, void *, unsigned int, unsigned int, unsigned int *, char *, unsigned int))(*(_DWORD *)v11 + 20))(
               *(_DWORD *)(*(_DWORD *)v11 + 20),
               v11,
               a2,
               a3,
               a4,
               a5,
               a6);
        if ( v7 >= 0 )
          return v7;
      }
      else
      {
        v12 = *((_DWORD *)g_pfn_DSA_GetItemPtr(this[16], i) + 37);
        if ( a2 >= v12 && a2 < v12 + 16 )
          return (*(int (__thiscall **)(_DWORD, void *, unsigned int, unsigned int, unsigned int *, char *, unsigned int))(*(_DWORD *)v14 + 20))(
                   *(_DWORD *)(*(_DWORD *)v14 + 20),
                   v14,
                   a2 - v12,
                   a3,
                   a4,
                   a5,
                   a6);
      }
    }
    v6 = this;
  }
  return v7;
}
