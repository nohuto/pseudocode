/*
 * XREFs of sub_1804CCB10 @ 0x1804CCB10
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     SHCreateShellFolderView @ 0x1800D8320 (SHCreateShellFolderView.c)
 *     sub_1800DBFF8 @ 0x1800DBFF8 (sub_1800DBFF8.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1803BBCC4 @ 0x1803BBCC4 (sub_1803BBCC4.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1804CCB10(__int64 a1, __int64 a2, const IID *a3, void **a4)
{
  HRESULT v7; // edi
  __int64 v8; // rax
  IShellView *v9; // rax
  IShellFolderViewCB *v10; // rdi
  __int64 v11; // rax
  __int64 v13; // rax
  SFV_CREATE pcsfv; // [rsp+20h] [rbp-30h] BYREF
  IShellView *ppsv; // [rsp+40h] [rbp-10h] BYREF

  *a4 = 0LL;
  v7 = -2147467262;
  v8 = *(_QWORD *)&a3->Data1 - 136419LL;
  if ( *(_QWORD *)&a3->Data1 == 136419LL )
    v8 = *(_QWORD *)a3->Data4 - 0x46000000000000C0LL;
  if ( !v8 )
  {
    pcsfv.cbSize = 32;
    memset(&pcsfv.pshf, 0, 24);
    v9 = (IShellView *)sub_180114470(0x50uLL);
    v10 = (IShellFolderViewCB *)v9;
    ppsv = v9;
    if ( v9 )
    {
      sub_1800DBFF8((__int64)v9, *(char **)(a1 + 72), 145439);
      v10->lpVtbl = (struct IShellFolderViewCBVtbl *)off_1805E2608;
      v10[1].lpVtbl = (struct IShellFolderViewCBVtbl *)off_1805DADD8;
      v10[2].lpVtbl = (struct IShellFolderViewCBVtbl *)off_1805F02B8;
      v10[3].lpVtbl = (struct IShellFolderViewCBVtbl *)off_1805DAE48;
      v10[4].lpVtbl = (struct IShellFolderViewCBVtbl *)off_1805F0330;
    }
    else
    {
      v10 = 0LL;
    }
    pcsfv.psfvcb = v10;
    v7 = QISearch((void *)(a1 - 24), &stru_1805D2D80, &stru_18061F0F8, (void **)&pcsfv.pshf);
    if ( v7 >= 0 )
    {
      ppsv = 0LL;
      v7 = SHCreateShellFolderView(&pcsfv, &ppsv);
      if ( v7 >= 0 )
        v7 = ((__int64 (__fastcall *)(IShellView *, const IID *, void **))ppsv->lpVtbl->QueryInterface)(ppsv, a3, a4);
      ((void (__fastcall *)(IShellFolder *))pcsfv.pshf->lpVtbl->Release)(pcsfv.pshf);
      sub_1800056F0((__int64 *)&ppsv);
    }
    sub_180034C40((__int64 *)&pcsfv.psfvcb);
    return (unsigned int)v7;
  }
  v11 = *(_QWORD *)&a3->Data1 - 0x40F156E2CAD9AE9FLL;
  if ( *(_QWORD *)&a3->Data1 == 0x40F156E2CAD9AE9FLL )
    v11 = *(_QWORD *)a3->Data4 + 0x223DF1CECC74951LL;
  if ( !v11 )
    return (unsigned int)sub_1803BBCC4(a1, a3, a4);
  v13 = *(_QWORD *)&a3->Data1 - 0x4876141EDC0AC42ALL;
  if ( *(_QWORD *)&a3->Data1 == 0x4876141EDC0AC42ALL )
    v13 = *(_QWORD *)a3->Data4 + 0x1FF2BBD6B77DBC64LL;
  if ( !v13 )
    return (unsigned int)QISearch((void *)(a1 - 24), &stru_1805D2D80, a3, a4);
  return (unsigned int)v7;
}
