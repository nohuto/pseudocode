/*
 * XREFs of sub_1800AE598 @ 0x1800AE598
 * Callers:
 *     sub_1800ACB00 @ 0x1800ACB00 (sub_1800ACB00.c)
 *     sub_1800B0D38 @ 0x1800B0D38 (sub_1800B0D38.c)
 *     sub_1801FED98 @ 0x1801FED98 (sub_1801FED98.c)
 * Callees:
 *     sub_1800B0BDC @ 0x1800B0BDC (sub_1800B0BDC.c)
 *     sub_1800B0D10 @ 0x1800B0D10 (sub_1800B0D10.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801DDB74 @ 0x1801DDB74 (sub_1801DDB74.c)
 *     sub_180200780 @ 0x180200780 (sub_180200780.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1800AE598(void **a1, __int64 a2)
{
  __int64 v4; // rcx
  int v5; // ebx
  int v6; // eax
  void *v7; // rdi
  void *v8; // r15
  DWORD LastError; // ebx
  __int64 v11; // rdx
  void *v12; // rcx
  int v13; // eax
  unsigned __int64 *v14; // [rsp+38h] [rbp-C8h] BYREF
  _WORD *v15; // [rsp+40h] [rbp-C0h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-B8h] BYREF
  unsigned __int64 v17; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v18; // [rsp+58h] [rbp-A8h] BYREF
  _WORD v19[256]; // [rsp+60h] [rbp-A0h] BYREF
  void *retaddr; // [rsp+298h] [rbp+198h]

  pv = 0LL;
  v19[0] = 0;
  v17 = 0LL;
  v14 = &v17;
  v18 = 256LL;
  v15 = v19;
  v4 = *(_QWORD *)(a2 + 112);
  if ( !v4 )
    __fastfail(7u);
  v5 = (*(__int64 (__fastcall **)(__int64, _WORD **, __int64 *, unsigned __int64 **))(*(_QWORD *)v4 + 32LL))(
         v4,
         &v15,
         &v18,
         &v14);
  if ( v5 < 0 )
    goto LABEL_24;
  if ( v17 > 0x100 )
  {
    v6 = sub_1800B0BDC(&pv, 0LL, v17 - 1);
    v5 = v6;
    if ( v6 >= 0 )
    {
      v14 = 0LL;
      v7 = pv;
      v13 = sub_180200780(a2, pv, v17, &v14);
      v5 = v13;
      if ( v13 >= 0 )
      {
        if ( (unsigned __int64 *)v17 != v14 )
        {
          sub_1801DDB74(retaddr, 123LL, "onecore\\internal\\sdk\\inc\\wil\\opensource/wil/win32_helpers.h");
          __debugbreak();
        }
        goto LABEL_6;
      }
      sub_1800D1940(
        retaddr,
        120LL,
        "onecore\\internal\\sdk\\inc\\wil\\opensource/wil/win32_helpers.h",
        (unsigned int)v13);
      if ( !v7 )
      {
LABEL_24:
        sub_1800B0D10(a2);
        return (unsigned int)v5;
      }
      v12 = v7;
LABEL_23:
      CoTaskMemFree(v12);
      goto LABEL_24;
    }
    v11 = 117LL;
LABEL_17:
    sub_1800D1940(retaddr, v11, "onecore\\internal\\sdk\\inc\\wil\\opensource/wil/win32_helpers.h", (unsigned int)v6);
    v12 = pv;
    if ( !pv )
      goto LABEL_24;
    goto LABEL_23;
  }
  v6 = sub_1800B0BDC(&pv, v19, v17 - 1);
  v5 = v6;
  if ( v6 < 0 )
  {
    v11 = 111LL;
    goto LABEL_17;
  }
  v7 = pv;
LABEL_6:
  pv = 0LL;
  if ( a1 != (void **)&v15 )
  {
    v8 = *a1;
    if ( *a1 )
    {
      LastError = GetLastError();
      CoTaskMemFree(v8);
      SetLastError(LastError);
    }
    *a1 = v7;
    v7 = 0LL;
  }
  if ( v7 )
    CoTaskMemFree(v7);
  sub_1800B0D10(a2);
  return 0LL;
}
