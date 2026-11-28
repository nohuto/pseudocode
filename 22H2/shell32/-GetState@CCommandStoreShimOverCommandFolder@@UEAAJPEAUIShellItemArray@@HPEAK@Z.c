/*
 * XREFs of ?GetState@CCommandStoreShimOverCommandFolder@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x18033E5D0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800038A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?_GetExplorerCommand@CCommandStoreShimOverCommandFolder@@AEAAJPEAPEAUIExplorerCommand@@@Z @ 0x18033F29C (-_GetExplorerCommand@CCommandStoreShimOverCommandFolder@@AEAAJPEAPEAUIExplorerCommand@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CCommandStoreShimOverCommandFolder::GetState(
        CCommandStoreShimOverCommandFolder *this,
        struct IShellItemArray *a2,
        unsigned int a3,
        unsigned int *a4)
{
  unsigned int v8; // edi
  IUnknown *v9; // rdx
  IUnknown *v10; // rbx
  IUnknown *punk; // [rsp+50h] [rbp+8h] BYREF

  *a4 = 1;
  v8 = 0;
  if ( *((_DWORD *)this + 24) )
  {
    punk = 0LL;
    if ( (int)CCommandStoreShimOverCommandFolder::_GetExplorerCommand(
                (CCommandStoreShimOverCommandFolder *)((char *)this - 16),
                (struct IExplorerCommand **)&punk) >= 0 )
    {
      v9 = (IUnknown *)*((_QWORD *)this - 1);
      v10 = punk;
      IUnknown_SetSite(punk, v9);
      v8 = ((__int64 (__fastcall *)(IUnknown *, struct IShellItemArray *, _QWORD, unsigned int *))v10->lpVtbl[2].AddRef)(
             v10,
             a2,
             a3,
             a4);
      IUnknown_SetSite(v10, 0LL);
    }
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&punk);
  }
  else
  {
    return (unsigned int)-2147418113;
  }
  return v8;
}
