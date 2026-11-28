/*
 * XREFs of SHELL32_CreateFileFolderContextMenu_0 @ 0x180252318
 * Callers:
 *     SHELL32_CreateFileFolderContextMenu @ 0x1802CC030 (SHELL32_CreateFileFolderContextMenu.c)
 * Callees:
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     SHCreateDefaultContextMenu @ 0x1800BAA30 (SHCreateDefaultContextMenu.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180251E20 @ 0x180251E20 (sub_180251E20.c)
 *     sub_180253A7C @ 0x180253A7C (sub_180253A7C.c)
 */

__int64 __fastcall SHELL32_CreateFileFolderContextMenu_0(
        __int64 (__fastcall ***a1)(_QWORD, const IID *, IShellFolder **),
        ITEMIDLIST *a2,
        HWND a3,
        const IID *a4,
        void **ppv)
{
  HRESULT v8; // edi
  LPVOID v9; // rax
  IContextMenuCB *v10; // rbx
  IShellFolder *v12; // [rsp+28h] [rbp-49h] BYREF
  DEFCONTEXTMENU pdcm; // [rsp+30h] [rbp-41h] BYREF

  v8 = (**a1)(a1, &stru_18061F0F8, &v12);
  if ( v8 >= 0 )
  {
    v9 = sub_1800B8AC0(0x18uLL);
    if ( v9 )
      v10 = (IContextMenuCB *)sub_180251E20((__int64)v9, &a2->mkid.cb);
    else
      v10 = 0LL;
    if ( v10 )
    {
      pdcm.cidl = 0;
      memset(&pdcm.apidl, 0, 20);
      pdcm.aKeys = 0LL;
      pdcm.psf = v12;
      pdcm.hwnd = a3;
      pdcm.pcmcb = v10;
      pdcm.pidlFolder = a2;
      v8 = sub_180253A7C(a2);
      if ( v8 >= 0 )
        v8 = SHCreateDefaultContextMenu(&pdcm, a4, ppv);
      ((void (__fastcall *)(IContextMenuCB *))v10->lpVtbl->Release)(v10);
    }
    else
    {
      v8 = -2147024882;
    }
    ((void (__fastcall *)(IShellFolder *))v12->lpVtbl->Release)(v12);
  }
  return (unsigned int)v8;
}
