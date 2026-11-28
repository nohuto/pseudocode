/*
 * XREFs of ?_SearchEnumExplorerCommand@CCommandStoreShimOverCommandFolder@@AEAAJPEAUIEnumExplorerCommand@@PEAPEAUIExplorerCommand@@@Z @ 0x18033F83C
 * Callers:
 *     ?_SearchEnumUICommand@CCommandStoreShimOverCommandFolder@@AEAAJPEAUIEnumUICommand@@PEAPEAUIExplorerCommand@@@Z @ 0x18033F934 (-_SearchEnumUICommand@CCommandStoreShimOverCommandFolder@@AEAAJPEAUIEnumUICommand@@PEAPEAUIExplo.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800038A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x1800C5868 (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CCommandStoreShimOverCommandFolder::_SearchEnumExplorerCommand(
        CCommandStoreShimOverCommandFolder *this,
        struct IEnumExplorerCommand *a2,
        struct IExplorerCommand **a3)
{
  __int64 v6; // rax
  struct IExplorerCommand *v7; // rax
  __int64 v8; // rax
  unsigned int v9; // ebx
  struct IUnknown *v11; // [rsp+30h] [rbp-28h] BYREF
  _QWORD v12[2]; // [rsp+38h] [rbp-20h] BYREF

  *a3 = 0LL;
  v11 = 0LL;
  while ( !((unsigned int (__fastcall *)(struct IEnumExplorerCommand *, __int64, struct IUnknown **))a2->lpVtbl->Next)(
             a2,
             1LL,
             &v11) )
  {
    if ( ((int (__fastcall *)(struct IUnknown *, _QWORD *))v11->lpVtbl[2].QueryInterface)(v11, v12) >= 0 )
    {
      v6 = v12[0] - *((_QWORD *)this + 11);
      if ( v12[0] == *((_QWORD *)this + 11) )
        v6 = v12[1] - *((_QWORD *)this + 12);
      if ( !v6 )
      {
        v7 = (struct IExplorerCommand *)v11;
        v11 = 0LL;
        *a3 = v7;
      }
    }
    ATL::AtlComPtrAssign(&v11, 0LL);
    v8 = (__int64)*a3;
    if ( *a3 )
      goto LABEL_11;
  }
  v8 = (__int64)*a3;
LABEL_11:
  v9 = v8 == 0 ? 0x80004001 : 0;
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v11);
  return v9;
}
