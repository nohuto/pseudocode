/*
 * XREFs of ?_UpdateButton@CCommandModuleInner@@AAEJPAUIShellFolder@@PAU_ITEMID_CHILD@@PAUIShellItemArray@@PAH33@Z @ 0x698C7591
 * Callers:
 *     ?_CreateButtons@CCommandModuleInner@@AAEJXZ @ 0x698C7B77 (-_CreateButtons@CCommandModuleInner@@AAEJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IUnknown_QueryServiceObject@@YGJPAUIUnknown@@ABU_GUID@@11PAPAX@Z @ 0x698AF816 (-IUnknown_QueryServiceObject@@YGJPAUIUnknown@@ABU_GUID@@11PAPAX@Z.c)
 *     ?IsInAppHostedView@CCommandModuleInner@@AAE_NXZ @ 0x698B7D6F (-IsInAppHostedView@CCommandModuleInner@@AAE_NXZ.c)
 *     ?SetItem@CSplitButton@@QAEJPAUIShellFolder@@PBU_ITEMID_CHILD@@PBUExplorerCommandItem@@PAUIServiceProvider@@@Z @ 0x698C6678 (-SetItem@CSplitButton@@QAEJPAUIShellFolder@@PBU_ITEMID_CHILD@@PBUExplorerCommandItem@@PAUIServic.c)
 *     ?_InsertButtonToBand@CCommandModuleInner@@AAEJABU_GUID@@PAVElement@DirectUI@@@Z @ 0x698C817C (-_InsertButtonToBand@CCommandModuleInner@@AAEJABU_GUID@@PAVElement@DirectUI@@@Z.c)
 *     ?IsRightSideCommand@@YGHABU_GUID@@@Z @ 0x698C8233 (-IsRightSideCommand@@YGHABU_GUID@@@Z.c)
 *     ?_AddTrackedElement@CCommandModuleInner@@AAEJPBU_ITEMID_CHILD@@ABU_GUID@@PAVElement@DirectUI@@H@Z @ 0x698C8262 (-_AddTrackedElement@CCommandModuleInner@@AAEJPBU_ITEMID_CHILD@@ABU_GUID@@PAVElement@DirectUI@@H@.c)
 *     ?_CreateButton@CCommandModuleInner@@AAEJPAUIShellFolder@@PBU_ITEMID_CHILD@@PBUExplorerCommandItem@@PAVElement@DirectUI@@PAKPAPAV56@@Z @ 0x698C836B (-_CreateButton@CCommandModuleInner@@AAEJPAUIShellFolder@@PBU_ITEMID_CHILD@@PBUExplorerCommandIte.c)
 *     ?Init@ExplorerCommandItem@@QAEJPAUIExplorerCommand@@PAUIUnknown@@PAUIShellItemArray@@H@Z @ 0x698C83AC (-Init@ExplorerCommandItem@@QAEJPAUIExplorerCommand@@PAUIUnknown@@PAUIShellItemArray@@H@Z.c)
 *     ?_DestroyButton@CCommandModuleInner@@AAEJH@Z @ 0x698EC7E1 (-_DestroyButton@CCommandModuleInner@@AAEJH@Z.c)
 *     ?ToggleHelpButton@CCommandModuleInner@@AAEX_N@Z @ 0x698F7277 (-ToggleHelpButton@CCommandModuleInner@@AAEX_N@Z.c)
 *     _DPA_GetPtr@8 @ 0x699590A0 (_DPA_GetPtr@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??$element_cast@VCSplitButton@@@@YGPAVCSplitButton@@PAVElement@DirectUI@@@Z @ 0x69B60C77 (--$element_cast@VCSplitButton@@@@YGPAVCSplitButton@@PAVElement@DirectUI@@@Z.c)
 *     ?CGetCommandStateTask_Create@@YGJPAUIShellFolder@@PAU_ITEMID_CHILD@@PAUIExplorerCommand@@PAUIShellItemArray@@PAUIUnknown@@ABU_GUID@@PAUHWND__@@IPAPAUIFrameWorkItem@@@Z @ 0x69B60E7C (-CGetCommandStateTask_Create@@YGJPAUIShellFolder@@PAU_ITEMID_CHILD@@PAUIExplorerCommand@@PAUIShe.c)
 *     ?SetEvaluatingAsyncState@CSplitButton@@QAEX_N@Z @ 0x69B61775 (-SetEvaluatingAsyncState@CSplitButton@@QAEX_N@Z.c)
 */

