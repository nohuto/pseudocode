/*
 * XREFs of sub_180316CE0 @ 0x180316CE0
 * Callers:
 *     <none>
 * Callees:
 *     SHCreateShellFolderView @ 0x1800D8320 (SHCreateShellFolderView.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802557C8 @ 0x1802557C8 (sub_1802557C8.c)
 *     sub_18031686C @ 0x18031686C (sub_18031686C.c)
 *     sub_180319640 @ 0x180319640 (sub_180319640.c)
 */

__int64 __fastcall sub_180316CE0(__int64 a1, HWND a2, _QWORD *a3, IShellView **ppv)
{
  __int64 v5; // rax
  int v7; // ebx
  __int64 (__fastcall ***v8)(_QWORD, const IID *, IShellFolder **); // rcx
  __int64 v9; // rdx
  __int64 v10; // rax
  __int64 v12; // rax
  __int64 v13; // rax
  SFV_CREATE pcsfv; // [rsp+50h] [rbp-48h] BYREF

  *ppv = 0LL;
  v5 = *a3 - 136419LL;
  v7 = -2147467262;
  if ( *a3 == 136419LL )
    v5 = a3[1] - 0x46000000000000C0LL;
  if ( !v5 )
  {
    v8 = *(__int64 (__fastcall ****)(_QWORD, const IID *, IShellFolder **))(a1 - 16);
    pcsfv.cbSize = 32;
    memset(&pcsfv.pshf, 0, 24);
    v7 = (**v8)(v8, &stru_18061F0F8, &pcsfv.pshf);
    if ( v7 >= 0 )
    {
      v7 = sub_18031686C(*(char **)(a1 + 112), v9, &pcsfv.psfvcb);
      if ( v7 >= 0 )
      {
        v7 = SHCreateShellFolderView(&pcsfv, ppv);
        ((void (__fastcall *)(IShellFolderViewCB *))pcsfv.psfvcb->lpVtbl[2].MessageSFVCB)(pcsfv.psfvcb);
      }
      ((void (__fastcall *)(IShellFolder *))pcsfv.pshf->lpVtbl->Release)(pcsfv.pshf);
    }
    return (unsigned int)v7;
  }
  v10 = *a3 - 290LL;
  if ( *a3 == 290LL )
    v10 = a3[1] - 0x46000000000000C0LL;
  if ( !v10 )
    return (unsigned int)sub_180319640(a1 - 40);
  v12 = *a3 - 0x4DE310F524D16EE5LL;
  if ( *a3 == 0x4DE310F524D16EE5LL )
    v12 = a3[1] - 0x6D7ABA7937D26687LL;
  if ( !v12 )
    return (unsigned int)(***(__int64 (__fastcall ****)(_QWORD, _QWORD *, IShellView **))(a1 - 16))(
                           *(_QWORD *)(a1 - 16),
                           a3,
                           ppv);
  v13 = *a3 - 136420LL;
  if ( *a3 == 136420LL )
    v13 = a3[1] - 0x46000000000000C0LL;
  if ( !v13 )
    return (unsigned int)sub_1802557C8(
                           *(const ITEMIDLIST **)(a1 + 112),
                           a2,
                           0,
                           0LL,
                           (IShellFolder *)(a1 & -(__int64)(a1 != 40)),
                           (IContextMenuCB *)((a1 + 32) & -(__int64)(a1 != 40)),
                           0,
                           0LL,
                           (void **)ppv);
  return (unsigned int)v7;
}
