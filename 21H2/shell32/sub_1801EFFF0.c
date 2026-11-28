/*
 * XREFs of sub_1801EFFF0 @ 0x1801EFFF0
 * Callers:
 *     sub_1801F20C4 @ 0x1801F20C4 (sub_1801F20C4.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     SHBindToObject @ 0x180090AC0 (SHBindToObject.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801ED9F0 @ 0x1801ED9F0 (sub_1801ED9F0.c)
 *     sub_1801F01A8 @ 0x1801F01A8 (sub_1801F01A8.c)
 *     sub_1801F480C @ 0x1801F480C (sub_1801F480C.c)
 *     sub_1801FA190 @ 0x1801FA190 (sub_1801FA190.c)
 *     sub_180296DD8 @ 0x180296DD8 (sub_180296DD8.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1801EFFF0(__int64 a1, __int64 a2)
{
  HRESULT v4; // ebx
  unsigned __int64 v6; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v7; // [rsp+38h] [rbp-C8h] BYREF
  LPCITEMIDLIST pidl; // [rsp+40h] [rbp-C0h]
  int v9[2]; // [rsp+48h] [rbp-B8h] BYREF
  void *ppv[2]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR pszName[264]; // [rsp+60h] [rbp-A0h] BYREF

  v4 = sub_1801F480C(a1 + 132, pszName);
  if ( v4 >= 0 )
  {
    v4 = sub_180296DD8(pszName, 0LL);
    if ( v4 >= 0 )
    {
      ppv[0] = 0LL;
      v4 = SHBindToObject(0LL, pidl, 0LL, &stru_1806348A8, ppv);
      if ( v4 >= 0 )
      {
        *(_QWORD *)v9 = 0LL;
        v4 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)a2 + 56LL))(a2, v9);
        if ( v4 >= 0 )
        {
          *(_DWORD *)(a1 + 764) = 0;
          v4 = sub_1801F01A8(a1, a2, v9[0], (int)ppv[0], pszName, 0);
          if ( *(_QWORD *)(a1 + 752) )
          {
            if ( (int)sub_1801ED9F0(a1 + 80, &v7, &v6) < 0
              || *(_QWORD *)(a1 + 752) + *(_QWORD *)(a1 + 744) + *(_QWORD *)(a1 + 752) / 0x14uLL <= v6 )
            {
              v4 = -1062555360;
            }
            else
            {
              v4 = sub_1801FA190(a1);
            }
          }
        }
        sub_1800056F0((__int64 *)v9);
      }
      CoTaskMemFree((LPVOID)pidl);
      sub_1800056F0((__int64 *)ppv);
    }
  }
  return (unsigned int)v4;
}