struct IShellItemArray *__thiscall CCommandModuleInner::_UpdateButton(
        CCommandModuleInner *this,
        struct IShellFolder *a2,
        struct _ITEMID_CHILD *a3,
        struct IShellItemArray *a4,
        int *a5,
        int *a6,
        int *a7)
{
  struct IShellItemArray *result; // eax
  int v9; // eax
  int *v10; // edi
  struct _DPA *v11; // eax
  unsigned int *v12; // ecx
  int v13; // eax
  int v14; // ecx
  CSplitButton *v15; // eax
  int unused; // esi
  int *v17; // esi
  struct _DPA *v18; // eax
  int v19; // ecx
  int *v20; // edi
  DirectUI::Element *v21; // eax
  CSplitButton *v22; // esi
  int v23; // ecx
  INT_PTR v24; // [esp-4h] [ebp-74h]
  INT_PTR v25; // [esp-4h] [ebp-74h]
  unsigned int v26; // [esp+0h] [ebp-70h]
  void **v27; // [esp+4h] [ebp-6Ch]
  struct IFrameWorkItem **v28; // [esp+4h] [ebp-6Ch]
  bool v29; // [esp+14h] [ebp-5Ch]
  _DWORD *Ptr; // [esp+14h] [ebp-5Ch]
  struct IShellItemArray *inserted; // [esp+20h] [ebp-50h]
  struct DirectUI::Element *v32; // [esp+28h] [ebp-48h] BYREF
  int *v33; // [esp+2Ch] [ebp-44h]
  IUnknown *punk; // [esp+30h] [ebp-40h] BYREF
  HWND__ v35; // [esp+34h] [ebp-3Ch] BYREF
  int v36; // [esp+38h] [ebp-38h] BYREF
  struct IShellItemArray v37; // [esp+3Ch] [ebp-34h] BYREF
  __int16 v38; // [esp+40h] [ebp-30h]
  _WORD v39[15]; // [esp+42h] [ebp-2Eh] BYREF
  int v40; // [esp+6Ch] [ebp-4h]

  v32 = (struct DirectUI::Element *)a5;
  v33 = a7;
  result = (struct IShellItemArray *)((int (__thiscall *)(HRESULT (__stdcall *)(IShellFolder *, LPCITEMIDLIST, IBindCtx *, const IID *const, void **), struct IShellFolder *, struct _ITEMID_CHILD *, _DWORD, GUID *, IUnknown **))a2->lpVtbl->BindToObject)(
                                       a2->lpVtbl->BindToObject,
                                       a2,
                                       a3,
                                       0,
                                       &_GUID_a08ce4d0_fa25_44ab_b57c_c7b1c323e0b9,
                                       &punk);
  if ( (int)result < 0 )
    return result;
  v37.lpVtbl = 0;
  v38 = 0;
  v40 = 0;
  memset(v39, 0, sizeof(v39));
  v9 = ExplorerCommandItem::Init(
         (ExplorerCommandItem *)&v37,
         punk,
         *((_DWORD *)this + 44) != 0 ? (IUnknown *)(*((_DWORD *)this + 44) + 8) : 0,
         a4,
         0);
  inserted = (struct IShellItemArray *)v9;
  if ( v9 < 0 || (v39[7] & 2) != 0 )
  {
    if ( v9 != -2147483638
      || IUnknown_QueryServiceObject(
           &IID_IFrameManager,
           *((IUnknown **)this + 35),
           (struct IUnknown *)&OID_FrameTaskManager,
           (struct IUnknown *)&_GUID_35bd3360_1b35_4927_bae4_b10e70d99eff,
           (const struct _GUID *)&v36,
           (const struct _GUID *)HIDWORD(v24),
           v27) < 0 )
    {
      goto LABEL_52;
    }
    if ( CGetCommandStateTask_Create(
           (struct IShellFolder *)punk,
           a4,
           *((_DWORD *)this + 44) != 0 ? (struct IExplorerCommand *)(*((_DWORD *)this + 44) + 8) : 0,
           &v37,
           *((HWND *)this + 41),
           *((const struct _GUID **)this + 42),
           &v35,
           v26,
           v28) < 0 )
    {
LABEL_51:
      (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v36 + 8))(*(_DWORD *)(*(_DWORD *)v36 + 8), v36);
      goto LABEL_52;
    }
    if ( *a6 || *v33 )
    {
      v20 = (int *)v32;
    }
    else
    {
      v18 = (struct _DPA *)*((_DWORD *)this + 38);
      if ( v18 )
        v19 = *(_DWORD *)v18;
      else
        v19 = 0;
      v20 = (int *)v32;
      if ( *(_DWORD *)v32 < v19 )
      {
        LODWORD(v25) = *(_DWORD *)v32;
        Ptr = g_pfn_DPA_GetPtr(v18, v25);
        if ( !((int (__thiscall *)(HRESULT (__stdcall *)(IShellFolder *, LPARAM, LPCITEMIDLIST, LPCITEMIDLIST), struct IShellFolder *, int, struct _ITEMID_CHILD *, _DWORD))a2->lpVtbl->CompareIDs)(
                a2->lpVtbl->CompareIDs,
                a2,
                0x10000000,
                a3,
                *Ptr) )
        {
          v21 = (DirectUI::Element *)element_cast<CSplitButton>(Ptr[5]);
          v22 = v21;
          if ( v21 )
          {
            DirectUI::Element::SetEnabled(v21, 0);
            CSplitButton::SetEvaluatingAsyncState(v22, 1);
LABEL_50:
            v23 = v36;
            ++*v20;
            inserted = (struct IShellItemArray *)(*(int (__thiscall **)(_DWORD, int, int, int *, _DWORD))(*(_DWORD *)v23 + 12))(
                                                   *(_DWORD *)(*(_DWORD *)v23 + 12),
                                                   v23,
                                                   v35.unused,
                                                   TOID_DVGetCommandState,
                                                   0);
            (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v35.unused + 8))(
              *(_DWORD *)(*(_DWORD *)v35.unused + 8),
              v35.unused);
            goto LABEL_51;
          }
          CCommandModuleInner::_DestroyButton(this, *(_DWORD *)v32);
        }
      }
    }
    CCommandModuleInner::_AddTrackedElement(this, a3, (const struct _GUID *)&v37, 0, *v20);
    goto LABEL_50;
  }
  v36 = 0;
  v10 = (int *)v32;
  while ( 1 )
  {
    v11 = (struct _DPA *)*((_DWORD *)this + 38);
    if ( v11 )
      v12 = *(unsigned int **)v11;
    else
      v12 = 0;
    if ( *v10 >= (int)v12 )
      goto LABEL_16;
    LODWORD(v24) = *v10;
    v35.unused = (int)g_pfn_DPA_GetPtr(v11, v24);
    v13 = ((int (__thiscall *)(HRESULT (__stdcall *)(IShellFolder *, LPARAM, LPCITEMIDLIST, LPCITEMIDLIST), struct IShellFolder *, int, struct _ITEMID_CHILD *, _DWORD))a2->lpVtbl->CompareIDs)(
            a2->lpVtbl->CompareIDs,
            a2,
            0x10000000,
            a3,
            *(_DWORD *)v35.unused);
    if ( v13 < 0 || (__int16)v13 > 0 )
    {
      CCommandModuleInner::_DestroyButton(this, *v10);
      v17 = v33;
      *v33 = 1;
      goto LABEL_27;
    }
    if ( (v13 & 0x8000u) != 0 )
      goto LABEL_16;
    v14 = *(_DWORD *)(v35.unused + 20);
    if ( v14 )
    {
      v36 = 1;
      v15 = (CSplitButton *)element_cast<CSplitButton>(v14);
      if ( v15 )
      {
        if ( (*((_DWORD *)v15 + 37) != 0) != ((*(_DWORD *)&v39[5] >> 1) & 1)
          || (inserted = (struct IShellItemArray *)CSplitButton::SetItem(
                                                     v15,
                                                     (IUnknown *)a2,
                                                     a3,
                                                     (const struct ExplorerCommandItem *)&v37,
                                                     *((_DWORD *)this + 44) != 0
                                                   ? (struct IServiceProvider *)(*((_DWORD *)this + 44) + 8)
                                                   : 0),
              (int)inserted < 0) )
        {
          CCommandModuleInner::_DestroyButton(this, *v10);
          *v33 = 1;
LABEL_16:
          if ( CCommandModuleInner::_CreateButton(
                 this,
                 a2,
                 a3,
                 (const struct ExplorerCommandItem *)&v37,
                 this,
                 v12,
                 &v32) >= 0 )
          {
            if ( CCommandModuleInner::_AddTrackedElement(this, a3, (const struct _GUID *)&v37, v32, *v10) < 0 )
            {
              DirectUI::Element::Destroy(v32, 1);
            }
            else if ( CCommandModuleInner::_InsertButtonToBand(this, (const struct _GUID *)&v37, v32) < 0 )
            {
              CCommandModuleInner::_DestroyButton(this, *v10);
            }
          }
          v36 = 1;
          *a6 = 1;
          goto LABEL_26;
        }
      }
      if ( *a6 )
      {
        unused = v35.unused;
        DirectUI::Element::Remove(this, *(struct DirectUI::Element **)(v35.unused + 20));
        inserted = (struct IShellItemArray *)CCommandModuleInner::_InsertButtonToBand(
                                               this,
                                               (const struct _GUID *)&v37,
                                               *(struct DirectUI::Element **)(unused + 20));
      }
    }
LABEL_26:
    v17 = v33;
LABEL_27:
    v29 = CCommandModuleInner::IsInAppHostedView((IUnknown **)this);
    if ( !v29 )
    {
      if ( IsRightSideCommand((const struct _GUID *)HIDWORD(v24)) )
        CCommandModuleInner::ToggleHelpButton(this, 0);
      goto LABEL_33;
    }
    if ( IsRightSideCommand((const struct _GUID *)HIDWORD(v24)) )
      break;
LABEL_33:
    if ( v36 )
      goto LABEL_30;
  }
  CCommandModuleInner::_DestroyButton(this, *v10);
  *v17 = 1;
  CCommandModuleInner::ToggleHelpButton(this, v29);
LABEL_30:
  ++*v10;
LABEL_52:
  ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *))punk->Release)(punk->Release, punk);
  v40 = 1;
  CoTaskMemFree(*(LPVOID *)&v39[9]);
  CoTaskMemFree(*(LPVOID *)&v39[11]);
  return inserted;
}
