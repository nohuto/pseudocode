/*
 * XREFs of ?_DoAction@CSplitButton@@AEAAXH@Z @ 0x18037FABC
 * Callers:
 *     ?DefaultAction@CSplitButton@@UEAAJXZ @ 0x18037EEB0 (-DefaultAction@CSplitButton@@UEAAJXZ.c)
 *     ?OnEvent@CSplitButton@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x18037F490 (-OnEvent@CSplitButton@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z @ 0x180034A00 (-DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x18006DC50 (--2@YAPEAX_K@Z.c)
 *     ?SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x1800B6EB4 (-SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?SHGetAttributesWithBindCtx@@YAKPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@K@Z @ 0x1800B7630 (-SHGetAttributesWithBindCtx@@YAKPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@K@Z.c)
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x1800C5868 (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ??_GDelayedInvokeCommand@@QEAAPEAXI@Z @ 0x18037EC7C (--_GDelayedInvokeCommand@@QEAAPEAXI@Z.c)
 *     ??_GDelayedInvokeMenu@@QEAAPEAXI@Z @ 0x18037ECC8 (--_GDelayedInvokeMenu@@QEAAPEAXI@Z.c)
 *     ?s_CreateInstance@CCommandButtonSite@@SAJPEAUIUnknown@@PEAUHWND__@@UtagRECT@@AEBU_GUID@@PEAPEAX@Z @ 0x1803802E0 (-s_CreateInstance@CCommandButtonSite@@SAJPEAUIUnknown@@PEAUHWND__@@UtagRECT@@AEBU_GUID@@PEAPEAX@.c)
 *     ?ShowFolderMenu@@YAJPEAUIShellFolder@@PEAUIUnknown@@PEBUtagRECT@@IH@Z @ 0x1803E7A6C (-ShowFolderMenu@@YAJPEAUIShellFolder@@PEAUIUnknown@@PEBUtagRECT@@IH@Z.c)
 *     ?DUI_GetElementScreenBounds@@YAJPEAVElement@DirectUI@@PEAUtagRECT@@@Z @ 0x18052F974 (-DUI_GetElementScreenBounds@@YAJPEAVElement@DirectUI@@PEAUtagRECT@@@Z.c)
 */

