/*
 * XREFs of sub_180520538 @ 0x180520538
 * Callers:
 *     sub_180522844 @ 0x180522844 (sub_180522844.c)
 * Callees:
 *     sub_180035558 @ 0x180035558 (sub_180035558.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18051A474 @ 0x18051A474 (sub_18051A474.c)
 *     sub_18051FC2C @ 0x18051FC2C (sub_18051FC2C.c)
 *     sub_18051FE90 @ 0x18051FE90 (sub_18051FE90.c)
 *     sub_1805213E8 @ 0x1805213E8 (sub_1805213E8.c)
 *     sub_18052179C @ 0x18052179C (sub_18052179C.c)
 *     sub_1805219EC @ 0x1805219EC (sub_1805219EC.c)
 */

__int64 __fastcall sub_180520538(IUnknown *punk, __int64 a2, __int64 a3)
{
  int v6; // ebx
  __int64 v7; // rdx
  void **ppv; // [rsp+20h] [rbp-E0h]
  void *v10; // [rsp+30h] [rbp-D0h] BYREF
  HWND phwnd; // [rsp+38h] [rbp-C8h] BYREF
  int v12[2]; // [rsp+40h] [rbp-C0h] BYREF
  char v13[528]; // [rsp+50h] [rbp-B0h] BYREF

  if ( *(_DWORD *)(a2 + 20) )
  {
    v6 = SHCoCreateInstance_0(0LL, &stru_1806249C0, 0LL, &stru_18061D480, &v10);
    if ( v6 < 0 )
      return (unsigned int)v6;
    sub_1805219EC(v10, 1LL);
  }
  else
  {
    ppv = &v10;
    v6 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, void *, const IID *))(**(_QWORD **)(a2 + 24) + 24LL))(
           *(_QWORD *)(a2 + 24),
           0LL,
           &unk_18061F088,
           &stru_18061D480);
  }
  if ( v6 >= 0 )
  {
    phwnd = 0LL;
    IUnknown_GetWindow(punk, &phwnd);
    v6 = sub_1805213E8(*(_QWORD *)(a2 + 24), v10, a3, phwnd);
    if ( !v6 )
    {
      sub_18052179C(v10);
      if ( punk && ((unsigned int (__fastcall *)(IUnknown *))punk->lpVtbl[2].AddRef)(punk) )
      {
        v6 = -2147023673;
LABEL_18:
        (*(void (__fastcall **)(void *))(*(_QWORD *)v10 + 16LL))(v10);
        return (unsigned int)v6;
      }
      STORAGE_SHCreateShellItemArrayFromShellItem(a3, &stru_18061F048, v12);
      v6 = sub_18051FE90(a2, v7, v10, (unsigned int)(*(_DWORD *)(a2 + 20) != 0) + 1, *(__int64 *)v12, 0LL);
      if ( v6 >= 0 && !*(_DWORD *)(a2 + 20) )
        sub_18051FC2C((__int64)v10, *(IUnknown **)(a2 + 24));
      sub_180035558((__int64 *)v12);
    }
    if ( (int)(v6 + 0x80000000) >= 0
      && v6 != -2147023673
      && (int)sub_18051A474(hInstance, *(_QWORD *)(a2 + 24), 0, 0x8774u, (int)ppv, v13) >= 0 )
    {
      ShellMessageBoxWrapW(hInstance, phwnd, v13);
    }
    goto LABEL_18;
  }
  return (unsigned int)v6;
}
