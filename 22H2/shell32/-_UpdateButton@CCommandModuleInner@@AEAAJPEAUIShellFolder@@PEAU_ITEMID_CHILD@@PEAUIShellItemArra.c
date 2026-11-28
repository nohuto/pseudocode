/*
 * XREFs of ?_UpdateButton@CCommandModuleInner@@AEAAJPEAUIShellFolder@@PEAU_ITEMID_CHILD@@PEAUIShellItemArray@@PEAH33@Z @ 0x1800FDA1C
 * Callers:
 *     ?_CreateButtons@CCommandModuleInner@@AEAAJXZ @ 0x1800FD888 (-_CreateButtons@CCommandModuleInner@@AEAAJXZ.c)
 * Callees:
 *     ?IsInAppHostedView@CCommandModuleInner@@AEAA_NXZ @ 0x18004E9DC (-IsInAppHostedView@CCommandModuleInner@@AEAA_NXZ.c)
 *     DPA_GetPtr @ 0x1800B5870 (DPA_GetPtr.c)
 *     ?IUnknown_QueryServiceObject@@YAJPEAUIUnknown@@AEBU_GUID@@11PEAPEAX@Z @ 0x1800D50DC (-IUnknown_QueryServiceObject@@YAJPEAUIUnknown@@AEBU_GUID@@11PEAPEAX@Z.c)
 *     ?SetItem@CSplitButton@@QEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEBUExplorerCommandItem@@PEAUIServiceProvider@@@Z @ 0x1800FC120 (-SetItem@CSplitButton@@QEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEBUExplorerCommandItem@@PEAUI.c)
 *     ?_InsertButtonToBand@CCommandModuleInner@@AEAAJAEBU_GUID@@PEAVElement@DirectUI@@@Z @ 0x1800FDC20 (-_InsertButtonToBand@CCommandModuleInner@@AEAAJAEBU_GUID@@PEAVElement@DirectUI@@@Z.c)
 *     ?IsRightSideCommand@@YAHAEBU_GUID@@@Z @ 0x1800FDD28 (-IsRightSideCommand@@YAHAEBU_GUID@@@Z.c)
 *     ?_AddTrackedElement@CCommandModuleInner@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAVElement@DirectUI@@H@Z @ 0x1800FDD68 (-_AddTrackedElement@CCommandModuleInner@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAVElement@DirectU.c)
 *     ?_CreateButton@CCommandModuleInner@@AEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEBUExplorerCommandItem@@PEAVElement@DirectUI@@PEAKPEAPEAV56@@Z @ 0x1800FDEAC (-_CreateButton@CCommandModuleInner@@AEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEBUExplorerComma.c)
 *     ?Init@ExplorerCommandItem@@QEAAJPEAUIExplorerCommand@@PEAUIUnknown@@PEAUIShellItemArray@@H@Z @ 0x1800FDEE8 (-Init@ExplorerCommandItem@@QEAAJPEAUIExplorerCommand@@PEAUIUnknown@@PEAUIShellItemArray@@H@Z.c)
 *     ?_DestroyButton@CCommandModuleInner@@AEAAJH@Z @ 0x180106118 (-_DestroyButton@CCommandModuleInner@@AEAAJH@Z.c)
 *     ?ToggleHelpButton@CCommandModuleInner@@AEAAX_N@Z @ 0x18010EB50 (-ToggleHelpButton@CCommandModuleInner@@AEAAX_N@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ??$element_cast@VCSplitButton@@@@YAPEAVCSplitButton@@PEAVElement@DirectUI@@@Z @ 0x18037EA7C (--$element_cast@VCSplitButton@@@@YAPEAVCSplitButton@@PEAVElement@DirectUI@@@Z.c)
 *     ?CGetCommandStateTask_Create@@YAJPEAUIShellFolder@@PEAU_ITEMID_CHILD@@PEAUIExplorerCommand@@PEAUIShellItemArray@@PEAUIUnknown@@AEBU_GUID@@PEAUHWND__@@IPEAPEAUIFrameWorkItem@@@Z @ 0x18037ED4C (-CGetCommandStateTask_Create@@YAJPEAUIShellFolder@@PEAU_ITEMID_CHILD@@PEAUIExplorerCommand@@PEAU.c)
 *     ?SetEvaluatingAsyncState@CSplitButton@@QEAAX_N@Z @ 0x18037F978 (-SetEvaluatingAsyncState@CSplitButton@@QEAAX_N@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CCommandModuleInner::_UpdateButton(
        CCommandModuleInner *this,
        struct IShellFolder *a2,
        struct _ITEMID_CHILD *a3,
        struct IShellItemArray *a4,
        int *a5,
        int *a6,
        int *a7)
{
  int inserted; // r14d
  int v11; // eax
  int v12; // r11d
  struct _DPA *v13; // rcx
  int v14; // eax
  DirectUI::Element *v15; // r15
  bool v16; // r15
  _QWORD *v18; // r15
  int v19; // eax
  __int64 v20; // rcx
  CSplitButton *v21; // rax
  int v22; // eax
  __int64 v23; // rdx
  struct _DPA *v24; // rcx
  int v25; // eax
  _QWORD *Ptr; // r14
  DirectUI::Element *v27; // rax
  CSplitButton *v28; // r14
  struct _GUID *v29; // [rsp+28h] [rbp-89h]
  struct DirectUI::Element *v31; // [rsp+58h] [rbp-59h] BYREF
  void *v32; // [rsp+60h] [rbp-51h] BYREF
  struct IFrameWorkItem *v33; // [rsp+68h] [rbp-49h] BYREF
  struct IExplorerCommand *v34; // [rsp+70h] [rbp-41h] BYREF
  struct _GUID v35[3]; // [rsp+78h] [rbp-39h] BYREF

  v33 = (struct IFrameWorkItem *)a6;
  inserted = ((__int64 (__fastcall *)(struct IShellFolder *, struct _ITEMID_CHILD *, _QWORD, GUID *, struct IExplorerCommand **))a2->lpVtbl->BindToObject)(
               a2,
               a3,
               0LL,
               &GUID_a08ce4d0_fa25_44ab_b57c_c7b1c323e0b9,
               &v34);
  if ( inserted < 0 )
    return (unsigned int)inserted;
  memset(v35, 0, sizeof(v35));
  v11 = ExplorerCommandItem::Init(
          (ExplorerCommandItem *)v35,
          v34,
          (struct IUnknown *)((*((_QWORD *)this + 36) + 16LL) & -(__int64)(*((_QWORD *)this + 36) != 0LL)),
          a4,
          0);
  inserted = v11;
  v12 = 0;
  if ( v11 < 0 || (v35[1].Data2 & 2) != 0 )
  {
    if ( v11 != -2147483638
      || (int)IUnknown_QueryServiceObject(
                *((struct IUnknown **)this + 27),
                &IID_IFrameManager,
                &OID_FrameTaskManager,
                &GUID_35bd3360_1b35_4927_bae4_b10e70d99eff,
                &v32) < 0 )
    {
      goto LABEL_18;
    }
    v22 = CGetCommandStateTask_Create(
            (struct IShellFolder *)(*((_QWORD *)this + 36) + 16LL),
            a3,
            v34,
            a4,
            (struct IUnknown *)((*((_QWORD *)this + 36) + 16LL) & ((unsigned __int128)-(__int128)*((unsigned __int64 *)this
                                                                                                 + 36) >> 64)),
            v35,
            *((HWND *)this + 33),
            *((_DWORD *)this + 68),
            &v33);
    v23 = 0LL;
    if ( v22 < 0 )
    {
LABEL_50:
      (*(void (__fastcall **)(void *, __int64))(*(_QWORD *)v32 + 16LL))(v32, v23);
      goto LABEL_18;
    }
    if ( !*a6 && !*a7 )
    {
      v24 = (struct _DPA *)*((_QWORD *)this + 30);
      v25 = v24 ? *(_DWORD *)v24 : 0;
      if ( *a5 < v25 )
      {
        Ptr = g_pfn_DPA_GetPtr(v24, *a5);
        if ( !((unsigned int (__fastcall *)(struct IShellFolder *, __int64, struct _ITEMID_CHILD *, _QWORD))a2->lpVtbl->CompareIDs)(
                a2,
                0x10000000LL,
                a3,
                *Ptr) )
        {
          v27 = (DirectUI::Element *)element_cast<CSplitButton>(Ptr[3]);
          v28 = v27;
          if ( v27 )
          {
            DirectUI::Element::SetEnabled(v27, 0);
            CSplitButton::SetEvaluatingAsyncState(v28, 1);
LABEL_49:
            ++*a5;
            inserted = (*(__int64 (__fastcall **)(void *, struct IFrameWorkItem *, void *, _QWORD))(*(_QWORD *)v32 + 24LL))(
                         v32,
                         v33,
                         &TOID_DVGetCommandState,
                         0LL);
            (*(void (__fastcall **)(struct IFrameWorkItem *))(*(_QWORD *)v33 + 16LL))(v33);
            goto LABEL_50;
          }
          CCommandModuleInner::_DestroyButton(this, *a5);
        }
      }
    }
    CCommandModuleInner::_AddTrackedElement(this, a3, v35, 0LL, *a5);
    goto LABEL_49;
  }
  LODWORD(v32) = 0;
  while ( 1 )
  {
    v13 = (struct _DPA *)*((_QWORD *)this + 30);
    if ( v13 )
      v14 = *(_DWORD *)v13;
    else
      v14 = v12;
    if ( *a5 >= v14 )
      goto LABEL_8;
    v18 = g_pfn_DPA_GetPtr(v13, *a5);
    v19 = ((__int64 (__fastcall *)(struct IShellFolder *, __int64, struct _ITEMID_CHILD *, _QWORD))a2->lpVtbl->CompareIDs)(
            a2,
            0x10000000LL,
            a3,
            *v18);
    if ( v19 < 0 || (__int16)v19 > 0 )
    {
      CCommandModuleInner::_DestroyButton(this, *a5);
      *a7 = 1;
      goto LABEL_13;
    }
    if ( (v19 & 0x8000u) != 0 )
      goto LABEL_8;
    v20 = v18[3];
    if ( !v20 )
      goto LABEL_13;
    LODWORD(v32) = 1;
    v21 = (CSplitButton *)element_cast<CSplitButton>(v20);
    if ( v21 )
    {
      if ( (*((_DWORD *)v21 + 58) != 0) != ((v35[1].Data1 >> 1) & 1)
        || (inserted = CSplitButton::SetItem(
                         v21,
                         (IUnknown *)a2,
                         a3,
                         (const struct ExplorerCommandItem *)v35,
                         (struct IServiceProvider *)((*((_QWORD *)this + 36) + 16LL) & -(__int64)(*((_QWORD *)this + 36) != 0LL))),
            inserted < 0) )
      {
        CCommandModuleInner::_DestroyButton(this, *a5);
        *a7 = 1;
LABEL_8:
        if ( (int)CCommandModuleInner::_CreateButton(
                    this,
                    a2,
                    a3,
                    (const struct ExplorerCommandItem *)v35,
                    (struct DirectUI::Element **)this,
                    &v29->Data1,
                    &v31) >= 0 )
        {
          v15 = v31;
          if ( CCommandModuleInner::_AddTrackedElement(this, a3, v35, v31, *a5) < 0 )
          {
            DirectUI::Element::Destroy(v15, 1);
          }
          else if ( CCommandModuleInner::_InsertButtonToBand(this, v35, v15) < 0 )
          {
            CCommandModuleInner::_DestroyButton(this, *a5);
          }
        }
        LODWORD(v32) = 1;
        *(_DWORD *)v33 = 1;
        goto LABEL_13;
      }
    }
    if ( *(_DWORD *)v33 )
    {
      DirectUI::Element::Remove(this, (struct DirectUI::Element *)v18[3]);
      inserted = CCommandModuleInner::_InsertButtonToBand(this, v35, (struct DirectUI::Element *)v18[3]);
    }
LABEL_13:
    v16 = CCommandModuleInner::IsInAppHostedView((IUnknown **)this);
    if ( !v16 )
    {
      if ( (unsigned int)IsRightSideCommand(v35) )
      {
        CCommandModuleInner::ToggleHelpButton(this, 0);
        v12 = 0;
      }
      goto LABEL_16;
    }
    if ( (unsigned int)IsRightSideCommand(v35) )
      break;
LABEL_16:
    if ( (_DWORD)v32 != v12 )
      goto LABEL_17;
  }
  CCommandModuleInner::_DestroyButton(this, *a5);
  *a7 = 1;
  CCommandModuleInner::ToggleHelpButton(this, v16);
LABEL_17:
  ++*a5;
LABEL_18:
  ((void (__fastcall *)(struct IExplorerCommand *))v34->lpVtbl->Release)(v34);
  CoTaskMemFree(*(LPVOID *)v35[1].Data4);
  CoTaskMemFree(*(LPVOID *)&v35[2].Data1);
  return (unsigned int)inserted;
}
