/*
 * XREFs of ?_InvokeCommandFromSubMenu@CRegistryVerbsContextMenu@@AAEJPAU_CMINVOKECOMMANDINFOEX@@@Z @ 0x69B17687
 * Callers:
 *     ?InvokeCommand@CRegistryVerbsContextMenu@@UAGJPAU_CMINVOKECOMMANDINFO@@@Z @ 0x69904CA0 (-InvokeCommand@CRegistryVerbsContextMenu@@UAGJPAU_CMINVOKECOMMANDINFO@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 *     ?_EnsureSubMenuHandler@CRegistryVerbsContextMenu@@AAEJH@Z @ 0x69B16FA5 (-_EnsureSubMenuHandler@CRegistryVerbsContextMenu@@AAEJH@Z.c)
 */

int __thiscall CRegistryVerbsContextMenu::_InvokeCommandFromSubMenu(
        CRegistryVerbsContextMenu *this,
        struct _CMINVOKECOMMANDINFOEX *a2)
{
  int v3; // ecx
  int i; // edi
  _DWORD *v5; // eax
  int v6; // eax
  void *v7; // ecx
  LPCSTR lpVerb; // esi
  unsigned int v9; // ecx
  void *v11; // [esp+Ch] [ebp-8h]
  int v12; // [esp+10h] [ebp-4h]

  v3 = -2147023741;
  v12 = -2147023741;
  for ( i = 0; ; ++i )
  {
    v5 = (_DWORD *)*((_DWORD *)this + 16);
    v6 = v5 ? *v5 : 0;
    if ( i >= v6 )
      break;
    CRegistryVerbsContextMenu::_EnsureSubMenuHandler((HDSA *)this, i);
    v7 = (void *)*((_DWORD *)g_pfn_DSA_GetItemPtr(*((HDSA *)this + 16), i) + 38);
    v11 = v7;
    if ( !v7 )
      goto LABEL_10;
    lpVerb = a2->lpVerb;
    if ( ((unsigned int)lpVerb & 0xFFFF0000) == 0 )
    {
      v9 = *((_DWORD *)g_pfn_DSA_GetItemPtr(*((HDSA *)this + 16), i) + 37);
      if ( (unsigned int)lpVerb >= v9 && (unsigned int)lpVerb < v9 + 16 )
      {
        a2->lpVerb = (LPCSTR)(unsigned __int16)((_WORD)lpVerb - v9);
        return (*(int (__thiscall **)(_DWORD, void *, struct _CMINVOKECOMMANDINFOEX *))(*(_DWORD *)v11 + 16))(
                 *(_DWORD *)(*(_DWORD *)v11 + 16),
                 v11,
                 a2);
      }
LABEL_10:
      v3 = v12;
      continue;
    }
    v3 = (*(int (__thiscall **)(_DWORD, void *, struct _CMINVOKECOMMANDINFOEX *))(*(_DWORD *)v7 + 16))(
           *(_DWORD *)(*(_DWORD *)v7 + 16),
           v7,
           a2);
    v12 = v3;
    if ( v3 >= 0 )
      return v3;
  }
  return v3;
}
