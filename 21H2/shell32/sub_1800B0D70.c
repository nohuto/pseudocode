/*
 * XREFs of sub_1800B0D70 @ 0x1800B0D70
 * Callers:
 *     sub_1800896C8 @ 0x1800896C8 (sub_1800896C8.c)
 *     sub_1800AE470 @ 0x1800AE470 (sub_1800AE470.c)
 *     sub_18028A198 @ 0x18028A198 (sub_18028A198.c)
 *     sub_1802B09DC @ 0x1802B09DC (sub_1802B09DC.c)
 *     ?_Init@?$numpunct@_W@std@@IEAAXAEBV_Locinfo@2@_N@Z_1 @ 0x180462F84 (-_Init@-$numpunct@_W@std@@IEAAXAEBV_Locinfo@2@_N@Z_1.c)
 * Callees:
 *     sub_180098770 @ 0x180098770 (sub_180098770.c)
 *     sub_1800AF4F8 @ 0x1800AF4F8 (sub_1800AF4F8.c)
 *     sub_1800B0D10 @ 0x1800B0D10 (sub_1800B0D10.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801DDB74 @ 0x1801DDB74 (sub_1801DDB74.c)
 *     sub_180200780 @ 0x180200780 (sub_180200780.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_1800B0D70(LPVOID *a1, __int64 a2)
{
  void *v4; // rdi
  __int64 v5; // rcx
  int v6; // ebx
  LPVOID *v7; // rax
  void *v8; // r14
  __int64 v9; // rcx
  int v11; // eax
  void *v12; // rcx
  int v13; // eax
  DWORD LastError; // ebx
  unsigned __int64 *v15; // [rsp+38h] [rbp-C8h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-C0h] BYREF
  LPVOID v17; // [rsp+48h] [rbp-B8h] BYREF
  unsigned __int64 v18; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v19; // [rsp+58h] [rbp-A8h] BYREF
  char v20[512]; // [rsp+60h] [rbp-A0h] BYREF
  void *retaddr; // [rsp+298h] [rbp+198h]

  v4 = 0LL;
  v17 = 0LL;
  *(_WORD *)v20 = 0;
  v18 = 0LL;
  v15 = &v18;
  v19 = 256LL;
  pv = v20;
  v5 = *(_QWORD *)(a2 + 112);
  if ( !v5 )
    __fastfail(7u);
  v6 = (*(__int64 (__fastcall **)(__int64, LPVOID *, __int64 *, unsigned __int64 **))(*(_QWORD *)v5 + 32LL))(
         v5,
         &pv,
         &v19,
         &v15);
  if ( v6 < 0 )
    goto LABEL_28;
  if ( v18 > 0x100 )
  {
    v11 = sub_1800AF4F8((char *)&v17, 0LL, v18 - 1);
    v6 = v11;
    if ( v11 >= 0 )
    {
      v15 = 0LL;
      v4 = v17;
      v13 = sub_180200780(a2, v17, v18, &v15);
      v6 = v13;
      if ( v13 >= 0 )
      {
        if ( (unsigned __int64 *)v18 != v15 )
        {
          sub_1801DDB74(retaddr, 123LL, "onecore\\internal\\sdk\\inc\\wil\\opensource/wil/win32_helpers.h");
          __debugbreak();
        }
        goto LABEL_9;
      }
      sub_1800D1940(
        retaddr,
        120LL,
        "onecore\\internal\\sdk\\inc\\wil\\opensource/wil/win32_helpers.h",
        (unsigned int)v13);
      if ( !v4 )
      {
LABEL_28:
        sub_1800B0D10(a2);
        return (unsigned int)v6;
      }
      v12 = v4;
    }
    else
    {
      sub_1800D1940(
        retaddr,
        117LL,
        "onecore\\internal\\sdk\\inc\\wil\\opensource/wil/win32_helpers.h",
        (unsigned int)v11);
      v12 = v17;
      if ( !v17 )
        goto LABEL_28;
    }
    CoTaskMemFree(v12);
    goto LABEL_28;
  }
  v7 = (LPVOID *)sub_180098770(&pv, v20, v18 - 1);
  if ( &v17 != v7 )
  {
    v4 = *v7;
    v17 = *v7;
    *v7 = 0LL;
  }
  if ( pv )
    CoTaskMemFree(pv);
  if ( !v4 )
  {
    v6 = -2147024882;
    sub_1800D1940(retaddr, 111LL, "onecore\\internal\\sdk\\inc\\wil\\opensource/wil/win32_helpers.h", 2147942414LL);
    goto LABEL_28;
  }
LABEL_9:
  v17 = 0LL;
  if ( a1 != &pv )
  {
    v8 = *a1;
    if ( *a1 )
    {
      LastError = GetLastError();
      CoTaskMemFree(v8);
      SetLastError(LastError);
    }
    *a1 = v4;
    v4 = 0LL;
  }
  if ( v4 )
    CoTaskMemFree(v4);
  v9 = *(_QWORD *)(a2 + 112);
  if ( v9 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 24LL))(v9);
  return 0LL;
}
