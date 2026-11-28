/*
 * XREFs of sub_180284254 @ 0x180284254
 * Callers:
 *     sub_1802805C0 @ 0x1802805C0 (sub_1802805C0.c)
 *     sub_1802805F0 @ 0x1802805F0 (sub_1802805F0.c)
 *     sub_180280650 @ 0x180280650 (sub_180280650.c)
 *     sub_1802847A0 @ 0x1802847A0 (sub_1802847A0.c)
 * Callees:
 *     sub_1800030AC @ 0x1800030AC (sub_1800030AC.c)
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18020E100 @ 0x18020E100 (sub_18020E100.c)
 *     sub_1802825BC @ 0x1802825BC (sub_1802825BC.c)
 *     sub_1802864FC @ 0x1802864FC (sub_1802864FC.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_180284254(__int64 a1, __int64 a2, __int64 a3, _DWORD *a4, int a5)
{
  int v8; // eax
  int v9; // ebx
  __int64 v10; // rcx
  WCHAR *v11; // rcx
  int v13; // [rsp+20h] [rbp-30h] BYREF
  LPCWSTR pszStr1; // [rsp+28h] [rbp-28h] BYREF
  __int64 v15; // [rsp+30h] [rbp-20h] BYREF
  int v16; // [rsp+38h] [rbp-18h] BYREF

  *a4 = 2;
  v8 = 0;
  v13 = 0;
  if ( a2 )
  {
    v9 = sub_18020E100(a2, (__int64)&v13);
    v8 = v13;
  }
  else
  {
    v9 = 0;
  }
  if ( v9 >= 0 )
  {
    if ( v8 )
    {
      v15 = 0LL;
      sub_18001757C(&v15);
      v9 = sub_1800030AC(a2, 0LL, (__int64)&stru_18061F1E8, &v15);
      if ( v9 >= 0 )
      {
        pszStr1 = 0LL;
        if ( (*(int (__fastcall **)(__int64, __int128 *, LPCWSTR *))(*(_QWORD *)v15 + 136LL))(
               v15,
               &xmmword_180620FD8,
               &pszStr1) >= 0
          && (!StrCmpICW(pszStr1, L"Stack") || !StrCmpICW(pszStr1, L"Directory"))
          || (v9 = (*(__int64 (__fastcall **)(__int64, const PROPERTYKEY *, int *))(*(_QWORD *)v15 + 128LL))(
                     v15,
                     &stru_180677D00,
                     &v16),
              v9 >= 0)
          && sub_1802825BC(v10, v16, a5) )
        {
          *a4 = 0;
        }
        v11 = (WCHAR *)pszStr1;
        pszStr1 = 0LL;
        CoTaskMemFree(v11);
      }
      sub_18001757C(&v15);
    }
    else if ( (unsigned int)sub_1802864FC(a1, a2) )
    {
      *a4 = 0;
    }
  }
  return (unsigned int)v9;
}
