/*
 * XREFs of ?NavigateToIDList@CDefView@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18020D7C0
 * Callers:
 *     ?_BrowseToIDList@CDefView@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@K@Z @ 0x180217930 (-_BrowseToIDList@CDefView@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@K@Z.c)
 * Callees:
 *     ??$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z @ 0x180032438 (--$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z.c)
 *     ?_CreateNewCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@@Z @ 0x18003E990 (-_CreateNewCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@@Z.c)
 *     SHCreateItemFromIDList @ 0x18007D360 (SHCreateItemFromIDList.c)
 *     Pidl_Set @ 0x1800C56A0 (Pidl_Set.c)
 *     ?SaveViewState@CDefView@@UEAAJXZ @ 0x1800CBAD0 (-SaveViewState@CDefView@@UEAAJXZ.c)
 *     ?IUnknown_SetIDList@@YAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800EE620 (-IUnknown_SetIDList@@YAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_StopCollection@CDefView@@AEAAXXZ @ 0x180110000 (-_StopCollection@CDefView@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?_ReInitialize@CDefView@@AEAAJXZ @ 0x180220AF4 (-_ReInitialize@CDefView@@AEAAJXZ.c)
 *     IDListsDifferOnlyByFilterOrStack @ 0x180222BC8 (IDListsDifferOnlyByFilterOrStack.c)
 */

__int64 __fastcall CDefView::NavigateToIDList(CDefView *this, const struct _ITEMIDLIST_ABSOLUTE *a2)
{
  int v2; // esi
  int v5; // eax
  void *v6; // rcx
  struct IUnknown *v7; // rbx
  __int64 v8; // rcx
  HRESULT v9; // ebx
  __int64 v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rcx
  __int64 v13; // rax
  char v14; // al
  void *ppvOut; // [rsp+30h] [rbp-30h] BYREF
  GUID v17; // [rsp+38h] [rbp-28h] BYREF
  GUID v18; // [rsp+48h] [rbp-18h] BYREF

  v2 = 0;
  if ( (*((_DWORD *)this + 188) & 0x20000) == 0 && *((_QWORD *)this + 148) && *((_QWORD *)this + 146) )
  {
    if ( IUnknown_QueryService(
           *((IUnknown **)this + 63),
           (const GUID *const)&SID_DefViewNavigationManager,
           &GUID_5d1e7c84_1596_49a2_a89f_4e3a431b0920,
           &ppvOut) < 0 )
    {
      v2 = IDListsDifferOnlyByFilterOrStack(*((struct _ITEMIDLIST_ABSOLUTE **)this + 84), a2);
    }
    else
    {
      v5 = (*(__int64 (__fastcall **)(void *, const struct _ITEMIDLIST_ABSOLUTE *, _QWORD))(*(_QWORD *)ppvOut + 24LL))(
             ppvOut,
             a2,
             *((_QWORD *)this + 84));
      v6 = ppvOut;
      *((_DWORD *)this + 246) = 1;
      LOBYTE(v2) = v5 == 0;
      (*(void (__fastcall **)(void *))(*(_QWORD *)v6 + 16LL))(v6);
    }
    if ( v2 )
    {
      if ( *((_QWORD *)this + 62) )
      {
        v7 = (struct IUnknown *)*((_QWORD *)this + 99);
        if ( v7 )
        {
          v8 = *((_QWORD *)this + 99);
          v18 = FOLDERTYPEID_Generic;
          ((void (__fastcall *)(__int64, __int64, _QWORD, GUID *))v7->lpVtbl[1].QueryInterface)(v8, 94LL, 0LL, &v18);
          if ( (int)IUnknown_SetIDList(v7, a2) < 0 )
            return (unsigned int)-2147467259;
          v10 = *((_QWORD *)this + 99);
          v17 = FOLDERTYPEID_Generic;
          if ( v10 )
            (*(void (__fastcall **)(__int64, __int64, _QWORD, GUID *))(*(_QWORD *)v10 + 24LL))(v10, 94LL, 0LL, &v17);
          v11 = *(_QWORD *)&v18.Data1 - *(_QWORD *)&v17.Data1;
          if ( *(_QWORD *)&v18.Data1 == *(_QWORD *)&v17.Data1 )
            v11 = *(_QWORD *)v18.Data4 - *(_QWORD *)v17.Data4;
          v2 = v11 == 0;
        }
      }
    }
  }
  v9 = -2147467259;
  if ( v2 )
  {
    CDefView::SaveViewState((CDefView *)((char *)this - 48));
    if ( !Pidl_Set((volatile __int64 *)this + 84, (const ITEMIDLIST *)a2) )
      return (unsigned int)-2147024882;
    SafeRelease<IShellView>((__int64 *)this + 85);
    v9 = SHCreateItemFromIDList((LPCITEMIDLIST)a2, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)this + 85);
    if ( v9 >= 0 )
    {
      IUnknown_SetIDList(*((struct IUnknown **)this + 148), a2);
      v9 = IUnknown_SetIDList(*((struct IUnknown **)this + 146), a2);
      if ( v9 >= 0 )
      {
        v9 = IUnknown_SetIDList(*((struct IUnknown **)this + 114), a2);
        if ( v9 >= 0 )
        {
          if ( *((_QWORD *)this + 62) )
          {
            v9 = CDefView::_ReInitialize((CDefView *)((char *)this - 48));
            if ( v9 < 0 )
              goto LABEL_37;
          }
          else
          {
            v12 = *((_QWORD *)this + 61);
            *((_DWORD *)this + 208) |= 6u;
            *((_DWORD *)this + 204) = 1;
            if ( (int)IUnknown_GetClassID(v12, &v17) < 0 )
              goto LABEL_31;
            v13 = *(_QWORD *)&v17.Data1 - *(_QWORD *)&CLSID_ControlPanelTasks.Data1;
            if ( *(_QWORD *)&v17.Data1 == *(_QWORD *)&CLSID_ControlPanelTasks.Data1 )
              v13 = *(_QWORD *)v17.Data4 - *(_QWORD *)CLSID_ControlPanelTasks.Data4;
            if ( v13 )
LABEL_31:
              v14 = 0;
            else
              v14 = 1;
            if ( *((_DWORD *)this + 263) || !v14 && !*((_DWORD *)this + 308) )
            {
              SetTimer(*((HWND *)this + 73), 5uLL, 0x32u, 0LL);
LABEL_37:
              *((_DWORD *)this + 188) |= 0x1000000u;
              if ( v9 >= 0 )
                *((_DWORD *)this + 206) = 0;
              return (unsigned int)v9;
            }
          }
          CDefView::_StopCollection((CDefView *)((char *)this - 48));
          CDefView::_CreateNewCollection((__int64)this - 48, 1u, 0, 6u);
          goto LABEL_37;
        }
      }
    }
  }
  return (unsigned int)v9;
}
