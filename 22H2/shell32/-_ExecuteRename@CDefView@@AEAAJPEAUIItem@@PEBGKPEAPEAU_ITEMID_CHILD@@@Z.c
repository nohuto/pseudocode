/*
 * XREFs of ?_ExecuteRename@CDefView@@AEAAJPEAUIItem@@PEBGKPEAPEAU_ITEMID_CHILD@@@Z @ 0x180219E68
 * Callers:
 *     ?OnEndLabelEdit@CDefView@@UEAAJPEAUIItem@@PEBGW4RenameOperationStatus@@@Z @ 0x18020F300 (-OnEndLabelEdit@CDefView@@UEAAJPEAUIItem@@PEBGW4RenameOperationStatus@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800038A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     SHChangeNotify @ 0x180077580 (SHChangeNotify.c)
 *     ?_GetItems@CDefView@@AEAAJIHAEBU_GUID@@PEAPEAX@Z @ 0x18008C748 (-_GetItems@CDefView@@AEAAJIHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_OnStateChange@CDefView@@AEAAJI@Z @ 0x1800C2B7C (-_OnStateChange@CDefView@@AEAAJI@Z.c)
 *     ?ItemCount@CDefView@@UEAAJIPEAH@Z @ 0x1800D19D0 (-ItemCount@CDefView@@UEAAJIPEAH@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?DataObject_RenameRequiresElevation@@YAHPEAUIDataObject@@@Z @ 0x18020757C (-DataObject_RenameRequiresElevation@@YAHPEAUIDataObject@@@Z.c)
 *     ?_RenameSelection@CDefView@@AEAAJPEAUIShellItemArray@@PEBG@Z @ 0x180220E08 (-_RenameSelection@CDefView@@AEAAJPEAUIShellItemArray@@PEBG@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CDefView::_ExecuteRename(
        IUnknown **this,
        struct IItem *a2,
        const unsigned __int16 *a3,
        __int64 a4,
        struct _ITEMID_CHILD **a5)
{
  int Items; // ebx
  int v9; // r15d
  struct IDataObject *v10; // rcx
  struct IShellItemArray *v11; // rbx
  HRESULT (__stdcall *BindToHandler)(IShellItemArray *, IBindCtx *, const GUID *const, const IID *const, void **); // rdi
  __int64 v13; // rax
  int v14; // eax
  IUnknown *v15; // rdi
  HRESULT (__stdcall *QueryInterface)(IUnknown *, const IID *const, void **); // rbx
  __int64 v17; // rax
  void *v18; // rcx
  struct IShellItemArray *v20; // [rsp+40h] [rbp-30h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-28h] BYREF
  __int64 v22; // [rsp+50h] [rbp-20h] BYREF
  int v23; // [rsp+58h] [rbp-18h] BYREF

  IUnknown_SetSite(this[67], (IUnknown *)this);
  if ( a5 )
    *a5 = 0LL;
  if ( (int)CDefView::ItemCount((CDefView *)(this + 1), 1, &v23) < 0 || v23 <= 1 )
  {
    v22 = 0LL;
    Items = (*(__int64 (__fastcall **)(struct IItem *, void *, GUID *, __int64 *))(*(_QWORD *)a2 + 72LL))(
              a2,
              &unk_18064DEB0,
              &GUID_c412bf5b_91ea_4904_b34a_855504fbbf0b,
              &v22);
    if ( Items >= 0 )
    {
      v20 = 0LL;
      pv = 0LL;
      if ( ((__int64 (__fastcall *)(IUnknown *, GUID *, struct IShellItemArray **))this[67]->lpVtbl->QueryInterface)(
             this[67],
             &GUID_c51e78b5_566b_4cb0_b6ed_784e18797e23,
             &v20) < 0 )
      {
        v15 = this[67];
        QueryInterface = v15->lpVtbl[4].QueryInterface;
        v17 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v22 + 24LL))(v22);
        v14 = ((__int64 (__fastcall *)(IUnknown *, IUnknown *, __int64, const unsigned __int16 *, int, LPVOID *))QueryInterface)(
                v15,
                this[78],
                v17,
                a3,
                1,
                &pv);
      }
      else
      {
        v9 = 68;
        v10 = (struct IDataObject *)this[73];
        if ( v10 && (unsigned int)DataObject_RenameRequiresElevation(v10) )
          v9 = 268435524;
        v11 = v20;
        BindToHandler = v20->lpVtbl->BindToHandler;
        v13 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v22 + 24LL))(v22);
        v14 = ((__int64 (__fastcall *)(struct IShellItemArray *, IUnknown *, __int64, const unsigned __int16 *, int, int, LPVOID *))BindToHandler)(
                v11,
                this[78],
                v13,
                a3,
                1,
                v9,
                &pv);
      }
      Items = v14;
      if ( v14 >= 0 )
      {
        if ( a5 )
        {
          *a5 = (struct _ITEMID_CHILD *)pv;
          v18 = 0LL;
          pv = 0LL;
        }
        else
        {
          v18 = pv;
        }
        CoTaskMemFree(v18);
      }
      if ( v20 )
        ((void (__fastcall *)(struct IShellItemArray *))v20->lpVtbl->Release)(v20);
    }
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v22);
  }
  else
  {
    Items = CDefView::_GetItems((CDefView *)this, 1u, 0, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, (void **)&v20);
    if ( Items < 0 )
      goto LABEL_29;
    Items = CDefView::_RenameSelection((CDefView *)this, v20, a3);
    if ( Items >= 0 && a5 )
      ((void (__fastcall *)(IUnknown *, IUnknown *, _QWORD, const unsigned __int16 *, _QWORD, struct _ITEMID_CHILD **, _QWORD))this[67]->lpVtbl[1].QueryInterface)(
        this[67],
        this[78],
        0LL,
        a3,
        0LL,
        a5,
        0LL);
    ((void (__fastcall *)(struct IShellItemArray *))v20->lpVtbl->Release)(v20);
  }
  if ( Items >= 0 )
  {
    SHChangeNotify(0, 0x1000u, 0LL, 0LL);
    if ( *((_DWORD *)this + 348) )
      *((_DWORD *)this + 354) = 1;
    else
      CDefView::_OnStateChange((CDefView *)this, 3u);
  }
LABEL_29:
  IUnknown_SetSite(this[67], 0LL);
  return (unsigned int)Items;
}
