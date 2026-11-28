/*
 * XREFs of sub_180499080 @ 0x180499080
 * Callers:
 *     sub_180158BF0 @ 0x180158BF0 (sub_180158BF0.c)
 * Callees:
 *     sub_18002C890 @ 0x18002C890 (sub_18002C890.c)
 *     sub_18002C8E0 @ 0x18002C8E0 (sub_18002C8E0.c)
 *     sub_180040E20 @ 0x180040E20 (sub_180040E20.c)
 *     sub_180055200 @ 0x180055200 (sub_180055200.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180493ED0 @ 0x180493ED0 (sub_180493ED0.c)
 *     sub_180493F08 @ 0x180493F08 (sub_180493F08.c)
 *     sub_180494180 @ 0x180494180 (sub_180494180.c)
 *     sub_1804941F8 @ 0x1804941F8 (sub_1804941F8.c)
 *     sub_180494230 @ 0x180494230 (sub_180494230.c)
 *     sub_180494B20 @ 0x180494B20 (sub_180494B20.c)
 *     sub_18049941C @ 0x18049941C (sub_18049941C.c)
 *     sub_180499D94 @ 0x180499D94 (sub_180499D94.c)
 *     sub_18049A124 @ 0x18049A124 (sub_18049A124.c)
 *     sub_18049A538 @ 0x18049A538 (sub_18049A538.c)
 *     sub_18049A798 @ 0x18049A798 (sub_18049A798.c)
 *     sub_18049A968 @ 0x18049A968 (sub_18049A968.c)
 *     sub_18049B0B4 @ 0x18049B0B4 (sub_18049B0B4.c)
 *     sub_18049B150 @ 0x18049B150 (sub_18049B150.c)
 *     sub_18049B928 @ 0x18049B928 (sub_18049B928.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall sub_180499080(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // r14
  int v6; // eax
  unsigned int v7; // edi
  int v8; // r9d
  int v9; // edx
  HRESULT v10; // eax
  int v11; // eax
  int v12; // edx
  int v13; // eax
  int v14; // r9d
  int v15; // edx
  int v16; // eax
  __int64 v17; // rax
  __int64 (__fastcall *v18)(__int64, LPVOID, __int64 *); // rdi
  int v19; // eax
  int v20; // edx
  void *v21; // rcx
  LPVOID pv; // [rsp+20h] [rbp-E0h] BYREF
  LPWSTR *ppwsz; // [rsp+28h] [rbp-D8h] BYREF
  __int128 v25; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v26; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v27; // [rsp+48h] [rbp-B8h]
  __int64 v28; // [rsp+50h] [rbp-B0h]
  _QWORD v29[40]; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR psz[264]; // [rsp+1A0h] [rbp+A0h] BYREF
  WCHAR Filename[264]; // [rsp+3B0h] [rbp+2B0h] BYREF
  _UNKNOWN *retaddr; // [rsp+5F8h] [rbp+4F8h]

  v4 = a2;
  LOBYTE(a2) = 1;
  sub_180499D94(&unk_1807044C0, a2);
  sub_180493F08((__int64)v29);
  v29[0] = off_1805EE490;
  sub_18049A798(v29);
  v6 = (*(__int64 (__fastcall **)(__int64, WCHAR *, __int64))(*(_QWORD *)(a1 - 16) + 96LL))(a1 - 16, psz, 260LL);
  v7 = v6;
  if ( v6 < 0 )
  {
    sub_1800D1940((int)retaddr, 1849, (int)"shell\\shell32\\pinnedlist.cpp", v6);
    goto LABEL_33;
  }
  sub_180493ED0(&ppwsz);
  if ( !ppwsz )
  {
    v7 = -2147024882;
    v8 = -2147024882;
    v9 = 1852;
LABEL_7:
    sub_1800D1940((int)retaddr, v9, (int)"shell\\shell32\\pinnedlist.cpp", v8);
    goto LABEL_31;
  }
  v10 = SHStrDupW(psz, ppwsz);
  v7 = v10;
  if ( v10 < 0 )
  {
    v8 = v10;
    v9 = 1853;
    goto LABEL_7;
  }
  pv = 0LL;
  v11 = sub_180494B20((__int64)ppwsz, v4, a3, &pv);
  v7 = v11;
  if ( v11 >= 0 )
  {
    v11 = sub_18049A538(pv);
    v7 = v11;
    if ( v11 < 0 )
    {
      v12 = 1857;
      goto LABEL_14;
    }
    v11 = sub_18049B150(pv);
    v7 = v11;
    if ( v11 < 0 )
    {
      v12 = 1858;
      goto LABEL_14;
    }
    v25 = 0LL;
    v13 = sub_18002C8E0((__int64 *)&v25, a1 - 16);
    v7 = v13;
    if ( v13 < 0 )
    {
      v14 = v13;
      v15 = 1861;
LABEL_19:
      sub_1800D1940((int)retaddr, v15, (int)"shell\\shell32\\pinnedlist.cpp", v14);
LABEL_29:
      sub_18002C890((LPVOID *)&v25);
      goto LABEL_30;
    }
    v16 = sub_180494230((int **)&v25, a1 - 16, (unsigned __int16 *)pv);
    if ( v16 < 0 )
    {
      v7 = -2147024882;
      v14 = -2147024882;
      v15 = 1863;
      goto LABEL_19;
    }
    v17 = sub_180040E20(v25, v16);
    sub_18049B0B4(v17);
    v26 = 0LL;
    v27 = 0LL;
    v28 = 0LL;
    v18 = *(__int64 (__fastcall **)(__int64, LPVOID, __int64 *))(*(_QWORD *)a1 + 88LL);
    sub_180055200((__int64)&v26);
    v27 = -1LL;
    v28 = -1LL;
    v19 = v18(a1, pv, &v26);
    v7 = v19;
    if ( v19 >= 0 )
    {
      if ( GetModuleFileNameW(0LL, Filename, 0x104u) )
        sub_18049941C(v29, v26, Filename, 17LL);
      v19 = sub_18049A124(&v25, a1 - 16);
      v7 = v19;
      if ( v19 >= 0 )
      {
        sub_18049B928(a1 - 16, pv, 0LL);
        sub_18049A968(v29, 0LL);
        v7 = 0;
        goto LABEL_28;
      }
      v20 = 1878;
    }
    else
    {
      v20 = 1871;
    }
    sub_1800D1940((int)retaddr, v20, (int)"shell\\shell32\\pinnedlist.cpp", v19);
LABEL_28:
    sub_180055200((__int64)&v26);
    goto LABEL_29;
  }
  v12 = 1856;
LABEL_14:
  sub_1800D1940((int)retaddr, v12, (int)"shell\\shell32\\pinnedlist.cpp", v11);
LABEL_30:
  v21 = pv;
  pv = 0LL;
  CoTaskMemFree(v21);
LABEL_31:
  if ( ppwsz )
    sub_1804941F8((LPVOID *)ppwsz);
LABEL_33:
  sub_180494180((__int64)v29);
  return v7;
}
