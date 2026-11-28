/*
 * XREFs of sub_18000C940 @ 0x18000C940
 * Callers:
 *     <none>
 * Callees:
 *     SHCreateShellFolderView @ 0x1800D8320 (SHCreateShellFolderView.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802557C8 @ 0x1802557C8 (sub_1802557C8.c)
 */

__int64 __fastcall sub_18000C940(__int64 a1, int a2, _QWORD *a3, void **ppv)
{
  HRESULT v5; // ebx
  __int64 v6; // rax
  __int64 v7; // rax
  __int64 (__fastcall ***v9)(_QWORD, const IID *, IShellFolder **); // rcx
  SFV_CREATE pcsfv; // [rsp+50h] [rbp-38h] BYREF

  *ppv = 0LL;
  v5 = -2147467262;
  v6 = *a3 - 136419LL;
  if ( *a3 == 136419LL )
    v6 = a3[1] - 0x46000000000000C0LL;
  if ( v6 )
  {
    v7 = *a3 - 136420LL;
    if ( *a3 == 136420LL )
      v7 = a3[1] - 0x46000000000000C0LL;
    if ( !v7 )
      return (unsigned int)sub_1802557C8(*(_QWORD *)(a1 + 64), a2, 0, 0, a1 & -(__int64)(a1 != 40), 0LL, 0, 0LL, ppv);
  }
  else
  {
    v9 = *(__int64 (__fastcall ****)(_QWORD, const IID *, IShellFolder **))(a1 - 16);
    memset(&pcsfv, 0, sizeof(pcsfv));
    pcsfv.cbSize = 32;
    v5 = (**v9)(v9, &stru_18061F0F8, &pcsfv.pshf);
    if ( v5 >= 0 )
    {
      v5 = SHCreateShellFolderView(&pcsfv, (IShellView **)ppv);
      ((void (__fastcall *)(IShellFolder *))pcsfv.pshf->lpVtbl->Release)(pcsfv.pshf);
    }
  }
  return (unsigned int)v5;
}
