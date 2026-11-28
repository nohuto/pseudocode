/*
 * XREFs of sub_18049B60C @ 0x18049B60C
 * Callers:
 *     sub_180499860 @ 0x180499860 (sub_180499860.c)
 * Callees:
 *     SHELL32_20 @ 0x18008DE20 (SHELL32_20.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180201AD0 @ 0x180201AD0 (sub_180201AD0.c)
 *     sub_180493ED0 @ 0x180493ED0 (sub_180493ED0.c)
 *     sub_1804941F8 @ 0x1804941F8 (sub_1804941F8.c)
 *     sub_180495044 @ 0x180495044 (sub_180495044.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall sub_18049B60C(__int64 a1, __int64 a2, _WORD *a3, unsigned __int16 **a4)
{
  int v7; // edi
  int v8; // r9d
  int v9; // edx
  HRESULT v10; // eax
  void *v11; // rcx
  int v12; // edx
  void *v13; // rcx
  void *v14; // rax
  void *v15; // rcx
  unsigned __int16 *v16; // rax
  void *v17; // rcx
  void *v18; // rcx
  void *v20; // [rsp+28h] [rbp-D8h] BYREF
  char v21; // [rsp+30h] [rbp-D0h]
  LPVOID pv; // [rsp+38h] [rbp-C8h] BYREF
  LPVOID v23; // [rsp+40h] [rbp-C0h]
  LPWSTR *ppwsz; // [rsp+48h] [rbp-B8h] BYREF
  LPVOID *p_pv; // [rsp+50h] [rbp-B0h] BYREF
  _FILETIME v26; // [rsp+58h] [rbp-A8h] BYREF
  char v27; // [rsp+60h] [rbp-A0h]
  _FILETIME SystemTimeAsFileTime; // [rsp+68h] [rbp-98h] BYREF
  WCHAR psz[264]; // [rsp+70h] [rbp-90h] BYREF
  _UNKNOWN *retaddr; // [rsp+2A8h] [rbp+1A8h]

  sub_180493ED0(&ppwsz);
  if ( !ppwsz )
  {
    v7 = -2147024882;
    v8 = -2147024882;
    v9 = 2640;
LABEL_8:
    sub_1800D1940((int)retaddr, v9, (int)"shell\\shell32\\pinnedlist.cpp", v8);
    goto LABEL_30;
  }
  v10 = (*(__int64 (__fastcall **)(__int64, WCHAR *, __int64))(*(_QWORD *)a2 + 96LL))(a2, psz, 260LL);
  v7 = v10;
  if ( v10 < 0 )
  {
    v9 = 2643;
LABEL_7:
    v8 = v10;
    goto LABEL_8;
  }
  v10 = SHStrDupW(psz, ppwsz);
  v7 = v10;
  if ( v10 < 0 )
  {
    v9 = 2644;
    goto LABEL_7;
  }
  pv = 0LL;
  if ( !*a3 )
  {
    pv = SHELL32_20(*a4);
    if ( !pv )
    {
      v7 = -2147024882;
      v12 = 2654;
      goto LABEL_17;
    }
LABEL_18:
    SystemTimeAsFileTime = 0LL;
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    p_pv = (LPVOID *)0xBEEF002C00000010LL;
    v26 = SystemTimeAsFileTime;
    v23 = 0LL;
    v20 = 0LL;
    v21 = 1;
    v7 = sub_180201AD0(pv, (unsigned __int16 *)&p_pv, &v20);
    if ( v21 )
    {
      v13 = v23;
      v23 = v20;
      if ( v13 )
        CoTaskMemFree(v13);
    }
    if ( v7 >= 0 )
    {
      v14 = v23;
      v23 = 0LL;
      v15 = pv;
      pv = v14;
      if ( v15 )
        CoTaskMemFree(v15);
      CoTaskMemFree(*a4);
      v16 = (unsigned __int16 *)pv;
      pv = 0LL;
      *a4 = v16;
      v7 = 0;
    }
    else
    {
      sub_1800D1940((int)retaddr, 2662, (int)"shell\\shell32\\pinnedlist.cpp", v7);
    }
    v17 = v23;
    v23 = 0LL;
    if ( v17 )
      CoTaskMemFree(v17);
    goto LABEL_28;
  }
  p_pv = &pv;
  v26 = 0LL;
  v27 = 1;
  v7 = sub_180495044((__int64)ppwsz, (const ITEMIDLIST *)*a4, &v26);
  if ( v27 )
  {
    v11 = *p_pv;
    *p_pv = (LPVOID)v26;
    if ( v11 )
      CoTaskMemFree(v11);
  }
  if ( v7 >= 0 )
    goto LABEL_18;
  v12 = 2649;
LABEL_17:
  sub_1800D1940((int)retaddr, v12, (int)"shell\\shell32\\pinnedlist.cpp", v7);
LABEL_28:
  v18 = pv;
  pv = 0LL;
  if ( v18 )
    CoTaskMemFree(v18);
LABEL_30:
  if ( ppwsz )
    sub_1804941F8((LPVOID *)ppwsz);
  return (unsigned int)v7;
}
