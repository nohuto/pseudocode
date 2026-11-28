/*
 * XREFs of ?_InsertBackgroundTaskButton@CCommandModuleInner@@AAEXPBUExplorerCommandItem@@I@Z @ 0x69B61B9B
 * Callers:
 *     ?s_WndProc@CCommandModuleInner@@SGJPAUHWND__@@IIJ@Z @ 0x698AF520 (-s_WndProc@CCommandModuleInner@@SGJPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?SetItem@CSplitButton@@QAEJPAUIShellFolder@@PBU_ITEMID_CHILD@@PBUExplorerCommandItem@@PAUIServiceProvider@@@Z @ 0x698C6678 (-SetItem@CSplitButton@@QAEJPAUIShellFolder@@PBU_ITEMID_CHILD@@PBUExplorerCommandItem@@PAUIServic.c)
 *     ?_CreateButton@CCommandModuleInner@@AAEJPAUIShellFolder@@PBU_ITEMID_CHILD@@PBUExplorerCommandItem@@PAVElement@DirectUI@@PAKPAPAV56@@Z @ 0x698C836B (-_CreateButton@CCommandModuleInner@@AAEJPAUIShellFolder@@PBU_ITEMID_CHILD@@PBUExplorerCommandIte.c)
 *     ?_DestroyButton@CCommandModuleInner@@AAEJH@Z @ 0x698EC7E1 (-_DestroyButton@CCommandModuleInner@@AAEJH@Z.c)
 *     ?_GetDisplayedAndTotalCommands@CCommandModuleInner@@AAEXPAH00@Z @ 0x698F3823 (-_GetDisplayedAndTotalCommands@CCommandModuleInner@@AAEXPAH00@Z.c)
 *     ?_GetCommandFolder@@YGJPAPAUIShellFolder@@@Z @ 0x698F7A4E (-_GetCommandFolder@@YGJPAPAUIShellFolder@@@Z.c)
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     _DPA_GetPtr@8 @ 0x699590A0 (_DPA_GetPtr@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$element_cast@VCSplitButton@@@@YGPAVCSplitButton@@PAVElement@DirectUI@@@Z @ 0x69B60C77 (--$element_cast@VCSplitButton@@@@YGPAVCSplitButton@@PAVElement@DirectUI@@@Z.c)
 *     ?SetEvaluatingAsyncState@CSplitButton@@QAEX_N@Z @ 0x69B61775 (-SetEvaluatingAsyncState@CSplitButton@@QAEX_N@Z.c)
 */

void __thiscall CCommandModuleInner::_InsertBackgroundTaskButton(
        CCommandModuleInner *this,
        const struct ExplorerCommandItem *a2,
        unsigned int a3)
{
  int v4; // edi
  struct _DPA *v5; // eax
  int v6; // ecx
  void **Ptr; // ebx
  CSplitButton *v8; // eax
  unsigned int *v9; // ecx
  CSplitButton *v10; // [esp-8h] [ebp-28h]
  INT_PTR v11; // [esp-4h] [ebp-24h]
  unsigned int v12; // [esp-4h] [ebp-24h]
  const struct _GUID *v13; // [esp+4h] [ebp-1Ch]
  CSplitButton *v14; // [esp+10h] [ebp-10h] BYREF
  int v15; // [esp+14h] [ebp-Ch] BYREF
  IUnknown *punk; // [esp+18h] [ebp-8h] BYREF

  if ( *((_DWORD *)this + 42) == a3 && _GetCommandFolder((void **)&punk) >= 0 )
  {
    IUnknown_SetSite(punk, *((_DWORD *)this + 44) != 0 ? (IUnknown *)(*((_DWORD *)this + 44) + 8) : 0);
    CCommandModuleInner::_GetDisplayedAndTotalCommands((HDPA *)this, 0, &v15, (int *)&v14);
    v4 = 0;
    v15 = v15 - (_DWORD)v14 + 3;
    while ( 1 )
    {
      v5 = (struct _DPA *)*((_DWORD *)this + 38);
      v6 = v5 ? *(_DWORD *)v5 : 0;
      if ( v4 >= v6 )
        break;
      LODWORD(v11) = v4;
      Ptr = (void **)g_pfn_DPA_GetPtr(v5, v11);
      if ( IsEqualGUID((const struct _GUID *)HIDWORD(v11), v13) )
      {
        if ( (*((_BYTE *)a2 + 20) & 2) != 0 )
          goto LABEL_19;
        v8 = (CSplitButton *)element_cast<CSplitButton>(Ptr[5]);
        v14 = v8;
        if ( v8 )
        {
          if ( CSplitButton::SetItem(
                 v8,
                 punk,
                 (const struct _ITEMID_CHILD *)*Ptr,
                 a2,
                 *((_DWORD *)this + 44) != 0 ? (struct IServiceProvider *)(*((_DWORD *)this + 44) + 8) : 0) >= 0 )
          {
            CSplitButton::SetEvaluatingAsyncState(v14, 0);
            break;
          }
          CCommandModuleInner::_DestroyButton((HDPA *)this, v4);
        }
        if ( CCommandModuleInner::_CreateButton(
               this,
               (struct IShellFolder *)punk,
               (const struct _ITEMID_CHILD *)*Ptr,
               a2,
               this,
               v9,
               &v14) >= 0 )
        {
          v12 = v15;
          v10 = v14;
          Ptr[5] = v14;
          if ( (int)DirectUI::Element::Insert(this, v10, v12) < 0 )
LABEL_19:
            CCommandModuleInner::_DestroyButton((HDPA *)this, v4);
        }
        break;
      }
      if ( Ptr[5] )
        ++v15;
      ++v4;
    }
    IUnknown_SetSite(punk, 0);
    ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *))punk->Release)(punk->Release, punk);
  }
}
