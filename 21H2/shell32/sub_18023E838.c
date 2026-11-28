/*
 * XREFs of sub_18023E838 @ 0x18023E838
 * Callers:
 *     sub_180218430 @ 0x180218430 (sub_180218430.c)
 *     sub_18026F3D0 @ 0x18026F3D0 (sub_18026F3D0.c)
 *     sub_18026F590 @ 0x18026F590 (sub_18026F590.c)
 *     sub_180270CBC @ 0x180270CBC (sub_180270CBC.c)
 *     sub_18035ED98 @ 0x18035ED98 (sub_18035ED98.c)
 * Callees:
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     sub_180035558 @ 0x180035558 (sub_180035558.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180229458 @ 0x180229458 (sub_180229458.c)
 *     sub_180232850 @ 0x180232850 (sub_180232850.c)
 */

__int64 __fastcall sub_18023E838(char *Src, int a2, __int64 a3, const WCHAR *a4, WCHAR *a5, WCHAR *a6, ITEMIDLIST **a7)
{
  __int64 v10; // rdx
  __int64 v11; // rcx
  int v12; // ebx
  __int64 v13; // rax
  __int64 v14; // rax
  LPVOID ppv; // [rsp+30h] [rbp-D0h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v18; // [rsp+40h] [rbp-C0h] BYREF
  LPWSTR v19[22]; // [rsp+50h] [rbp-B0h] BYREF

  *a7 = 0LL;
  memset(v19, 0, sizeof(v19));
  LODWORD(v19[4]) = a2;
  v12 = SHStrDupW(a4, &v19[1]);
  if ( v12 >= 0 )
  {
    HIDWORD(v19[5]) = -1;
    LODWORD(v19[6]) = -1;
    if ( a5 )
    {
      v13 = *(_QWORD *)a5;
      v19[16] = a5;
      (*(void (__fastcall **)(WCHAR *))(v13 + 8))(a5);
    }
    if ( a6 )
    {
      v14 = *(_QWORD *)a6;
      v19[17] = a6;
      (*(void (__fastcall **)(WCHAR *))(v14 + 8))(a6);
    }
    *(_OWORD *)&v19[2] = xmmword_180636E88;
    v12 = sub_180229458(v11, v10, &v19[15]);
    if ( v12 >= 0 )
    {
      v12 = CoCreateInstance(&stru_180678478, 0LL, 1u, &stru_180650458, &ppv);
      if ( v12 >= 0 )
      {
        v12 = (*(__int64 (__fastcall **)(LPVOID, LPWSTR *, const IID *, __int64 *))(*(_QWORD *)ppv + 24LL))(
                ppv,
                v19,
                &stru_1806281D0,
                &v18);
        if ( v12 >= 0 )
        {
          v12 = (*(__int64 (__fastcall **)(LPVOID, __int64, _QWORD, LPVOID *))(*(_QWORD *)ppv + 40LL))(
                  ppv,
                  v18,
                  0LL,
                  &pv);
          if ( v12 >= 0 )
          {
            v12 = sub_180232850(Src, (char *)pv, a7);
            CoTaskMemFree(pv);
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
        }
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
      }
      (*(void (__fastcall **)(LPWSTR))(*(_QWORD *)v19[15] + 16LL))(v19[15]);
    }
    CoTaskMemFree(v19[1]);
    sub_180034C40((__int64 *)&v19[16]);
    sub_180035558((__int64 *)&v19[17]);
  }
  return (unsigned int)v12;
}
