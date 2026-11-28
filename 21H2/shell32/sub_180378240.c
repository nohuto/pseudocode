/*
 * XREFs of sub_180378240 @ 0x180378240
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_180006170 @ 0x180006170 (sub_180006170.c)
 *     sub_1800593E8 @ 0x1800593E8 (sub_1800593E8.c)
 *     ShellExecuteW @ 0x18010BA00 (ShellExecuteW.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1803789CC @ 0x1803789CC (sub_1803789CC.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall sub_180378240(__int64 a1, __int64 a2)
{
  int v3; // ebx
  const WCHAR *v4; // rdx
  LPVOID pv; // [rsp+30h] [rbp-30h] BYREF
  __int64 v7; // [rsp+38h] [rbp-28h] BYREF
  LPCWSTR lpParameters; // [rsp+40h] [rbp-20h] BYREF
  __int64 v9; // [rsp+48h] [rbp-18h] BYREF
  _BYTE v10[8]; // [rsp+50h] [rbp-10h] BYREF

  v3 = -2147418113;
  if ( a2 )
  {
    v9 = 0LL;
    v3 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a2 + 72LL))(a2, &v9);
    if ( v3 >= 0 )
    {
      v7 = 0LL;
      while ( !(*(unsigned int (__fastcall **)(__int64, __int64, __int64 *, _BYTE *))(*(_QWORD *)v9 + 24LL))(
                 v9,
                 1LL,
                 &v7,
                 v10) )
      {
        pv = 0LL;
        lpParameters = 0LL;
        CoTaskMemFree(0LL);
        CoTaskMemFree(pv);
        v3 = sub_1803789CC(a1 - 16, v7, &pv, &lpParameters);
        if ( v3 >= 0 )
        {
          v4 = 0LL;
          if ( !*(_BYTE *)(a1 + 96) )
            v4 = L"runas";
          ShellExecuteW(0LL, v4, (LPCWSTR)pv, lpParameters, 0LL, 5);
        }
        sub_1800593E8(&v7, 0LL);
        CoTaskMemFree((LPVOID)lpParameters);
        CoTaskMemFree(pv);
      }
      sub_180006170(&v7);
    }
    sub_1800056F0(&v9);
  }
  return (unsigned int)v3;
}
