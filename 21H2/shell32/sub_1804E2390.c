/*
 * XREFs of sub_1804E2390 @ 0x1804E2390
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_18007D6A8 @ 0x18007D6A8 (sub_18007D6A8.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180201C20 @ 0x180201C20 (sub_180201C20.c)
 *     sub_18020ACD0 @ 0x18020ACD0 (sub_18020ACD0.c)
 *     sub_1804E3B64 @ 0x1804E3B64 (sub_1804E3B64.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1804E2390(__int64 a1, __int64 a2, __int64 a3)
{
  IUnknown *v6; // rcx
  int v8; // edx
  int v9; // edi
  const char *v10; // rax
  __int64 v12; // [rsp+20h] [rbp-60h] BYREF
  HWND v13; // [rsp+28h] [rbp-58h] BYREF
  __int128 v14; // [rsp+30h] [rbp-50h] BYREF
  __int128 v15; // [rsp+40h] [rbp-40h]
  __int128 v16; // [rsp+50h] [rbp-30h]
  __int64 v17; // [rsp+60h] [rbp-20h]
  void *ppvOut; // [rsp+68h] [rbp-18h] BYREF

  v6 = *(IUnknown **)(a1 - 8);
  v8 = 16448;
  if ( !*(_BYTE *)(a1 + 12) )
    v8 = 16464;
  sub_18020ACD0(v6, v8, a3, a2);
  v12 = 0LL;
  v9 = -2147024809;
  if ( a2 )
  {
    v9 = sub_1804E3B64(a1 - 16, a2, a3, &v12);
    if ( v9 >= 0 )
    {
      v13 = 0LL;
      ppvOut = 0LL;
      if ( (int)sub_18007D6A8(*(IUnknown **)(a1 - 8), (IID *)&stru_1806222C0, &ppvOut) >= 0 )
        sub_180201C20((IUnknown *)ppvOut, &v13);
      v14 = 0LL;
      v15 = 0LL;
      v16 = 0LL;
      v17 = 0LL;
      LODWORD(v14) = 56;
      v10 = "copyto";
      if ( !*(_BYTE *)(a1 + 12) )
        v10 = "moveto";
      *(_QWORD *)&v15 = v10;
      *((_QWORD *)&v14 + 1) = v13;
      v9 = (*(__int64 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v12 + 32LL))(v12, &v14);
      sub_1800056F0((__int64 *)&ppvOut);
    }
  }
  sub_1800056F0(&v12);
  return (unsigned int)v9;
}
