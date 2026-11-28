/*
 * XREFs of sub_180286EC0 @ 0x180286EC0
 * Callers:
 *     sub_1802816D0 @ 0x1802816D0 (sub_1802816D0.c)
 * Callees:
 *     sub_180064F90 @ 0x180064F90 (sub_180064F90.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18020E070 @ 0x18020E070 (sub_18020E070.c)
 *     sub_1802835B0 @ 0x1802835B0 (sub_1802835B0.c)
 *     sub_1802854B0 @ 0x1802854B0 (sub_1802854B0.c)
 *     sub_180285740 @ 0x180285740 (sub_180285740.c)
 */

__int64 __fastcall sub_180286EC0(IUnknown *a1, __int64 *a2, IBindCtx *a3)
{
  int v6; // ebx
  HWND v7; // r14
  int v8; // eax
  const WCHAR *v9; // r8
  IUnknown *v11; // [rsp+40h] [rbp-268h] BYREF
  __int64 v12; // [rsp+48h] [rbp-260h] BYREF
  HWND phwnd; // [rsp+50h] [rbp-258h] BYREF
  _BYTE v14[528]; // [rsp+60h] [rbp-248h] BYREF

  v6 = -2147024809;
  if ( a2 )
  {
    sub_180064F90(a1, &phwnd);
    v7 = phwnd;
    v6 = sub_1802854B0(a2, (__int64)phwnd, a3, &v11);
    if ( v6 >= 0 )
    {
      if ( (*(int (__fastcall **)(__int64 *, _QWORD, void *, const IID *, __int64 *))(*a2 + 24))(
             a2,
             0LL,
             &unk_180677410,
             &stru_180620D60,
             &v12) >= 0 )
      {
        sub_18020E070(v11, 0LL, v12, 0LL);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
      }
      v8 = sub_180285740(a1, (__int64)v14);
      v9 = (const WCHAR *)v14;
      if ( v8 < 0 )
        v9 = 0LL;
      v6 = sub_1802835B0((__int64)v7, a1, v11, 0, 256, 0LL, v9, 0LL);
      ((void (__fastcall *)(IUnknown *))v11->lpVtbl->Release)(v11);
    }
  }
  return (unsigned int)v6;
}
