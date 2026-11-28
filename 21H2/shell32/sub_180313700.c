/*
 * XREFs of sub_180313700 @ 0x180313700
 * Callers:
 *     sub_180313DF0 @ 0x180313DF0 (sub_180313DF0.c)
 * Callees:
 *     sub_180069978 @ 0x180069978 (sub_180069978.c)
 *     sub_180074B58 @ 0x180074B58 (sub_180074B58.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 (__fastcall *__fastcall sub_180313700(
        __int64 *a1,
        HWND a2,
        unsigned int a3,
        __int64 a4,
        __int64 a5))(__int64, _QWORD, __int64, __int64)
{
  __int64 v9; // rsi
  __int64 v10; // rax
  __int64 v11; // rcx
  __int64 (__fastcall *v12)(__int64, _QWORD, __int64, __int64); // rbx

  v9 = 1LL;
  if ( a3 == 2 )
  {
    sub_180074B58((__int64)a2, (__int64)sub_180313DF0, 256LL);
  }
  else
  {
    if ( a3 == 5 )
    {
      v12 = sub_180069978((__int64)a2, 5u, a4, a5);
      SendMessageW((HWND)a1[41], 0x1701u, 0x1EuLL, 0LL);
      return v12;
    }
    if ( a3 == 273 && WORD1(a4) == 9 )
    {
      v10 = *a1;
      *((_DWORD *)a1 + 24) = 1;
      (*(void (**)(void))(v10 + 64))();
      v11 = a1[10];
      if ( v11 )
        (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v11 + 24LL))(v11, 0LL);
    }
  }
  if ( IsWindow(a2) )
    return sub_180069978((__int64)a2, a3, a4, a5);
  return (__int64 (__fastcall *)(__int64, _QWORD, __int64, __int64))v9;
}
