/*
 * XREFs of sub_18000E8EC @ 0x18000E8EC
 * Callers:
 *     sub_18000E768 @ 0x18000E768 (sub_18000E768.c)
 * Callees:
 *     sub_18000EBC0 @ 0x18000EBC0 (sub_18000EBC0.c)
 *     sub_18000EF08 @ 0x18000EF08 (sub_18000EF08.c)
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     sub_18004FB48 @ 0x18004FB48 (sub_18004FB48.c)
 *     SHELL32_764 @ 0x1800A63F0 (SHELL32_764.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180121B74 @ 0x180121B74 (sub_180121B74.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802A7240 @ 0x1802A7240 (sub_1802A7240.c)
 *     sub_1802A7404 @ 0x1802A7404 (sub_1802A7404.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_18000E8EC(_QWORD *a1, _WORD *a2, __int64 a3, const WCHAR *a4, __int64 a5, __int64 *a6)
{
  int v10; // eax
  int v11; // ebx
  __int64 v12; // rax
  int v13; // eax
  unsigned int v14; // eax
  unsigned __int64 v15; // rbx
  __int64 (__fastcall ***v16)(_QWORD, __int128 *, _QWORD *); // rbx
  __int64 (__fastcall *v17)(_QWORD, void *, __int64 *); // rdi
  __int64 v19; // [rsp+40h] [rbp-28h] BYREF
  __int64 (__fastcall ***v20)(_QWORD, void *, __int64 *); // [rsp+48h] [rbp-20h] BYREF
  __int64 v21; // [rsp+50h] [rbp-18h] BYREF
  void *retaddr; // [rsp+A8h] [rbp+40h]

  *a6 = 0LL;
  v20 = 0LL;
  sub_18001757C(&v20);
  v10 = SHELL32_764(a1, &unk_18061F7B8, &v20);
  v11 = v10;
  if ( v10 < 0 )
    sub_180121B74(
      retaddr,
      1186LL,
      "onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\openwithcore.cpp",
      (unsigned int)v10);
  if ( v11 >= 0 )
  {
    v12 = sub_18004FB48(&v21);
    sub_18000EBC0(&v19, v12, a4, a2);
    sub_180018090(&v21);
    if ( !v19 )
    {
      sub_18001757C(&v19);
      v13 = QuerySourceCreateFromKey(a3, a4, 0LL, &unk_18061EEC0, &v19);
      if ( v13 >= 0 )
      {
LABEL_12:
        if ( (*a1 != 0x46D5C610E88C538ALL || a1[1] != 0xFCB1ADF66BD752AAuLL)
          && (*a1 != 0x449C9D2D5E9B1783LL || a1[1] != 0x468C22053D12B2A5LL)
          || (*(int (__fastcall **)(__int64, _QWORD, const WCHAR *))(*(_QWORD *)v19 + 56LL))(v19, 0LL, L"NoOpenWith") < 0 )
        {
LABEL_22:
          v11 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, void *, __int64 *), __int64))(*v20)[3])(
                  v20,
                  v19);
          if ( v11 >= 0 )
          {
            v21 = 0LL;
            v16 = (__int64 (__fastcall ***)(_QWORD, __int128 *, _QWORD *))v20;
            v17 = **v20;
            sub_18001757C(&v21);
            v11 = v17(v16, &unk_18061F9D8, &v21);
            if ( v11 >= 0 )
            {
              if ( *a2 )
                v11 = (*(__int64 (__fastcall **)(__int64, _WORD *))(*(_QWORD *)v21 + 32LL))(v21, a2);
              else
                v11 = 0;
              if ( v11 >= 0 )
                v11 = (**v20)(v20, &xmmword_18061F9A8, a6);
            }
            sub_18001757C(&v21);
          }
          goto LABEL_30;
        }
        if ( a4 )
        {
          v15 = 0LL;
          while ( !(unsigned __int8)sub_1802A7240(a4, off_1805D4488[v15]) )
          {
            v15 += 2LL;
            if ( v15 >= 2 )
              goto LABEL_21;
          }
          goto LABEL_22;
        }
LABEL_21:
        v11 = -2147023741;
LABEL_30:
        sub_18001757C(&v19);
        goto LABEL_31;
      }
      if ( v13 != -2147024894 )
        sub_1802A7404(
          retaddr,
          1197LL,
          "onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\openwithcore.cpp",
          (unsigned int)v13,
          "pszSubKey = %ws, pszFileExtOrProtocol = %ws",
          a4,
          a2);
      sub_18001757C(&v19);
      v14 = sub_18000EF08(a4, a2, &v19);
      v11 = v14;
      if ( v14 != -2147023741 && v14 != -2147024894 )
        sub_1802A7404(
          retaddr,
          1204LL,
          "onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\openwithcore.cpp",
          v14,
          "pszSubKey = %ws, pszFileExtOrProtocol = %ws",
          a4,
          a2);
    }
    if ( v11 < 0 )
      goto LABEL_30;
    goto LABEL_12;
  }
LABEL_31:
  sub_18001757C(&v20);
  return (unsigned int)v11;
}
