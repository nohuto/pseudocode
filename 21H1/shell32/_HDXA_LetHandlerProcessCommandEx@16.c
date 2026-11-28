/*
 * XREFs of _HDXA_LetHandlerProcessCommandEx@16 @ 0x69904F1F
 * Callers:
 *     ?InvokeCommand@CDefFolderMenu@@UAGJPAU_CMINVOKECOMMANDINFO@@@Z @ 0x69905BA0 (-InvokeCommand@CDefFolderMenu@@UAGJPAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?InvokeCommand@CFindExtensionsMenu@@UAGJPAU_CMINVOKECOMMANDINFO@@@Z @ 0x69AD6D90 (-InvokeCommand@CFindExtensionsMenu@@UAGJPAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?_DragDropMenu@CFSDropTarget@@AAEJKU_POINTL@@PAKPAUHMENU__@@KPAI@Z @ 0x69C09402 (-_DragDropMenu@CFSDropTarget@@AAEJKU_POINTL@@PAKPAUHMENU__@@KPAI@Z.c)
 *     ?DragDropMenuEx@CIDLDropTarget@@IAEJPAUDRAGDROPMENUPARAM@@@Z @ 0x69C2587C (-DragDropMenuEx@CIDLDropTarget@@IAEJPAUDRAGDROPMENUPARAM@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     ?InvokeCommand@CRegistryVerbsContextMenu@@UAGJPAU_CMINVOKECOMMANDINFO@@@Z @ 0x69904CA0 (-InvokeCommand@CRegistryVerbsContextMenu@@UAGJPAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?CopyInvokeInfo@@YGXPAU_CMINVOKECOMMANDINFOEX@@PBU_CMINVOKECOMMANDINFO@@@Z @ 0x69904EEC (-CopyInvokeInfo@@YGXPAU_CMINVOKECOMMANDINFOEX@@PBU_CMINVOKECOMMANDINFO@@@Z.c)
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __fastcall HDXA_LetHandlerProcessCommandEx(HDSA hdsa, int *a2, char *a3, unsigned int *a4)
{
  unsigned int *v4; // eax
  char *v5; // edi
  int v6; // esi
  int v7; // eax
  CRegistryVerbsContextMenu **ItemPtr; // ebx
  unsigned int v9; // eax
  BOOL v10; // ecx
  CRegistryVerbsContextMenu *v11; // ecx
  int (__stdcall *v12)(CRegistryVerbsContextMenu *, struct _CMINVOKECOMMANDINFO *); // esi
  int v13; // eax
  int v15; // eax
  const struct _GUID *v16; // [esp+0h] [ebp-70h]
  const struct _GUID *v17; // [esp+4h] [ebp-6Ch]
  struct _DSA *v18; // [esp+Ch] [ebp-64h]
  int v19; // [esp+10h] [ebp-60h]
  BOOL *v21; // [esp+18h] [ebp-58h]
  unsigned int v22; // [esp+1Ch] [ebp-54h]
  struct _CMINVOKECOMMANDINFO v23; // [esp+20h] [ebp-50h] BYREF
  char v24; // [esp+64h] [ebp-Ch] BYREF
  unsigned int v25; // [esp+68h] [ebp-8h] BYREF

  v4 = a4;
  v5 = a3;
  v6 = 0;
  v18 = hdsa;
  v21 = (BOOL *)a4;
  if ( !a3 )
    v5 = &v24;
  if ( !a4 )
  {
    v4 = &v25;
    v21 = (BOOL *)&v25;
  }
  *v4 = 0;
  *(_DWORD *)v5 = a2[3];
  v22 = a2[1];
  v7 = 0;
  v19 = 0;
  if ( *(int *)hdsa <= 0 )
    return v6;
  while ( 1 )
  {
    ItemPtr = (CRegistryVerbsContextMenu **)g_pfn_DSA_GetItemPtr(hdsa, v7);
    v9 = v22;
    if ( !ItemPtr[8] )
      v9 = v22 & 0xFBFFFFFF;
    v25 = v9;
    a2[1] = v9;
    v10 = !IsEqualGUID(v16, v17) && (v25 & 0x4000000) != 0;
    *v21 = v10;
    if ( (a2[3] & 0xFFFF0000) == 0 )
      break;
    if ( ((_BYTE)ItemPtr[3] & 0x40) != 0 )
    {
      v6 = -2147467259;
    }
    else
    {
      v15 = (*(int (__thiscall **)(_DWORD, CRegistryVerbsContextMenu *, int *))(*(_DWORD *)*ItemPtr + 16))(
              *(_DWORD *)(*(_DWORD *)*ItemPtr + 16),
              *ItemPtr,
              a2);
      v6 = v15;
      if ( v15 >= 0 )
        goto LABEL_16;
      if ( v15 == -2147023673 || v15 == -2147023436 )
        return v6;
    }
LABEL_27:
    hdsa = v18;
    v7 = v19 + 1;
    v19 = v7;
    if ( v7 >= *(_DWORD *)v18 )
      return v6;
  }
  if ( *(_DWORD *)v5 < (unsigned int)ItemPtr[1] || *(_DWORD *)v5 >= (unsigned int)ItemPtr[2] )
    goto LABEL_27;
  CopyInvokeInfo(&v23, a2);
  v11 = *ItemPtr;
  v23.lpVerb = (LPCSTR)(unsigned __int16)(*(_WORD *)v5 - *((_WORD *)ItemPtr + 2));
  v12 = *(int (__stdcall **)(CRegistryVerbsContextMenu *, struct _CMINVOKECOMMANDINFO *))(*(_DWORD *)v11 + 16);
  if ( v12 == CRegistryVerbsContextMenu::InvokeCommand )
    v13 = CRegistryVerbsContextMenu::InvokeCommand(v11, &v23);
  else
    v13 = ((int (__thiscall *)(int (__stdcall *)(CRegistryVerbsContextMenu *, struct _CMINVOKECOMMANDINFO *), CRegistryVerbsContextMenu *, struct _CMINVOKECOMMANDINFO *))v12)(
            v12,
            v11,
            &v23);
  v6 = v13;
  if ( v13 >= 0 )
LABEL_16:
    *(_DWORD *)v5 = 49150;
  return v6;
}
