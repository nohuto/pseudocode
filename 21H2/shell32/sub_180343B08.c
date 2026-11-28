/*
 * XREFs of sub_180343B08 @ 0x180343B08
 * Callers:
 *     sub_180343AC0 @ 0x180343AC0 (sub_180343AC0.c)
 *     sub_18034582C @ 0x18034582C (sub_18034582C.c)
 * Callees:
 *     sub_180088D6C @ 0x180088D6C (sub_180088D6C.c)
 *     SHELL32_853 @ 0x180092290 (SHELL32_853.c)
 *     sub_1800AF488 @ 0x1800AF488 (sub_1800AF488.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180342250 @ 0x180342250 (sub_180342250.c)
 */

// Hidden C++ exception states: #wind=2
LPVOID __fastcall sub_180343B08(__int64 a1, const WCHAR *a2)
{
  const WCHAR *v2; // rdi
  WCHAR *v4; // rbx
  LPVOID v5; // rax
  LPVOID v6; // rdi
  _BYTE v8[16]; // [rsp+20h] [rbp-40h] BYREF
  const WCHAR *v9; // [rsp+30h] [rbp-30h]
  const WCHAR *v10; // [rsp+38h] [rbp-28h]
  PCWSTR pszPathIn; // [rsp+40h] [rbp-20h] BYREF
  PWSTR ppszPathOut; // [rsp+48h] [rbp-18h] BYREF

  v2 = a2;
  v4 = 0LL;
  pszPathIn = 0LL;
  ppszPathOut = 0LL;
  if ( PathIsRelativeW(a2) )
  {
    sub_1800AF488((void **)&pszPathIn, 0LL);
    if ( (int)SHELL32_853(*(const ITEMIDLIST **)(a1 + 88), (PWSTR *)&pszPathIn, 0) < 0 )
    {
      v4 = (WCHAR *)pszPathIn;
    }
    else
    {
      sub_180088D6C((void **)&ppszPathOut, 0LL);
      v4 = (WCHAR *)pszPathIn;
      if ( PathAllocCombine(pszPathIn, v2, 1u, &ppszPathOut) >= 0 )
        v2 = ppszPathOut;
    }
  }
  if ( (*(unsigned int (__fastcall **)(_QWORD, const WCHAR *, _BYTE *))(**(_QWORD **)(a1 + 144) + 32LL))(
         *(_QWORD *)(a1 + 144),
         v2,
         v8) )
  {
    v10 = v2;
    v9 = v2;
    v5 = sub_180342250(a1, (__int64)v8);
    v10 = 0LL;
    v9 = 0LL;
  }
  else
  {
    v5 = sub_180342250(a1, (__int64)v8);
  }
  v6 = v5;
  if ( ppszPathOut )
    LocalFree(ppszPathOut);
  if ( v4 )
    CoTaskMemFree(v4);
  return v6;
}
