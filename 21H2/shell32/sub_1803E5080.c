/*
 * XREFs of sub_1803E5080 @ 0x1803E5080
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     SHCreateShellFolderView @ 0x1800D8320 (SHCreateShellFolderView.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180255838 @ 0x180255838 (sub_180255838.c)
 *     sub_1803E4388 @ 0x1803E4388 (sub_1803E4388.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1803E5080(__int64 a1, HWND a2, _QWORD *a3, void **a4)
{
  HRESULT v8; // ebx
  __int64 v9; // rax
  IContextMenuCB *v10; // rax
  IContextMenuCB *v11; // rdi
  IContextMenuCB *v12; // rcx
  __int64 v13; // rax
  IContextMenuCB *v14; // rax
  __int64 v15; // rcx
  __int64 v16; // r9
  __int64 v17; // rax
  int v19; // [rsp+30h] [rbp-39h]
  int v20; // [rsp+38h] [rbp-31h]
  SFV_CREATE pcsfv; // [rsp+50h] [rbp-19h] BYREF
  IShellView *ppsv; // [rsp+70h] [rbp+7h] BYREF
  IContextMenuCB *v23; // [rsp+78h] [rbp+Fh] BYREF

  *a4 = 0LL;
  v8 = -2147467262;
  v9 = *a3 - 136419LL;
  if ( *a3 == 136419LL )
    v9 = a3[1] - 0x46000000000000C0LL;
  if ( v9 )
  {
    v13 = *a3 - 136420LL;
    if ( *a3 == 136420LL )
      v13 = a3[1] - 0x46000000000000C0LL;
    if ( !v13 )
    {
      v14 = (IContextMenuCB *)sub_1800B8AC0(0x20uLL);
      v11 = v14;
      v23 = v14;
      if ( v14 )
      {
        v14[2].lpVtbl = 0LL;
        v14->lpVtbl = (struct IContextMenuCBVtbl *)off_1805E4CB0;
        v14[1].lpVtbl = (struct IContextMenuCBVtbl *)off_1805E4DB8;
        LODWORD(v14[3].lpVtbl) = 1;
      }
      else
      {
        v11 = 0LL;
      }
      if ( v11 )
      {
        v8 = sub_180255838(
               v15,
               a2,
               a1 & -(__int64)(a1 != 32),
               v16,
               (IShellFolder *)(a1 & -(__int64)(a1 != 32)),
               v11,
               v19,
               v20,
               a4);
LABEL_15:
        ((void (__fastcall *)(IContextMenuCB *))v11->lpVtbl->Release)(v11);
        return (unsigned int)v8;
      }
      return (unsigned int)-2147024882;
    }
    v17 = *a3 - 0x4DE310F524D16EE5LL;
    if ( *a3 == 0x4DE310F524D16EE5LL )
      v17 = a3[1] - 0x6D7ABA7937D26687LL;
    if ( !v17 )
      return (unsigned int)(***(__int64 (__fastcall ****)(_QWORD, _QWORD *, void **))(a1 - 8))(
                             *(_QWORD *)(a1 - 8),
                             a3,
                             a4);
  }
  else
  {
    v8 = -2147467259;
    if ( !*(_QWORD *)(a1 + 136) )
    {
      *(&pcsfv.cbSize + 1) = 0;
      pcsfv.psvOuter = 0LL;
      pcsfv.cbSize = 32;
      v10 = (IContextMenuCB *)sub_1800B8AC0(0x58uLL);
      v23 = v10;
      if ( v10 )
        v11 = (IContextMenuCB *)sub_1803E4388(v10, a1 - 32, *(char **)(a1 + 72));
      else
        v11 = 0LL;
      pcsfv.psfvcb = (IShellFolderViewCB *)v11;
      if ( v11 )
      {
        pcsfv.pshf = (IShellFolder *)(a1 & -(__int64)(a1 != 32));
        v8 = SHCreateShellFolderView(&pcsfv, &ppsv);
        if ( v8 >= 0 )
        {
          v8 = ((__int64 (__fastcall *)(IShellView *, const IID *, IContextMenuCB **))ppsv->lpVtbl->QueryInterface)(
                 ppsv,
                 &stru_18061BF20,
                 &v23);
          if ( v8 >= 0 )
          {
            v8 = ((__int64 (__fastcall *)(IShellView *, _QWORD *, void **))ppsv->lpVtbl->QueryInterface)(ppsv, a3, a4);
            v12 = v23;
            if ( v8 >= 0 )
              *(_QWORD *)(a1 + 136) = v23;
            ((void (__fastcall *)(IContextMenuCB *))v12->lpVtbl->Release)(v12);
          }
          ((void (__fastcall *)(IShellView *))ppsv->lpVtbl->Release)(ppsv);
        }
        goto LABEL_15;
      }
      return (unsigned int)-2147024882;
    }
  }
  return (unsigned int)v8;
}
