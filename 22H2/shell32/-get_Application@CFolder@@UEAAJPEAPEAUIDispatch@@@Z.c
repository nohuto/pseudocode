/*
 * XREFs of ?get_Application@CFolder@@UEAAJPEAPEAUIDispatch@@@Z @ 0x1800E8270
 * Callers:
 *     ?get_Application@CShellFolderView@@UEAAJPEAPEAUIDispatch@@@Z @ 0x1800E8220 (-get_Application@CShellFolderView@@UEAAJPEAPEAUIDispatch@@@Z.c)
 *     ?get_Application@CFolderItem@@UEAAJPEAPEAUIDispatch@@@Z @ 0x18054C1C0 (-get_Application@CFolderItem@@UEAAJPEAPEAUIDispatch@@@Z.c)
 *     ?get_Application@CFolderItemsMultiLevel@@UEAAJPEAPEAUIDispatch@@@Z @ 0x18054D6E0 (-get_Application@CFolderItemsMultiLevel@@UEAAJPEAPEAUIDispatch@@@Z.c)
 *     ?get_Application@CFolderItems@@UEAAJPEAPEAUIDispatch@@@Z @ 0x180551C00 (-get_Application@CFolderItems@@UEAAJPEAPEAUIDispatch@@@Z.c)
 * Callees:
 *     ?_Application@CFolder@@AEAAJPEAPEAUIDispatch@@@Z @ 0x1800E82E4 (-_Application@CFolder@@AEAAJPEAPEAUIDispatch@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CFolder::get_Application(CFolder *this, struct IDispatch **a2)
{
  struct IDispatch **v4; // rbx
  struct IDispatch *v5; // rcx

  if ( !a2 )
    return 2147942487LL;
  *a2 = 0LL;
  v4 = (struct IDispatch **)((char *)this + 136);
  v5 = (struct IDispatch *)*((_QWORD *)this + 17);
  if ( v5 )
    return ((__int64 (__fastcall *)(struct IDispatch *, GUID *, struct IDispatch **))v5->lpVtbl->QueryInterface)(
             v5,
             &GUID_00020400_0000_0000_c000_000000000046,
             a2);
  CFolder::_Application(this, v4);
  v5 = *v4;
  if ( *v4 )
    return ((__int64 (__fastcall *)(struct IDispatch *, GUID *, struct IDispatch **))v5->lpVtbl->QueryInterface)(
             v5,
             &GUID_00020400_0000_0000_c000_000000000046,
             a2);
  else
    return 2147500037LL;
}
