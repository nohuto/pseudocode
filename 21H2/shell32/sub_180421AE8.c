/*
 * XREFs of sub_180421AE8 @ 0x180421AE8
 * Callers:
 *     sub_180030160 @ 0x180030160 (sub_180030160.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_180086AE0 @ 0x180086AE0 (sub_180086AE0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180420A00 @ 0x180420A00 (sub_180420A00.c)
 *     sub_180420D28 @ 0x180420D28 (sub_180420D28.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_180421AE8(__int64 a1, const WCHAR *a2, char **a3)
{
  int v6; // ebx
  __int64 v7; // rdx
  __int64 v8; // rcx
  unsigned __int64 v9; // rbx
  LPCWCH lpString2; // [rsp+20h] [rbp-60h]
  IUri *ppURI; // [rsp+50h] [rbp-30h] BYREF
  int v13; // [rsp+58h] [rbp-28h] BYREF
  LPCWCH lpString1; // [rsp+60h] [rbp-20h] BYREF
  __int64 v15; // [rsp+68h] [rbp-18h] BYREF

  *a3 = 0LL;
  ppURI = 0LL;
  sub_18001757C((__int64 *)&ppURI);
  v6 = CreateUri(a2, 0x14B84u, 0LL, &ppURI);
  if ( v6 >= 0 )
  {
    v6 = ((__int64 (__fastcall *)(IUri *, int *))ppURI->lpVtbl[8].QueryInterface)(ppURI, &v13);
    if ( v6 >= 0 )
    {
      if ( v13 == 11 || v13 == 2 )
      {
        v9 = -1LL;
        do
          ++v9;
        while ( a2[v9] );
        v6 = sub_180086AE0(v8, v7, a2, v9, (__int64)lpString2, a3);
      }
      else
      {
        lpString1 = 0LL;
        v6 = ((__int64 (__fastcall *)(IUri *, LPCWCH *))ppURI->lpVtbl[6].AddRef)(ppURI, &lpString1);
        if ( v6 >= 0 )
        {
          if ( CompareStringEx(&pszStart, 1u, lpString1, -1, L"ms-appdata", -1, 0LL, 0LL, 0LL) == 2
            || CompareStringEx(&pszStart, 1u, lpString1, -1, L"ms-appx", -1, 0LL, 0LL, 0LL) == 2 )
          {
            v15 = 0LL;
            sub_18001757C(&v15);
            v6 = sub_180420A00(a1, (__int64)ppURI, lpString1, &v15);
            if ( v6 >= 0 )
              v6 = sub_180420D28(v15, a3);
            sub_18001757C(&v15);
          }
          else
          {
            v6 = -2147024809;
          }
        }
        SysFreeString((BSTR)lpString1);
      }
    }
  }
  sub_18001757C((__int64 *)&ppURI);
  return (unsigned int)v6;
}
