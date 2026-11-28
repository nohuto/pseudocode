/*
 * XREFs of ?IUnknown_GetExplorerPaneState@@YGJPAUIUnknown@@U_GUID@@PAK@Z @ 0x698BA99E
 * Callers:
 *     ?_CheckPaneVisibility@CDUISizerElement@@AAEXXZ @ 0x698B6C41 (-_CheckPaneVisibility@CDUISizerElement@@AAEXXZ.c)
 *     ?_CheckShouldHideCommands@CCommandModuleInner@@AAEXXZ @ 0x698BA22A (-_CheckShouldHideCommands@CCommandModuleInner@@AAEXXZ.c)
 *     ?CanShowPaneAux@@YGJPBGABU_GUID@@U1@1PAUIUnknown@@PAH@Z @ 0x698BA56C (-CanShowPaneAux@@YGJPBGABU_GUID@@U1@1PAUIUnknown@@PAH@Z.c)
 *     ?_AppendRightSideCommands@CCommandFolder@@AAEJPAUIUnknown@@@Z @ 0x698C6E3A (-_AppendRightSideCommands@CCommandFolder@@AAEJPAUIUnknown@@@Z.c)
 *     ?_AppendOrganizeCommand@CCommandFolder@@AAEJPAUIUnknown@@@Z @ 0x698C7296 (-_AppendOrganizeCommand@CCommandFolder@@AAEJPAUIUnknown@@@Z.c)
 *     ?Update@?$CPaneState@$1?POLID_NoReadingPane@@3U_GUID@@B$1?EP_PreviewPane@@3U2@B$0A@@@QAEJPAUIUnknown@@PAUIPropertyBag@@K@Z @ 0x698E3217 (-Update@-$CPaneState@$1-POLID_NoReadingPane@@3U_GUID@@B$1-EP_PreviewPane@@3U2@B$0A@@@QAEJPAUIUnk.c)
 *     ?Update@?$CPaneState@$1?POLID_NoPreviewPane@@3U_GUID@@B$1?EP_DetailsPane@@3U2@B$0A@@@QAEJPAUIUnknown@@PAUIPropertyBag@@K@Z @ 0x698E32A1 (-Update@-$CPaneState@$1-POLID_NoPreviewPane@@3U_GUID@@B$1-EP_DetailsPane@@3U2@B$0A@@@QAEJPAUIUnk.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?GetFolder@CDefView@@UAGJABU_GUID@@PAPAX@Z @ 0x69929270 (-GetFolder@CDefView@@UAGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CDefView@@UAGJABU_GUID@@PAPAX@Z @ 0x6992AC70 (-QueryInterface@CDefView@@UAGJABU_GUID@@PAPAX@Z.c)
 *     ?Release@CDefView@@UAGKXZ @ 0x69947B20 (-Release@CDefView@@UAGKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __userpurge IUnknown_GetExplorerPaneState@<eax>(
        unsigned int *a1@<edx>,
        IUnknown *a2@<ecx>,
        struct IUnknown *a3,
        struct _GUID a4,
        unsigned int *a5)
{
  unsigned int v6; // ecx
  unsigned int v7; // eax
  IUnknown *v8; // esi
  int (__stdcall *v9)(CDefView *__hidden, IID *, void **); // esi
  int Interface; // eax
  ULONG (__cdecl *Release)(IUnknown *__hidden); // esi
  int Folder; // eax
  unsigned int (__stdcall *v13)(CDefView *__hidden); // esi
  unsigned int v14; // ecx
  CDefView *v16; // [esp+Ch] [ebp-2Ch] BYREF
  void *ppvOut; // [esp+10h] [ebp-28h] BYREF
  IUnknown *punk; // [esp+14h] [ebp-24h] BYREF
  unsigned int v19[5]; // [esp+18h] [ebp-20h] BYREF
  unsigned int v20; // [esp+2Ch] [ebp-Ch] BYREF
  unsigned int v21; // [esp+30h] [ebp-8h] BYREF

  v20 = 0;
  punk = a2;
  v19[0] = (unsigned int)a3;
  *a1 = 0;
  v19[1] = a4.Data1;
  v19[2] = *(_DWORD *)&a4.Data2;
  v19[3] = *(_DWORD *)a4.Data4;
  if ( IUnknown_QueryService(a2, &IID_IExplorerPaneVisibility, &_GUID_e07010ec_bc17_44c0_97b0_46c7c95b9edc, &ppvOut) >= 0 )
  {
    (*(void (__thiscall **)(_DWORD, void *, unsigned int *, unsigned int *))(*(_DWORD *)ppvOut + 12))(
      *(_DWORD *)(*(_DWORD *)ppvOut + 12),
      ppvOut,
      v19,
      &v20);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppvOut + 8))(*(_DWORD *)(*(_DWORD *)ppvOut + 8), ppvOut);
  }
  v6 = v20;
  v7 = 0;
  v21 = 0;
  if ( (v20 & 0x20000) == 0 )
  {
    v8 = punk;
    if ( IUnknown_QueryService(punk, &IID_IFolderView, &_GUID_000214e3_0000_0000_c000_000000000046, (void **)&v16) < 0
      && IUnknown_QueryService(
           v8,
           (const GUID *const)&SID_STopLevelBrowser,
           &_GUID_000214e2_0000_0000_c000_000000000046,
           (void **)&punk) >= 0 )
    {
      ((void (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), IUnknown *, CDefView **))punk->__vftable[5].QueryInterface)(
        punk->__vftable[5].QueryInterface,
        punk,
        &v16);
      ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *))punk->Release)(punk->Release, punk);
    }
    if ( v16 )
    {
      v9 = **(int (__stdcall ***)(CDefView *__hidden, IID *, void **))v16;
      if ( v9 == CDefView::QueryInterface )
        Interface = CDefView::QueryInterface(v16, &_GUID_cde725b0_ccc9_4519_917e_325d72fab4ce, (void **)&punk);
      else
        Interface = ((int (__thiscall *)(int (__stdcall *)(CDefView *__hidden, IID *, void **), CDefView *, GUID *, IUnknown **))v9)(
                      v9,
                      v16,
                      &_GUID_cde725b0_ccc9_4519_917e_325d72fab4ce,
                      &punk);
      if ( Interface >= 0 )
      {
        Release = punk->__vftable[1].Release;
        if ( (char *)Release == (char *)CDefView::GetFolder )
          Folder = CDefView::GetFolder((CDefView *)punk, &_GUID_e07010ec_bc17_44c0_97b0_46c7c95b9edc, &ppvOut);
        else
          Folder = ((int (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *, GUID *, void **))Release)(
                     Release,
                     punk,
                     &_GUID_e07010ec_bc17_44c0_97b0_46c7c95b9edc,
                     &ppvOut);
        if ( Folder >= 0 )
        {
          if ( (*(int (__thiscall **)(_DWORD, void *, unsigned int *, unsigned int *))(*(_DWORD *)ppvOut + 12))(
                 *(_DWORD *)(*(_DWORD *)ppvOut + 12),
                 ppvOut,
                 v19,
                 &v21) >= 0 )
            v21 &= -((unsigned __int16)v21 != 0);
          (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppvOut + 8))(*(_DWORD *)(*(_DWORD *)ppvOut + 8), ppvOut);
        }
        ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *))punk->Release)(punk->Release, punk);
      }
      v13 = *(unsigned int (__stdcall **)(CDefView *__hidden))(*(_DWORD *)v16 + 8);
      if ( v13 == CDefView::Release )
        CDefView::Release(v16);
      else
        ((void (__thiscall *)(_DWORD, CDefView *))v13)(*(_DWORD *)(*(_DWORD *)v16 + 8), v16);
    }
    v6 = v20;
    v7 = v21;
  }
  if ( (v7 & 0x20000) != 0 || !v6 || (v7 & 0x10000) != 0 && (v6 & 0x10000) == 0 )
    *a1 = v7;
  else
    *a1 = v6;
  v14 = *a1;
  if ( *a1 == 0x20000 )
  {
    *a1 = 0;
  }
  else if ( (v14 & 0x30000) == 0x30000 )
  {
    *a1 = v14 & 0xFFFEFFFF;
  }
  return 0;
}
