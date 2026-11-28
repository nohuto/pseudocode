/*
 * XREFs of ?OnItemStateChanged@CDefView@@UAGJW4LC_ITEM_FLAGS@@0@Z @ 0x699683D0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z @ 0x698B4BA5 (--$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z.c)
 *     ?MessageSFVCB@CBaseShellFolderViewCB@@UAGJIIJ@Z @ 0x698CA7D0 (-MessageSFVCB@CBaseShellFolderViewCB@@UAGJIIJ@Z.c)
 *     ?_OnStateChange@CDefView@@AAEJI@Z @ 0x6994A91D (-_OnStateChange@CDefView@@AAEJI@Z.c)
 *     ?_PostSelectionChangedMessage@CDefView@@AAEXI@Z @ 0x699684D7 (-_PostSelectionChangedMessage@CDefView@@AAEXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __stdcall CDefView::OnItemStateChanged(int a1, unsigned int a2, unsigned int a3)
{
  int v3; // esi
  unsigned __int8 v4; // al
  unsigned int v5; // edi
  unsigned int v6; // ecx
  IUnknown **v8; // ecx
  int (__stdcall *v9)(IUnknown **, unsigned int, struct _ITEMIDLIST_ABSOLUTE **, struct _GUID *); // esi
  int v10; // [esp+8h] [ebp-14h]
  struct _GUID v11; // [esp+Ch] [ebp-10h] BYREF

  v3 = (a3 >> 1) & 1;
  if ( (a3 & 1) != 0 )
    v3 |= 2u;
  v4 = a2;
  v5 = (a2 >> 1) & 1;
  if ( (a2 & 1) != 0 )
    v5 |= 2u;
  v6 = v3 ^ v5;
  v10 = v3 ^ v5;
  if ( v3 != v5 )
  {
    if ( (v6 & 2) != 0 )
    {
      SafeRelease<IFolderFilter>((int *)(a1 + 468));
      SafeRelease<IFolderFilter>((int *)(a1 + 472));
      *(_DWORD *)v11.Data4 = 0;
      v8 = *(IUnknown ***)(a1 + 312);
      *(_DWORD *)&v11.Data2 = v3;
      v11.Data1 = v5;
      if ( v8 )
      {
        v9 = (int (__stdcall *)(IUnknown **, unsigned int, struct _ITEMIDLIST_ABSOLUTE **, struct _GUID *))(*v8)[3].__vftable;
        if ( v9 == CBaseShellFolderViewCB::MessageSFVCB )
          CBaseShellFolderViewCB::MessageSFVCB(v8, 8u, (struct _ITEMIDLIST_ABSOLUTE **)0x7200, &v11);
        else
          ((void (__thiscall *)(int (__stdcall *)(IUnknown **, unsigned int, struct _ITEMIDLIST_ABSOLUTE **, struct _GUID *), IUnknown **, int, int, struct _GUID *))v9)(
            v9,
            v8,
            8,
            29184,
            &v11);
      }
    }
    else
    {
      if ( (v6 & 1) == 0 )
      {
LABEL_10:
        CDefView::_PostSelectionChangedMessage((CDefView *)(a1 - 176), v6);
        if ( (*(_BYTE *)(a1 + 276) & 1) == 0 )
          CDefView::_OnStateChange((void **)(a1 - 176), 2u);
        v4 = a2;
        goto LABEL_13;
      }
      SafeRelease<IFolderFilter>((int *)(a1 + 468));
    }
    v6 = v10;
    goto LABEL_10;
  }
LABEL_13:
  if ( (((unsigned __int8)a3 ^ v4) & 0x18) != 0 && (*(_BYTE *)(a1 + 276) & 1) == 0 )
    CDefView::_OnStateChange((void **)(a1 - 176), 4u);
  return 0;
}
