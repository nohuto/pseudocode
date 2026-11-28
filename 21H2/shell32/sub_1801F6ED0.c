/*
 * XREFs of sub_1801F6ED0 @ 0x1801F6ED0
 * Callers:
 *     sub_1801F26B4 @ 0x1801F26B4 (sub_1801F26B4.c)
 *     sub_1801F2890 @ 0x1801F2890 (sub_1801F2890.c)
 *     sub_1801FA8A4 @ 0x1801FA8A4 (sub_1801FA8A4.c)
 * Callees:
 *     SHBindToObject @ 0x180090AC0 (SHBindToObject.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801EB954 @ 0x1801EB954 (sub_1801EB954.c)
 */

__int64 __fastcall sub_1801F6ED0(LPCITEMIDLIST pidl, int a2)
{
  unsigned int v4; // ebx
  int v5; // edi
  __int64 v7; // [rsp+38h] [rbp-29h] BYREF
  void *ppv; // [rsp+40h] [rbp-21h] BYREF
  IBindCtx *pbc; // [rsp+48h] [rbp-19h] BYREF
  LPCWCH lpString1[10]; // [rsp+58h] [rbp-9h] BYREF

  v4 = 0;
  if ( (int)sub_1801EB954((__int64)pidl, (__int128 *)&stru_180625870, &pbc) >= 0 )
  {
    if ( SHBindToObject(0LL, pidl, pbc, &stru_1806348A8, &ppv) >= 0 )
    {
      if ( (*(int (__fastcall **)(void *, _QWORD, _QWORD, _QWORD, __int64 *))(*(_QWORD *)ppv + 88LL))(
             ppv,
             0LL,
             0LL,
             0LL,
             &v7) >= 0 )
      {
        if ( !(*(unsigned int (__fastcall **)(__int64, __int64, LPCWCH *, _QWORD))(*(_QWORD *)v7 + 24LL))(
                v7,
                1LL,
                lpString1,
                0LL) )
        {
          v5 = 0;
          v4 = 1;
          if ( a2 )
            LOBYTE(v5) = CompareStringOrdinal(lpString1[0], -1, L"desktop.ini", -1, 1) == 2;
          CoTaskMemFree((LPVOID)lpString1[0]);
          if ( v5 )
          {
            if ( (*(unsigned int (__fastcall **)(__int64, __int64, LPCWCH *, _QWORD))(*(_QWORD *)v7 + 24LL))(
                   v7,
                   1LL,
                   lpString1,
                   0LL) )
            {
              v4 = 0;
            }
            else
            {
              CoTaskMemFree((LPVOID)lpString1[0]);
            }
          }
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    ((void (__fastcall *)(IBindCtx *))pbc->lpVtbl->Release)(pbc);
  }
  return v4;
}