void __fastcall CSplitButton::_DoAction(CSplitButton *this, int a2)
{
  struct IBindCtx *v4; // r8
  HWND v5; // rsi
  BOOL v6; // r14d
  struct DirectUI::Element *Parent; // rax
  struct DirectUI::Element *v8; // rbx
  __int64 v9; // rax
  HWND v10; // rax
  WPARAM v11; // rbx
  BOOL v12; // r14d
  struct IUnknown *v13; // rcx
  const struct _GUID *v14; // r9
  HWND v15; // rax
  WPARAM v16; // rbx
  unsigned __int16 v17; // ax
  struct DirectUI::Element *Descendent; // rax
  struct DirectUI::Element *v19; // rcx
  struct IUnknown *v20; // rdx
  HWND v21; // [rsp+40h] [rbp-19h] BYREF
  struct tagRECT v22; // [rsp+50h] [rbp-9h] BYREF
  struct IUnknown *v23[2]; // [rsp+60h] [rbp+7h] BYREF
  tagPOINT Points[2]; // [rsp+70h] [rbp+17h] BYREF

  IUnknown_SetSite(*((IUnknown **)this + 31), *((IUnknown **)this + 27));
  if ( !*((_DWORD *)this + 58) )
    a2 = SHGetAttributesWithBindCtx(*((IShellFolder **)this + 31), *((const ITEMIDLIST **)this + 32), v4, 0x20000000);
  v5 = 0LL;
  v6 = 1;
  Parent = DirectUI::Element::GetParent(this);
  v8 = Parent;
  if ( Parent )
  {
    v9 = (*(__int64 (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)Parent + 280LL))(Parent);
    if ( (*(unsigned __int8 (__fastcall **)(__int64, struct DirectUI::IClassInfo *))(*(_QWORD *)v9 + 80LL))(
           v9,
           CCommandModuleInner::Class) )
    {
      v5 = (HWND)*((_QWORD *)v8 + 33);
      v6 = *((_QWORD *)v8 + 37) != (_QWORD)this;
    }
  }
  if ( a2 )
  {
    if ( !v6
      || (*(int (__fastcall **)(_QWORD, _QWORD, _QWORD, GUID *, struct IUnknown **))(**((_QWORD **)this + 31) + 40LL))(
           *((_QWORD *)this + 31),
           *((_QWORD *)this + 32),
           0LL,
           &GUID_000214e6_0000_0000_c000_000000000046,
           v23) < 0 )
    {
      goto LABEL_36;
    }
    v15 = (HWND)operator new(0x30uLL);
    v21 = v15;
    v16 = (WPARAM)v15;
    if ( v15 )
    {
      *(_QWORD *)v15 = 0LL;
      *((_QWORD *)v15 + 1) = 0LL;
    }
    else
    {
      v16 = 0LL;
    }
    if ( v16 )
    {
      v17 = StrToID(L"ActionButton");
      Descendent = DirectUI::Element::FindDescendent(this, v17);
      v19 = this;
      if ( Descendent )
        v19 = Descendent;
      if ( (int)DUI_GetElementScreenBounds(v19, (LPPOINT)(v16 + 16)) >= 0 )
      {
        ATL::AtlComPtrAssign((struct IUnknown **)v16, v23[0]);
        v20 = (struct IUnknown *)*((_QWORD *)this + 33);
        if ( !v20 )
          v20 = (struct IUnknown *)*((_QWORD *)this + 27);
        ATL::AtlComPtrAssign((struct IUnknown **)(v16 + 8), v20);
        *(_DWORD *)(v16 + 32) = 0;
        *(_DWORD *)(v16 + 36) = 0;
        *(_QWORD *)(v16 + 40) = this;
        if ( v5 )
        {
          if ( PostMessageW(v5, 0x401u, v16, 0LL) )
            goto LABEL_35;
        }
        else
        {
          ShowFolderMenu(*(struct IShellFolder **)v16, *(IUnknown **)(v16 + 8), (LPCRECT)(v16 + 16), 0, 0);
        }
      }
      DelayedInvokeMenu::`scalar deleting destructor'((DelayedInvokeMenu *)v16);
    }
LABEL_35:
    ((void (__fastcall *)(struct IUnknown *))v23[0]->lpVtbl->Release)(v23[0]);
    goto LABEL_36;
  }
  v10 = (HWND)operator new(0x18uLL);
  v21 = v10;
  v11 = (WPARAM)v10;
  if ( v10 )
  {
    *(_QWORD *)v10 = 0LL;
    *((_QWORD *)v10 + 2) = 0LL;
  }
  else
  {
    v11 = 0LL;
  }
  if ( v11 )
  {
    v12 = 0;
    if ( (int)DUI_GetElementScreenBounds(this, Points) < 0 )
      goto LABEL_18;
    DUI_GetElementRootHWND(this, &v21);
    v13 = (struct IUnknown *)*((_QWORD *)this + 27);
    v22 = *(struct tagRECT *)&Points[0].x;
    if ( (int)CCommandButtonSite::s_CreateInstance(v13, v21, &v22, v14, (void **)v23) < 0 )
      goto LABEL_18;
    ATL::AtlComPtrAssign((struct IUnknown **)v11, *((struct IUnknown **)this + 31));
    ATL::AtlComPtrAssign((struct IUnknown **)(v11 + 16), v23[0]);
    if ( (int)SHILCloneFirst(*((const struct _ITEMIDLIST_RELATIVE **)this + 32), (struct _ITEMID_CHILD **)(v11 + 8)) >= 0 )
    {
      if ( v5 )
        v12 = PostMessageW(v5, 0x402u, v11, 0LL);
      else
        SHInvokeCommandWithFlagsAndSite(0, *(_QWORD *)(v11 + 16), *(_QWORD *)v11);
    }
    ((void (__fastcall *)(struct IUnknown *))v23[0]->lpVtbl->Release)(v23[0]);
    if ( !v12 )
LABEL_18:
      DelayedInvokeCommand::`scalar deleting destructor'((DelayedInvokeCommand *)v11);
  }
LABEL_36:
  IUnknown_SetSite(*((IUnknown **)this + 31), 0LL);
}
