/*
 * XREFs of sub_18014C580 @ 0x18014C580
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1801491F4 @ 0x1801491F4 (sub_1801491F4.c)
 *     sub_180149BCC @ 0x180149BCC (sub_180149BCC.c)
 *     unknown_libname_940 @ 0x1801E0374 (unknown_libname_940.c)
 *     sub_180204814 @ 0x180204814 (sub_180204814.c)
 */

// Hidden C++ exception states: #try_helpers=1
__int64 __fastcall sub_18014C580(__int64 a1, int a2, __int64 a3, char *a4)
{
  __int64 v5; // rdx
  char v6; // bl
  __int64 *v7; // rax
  __int64 *v8; // r10
  __int64 *v9; // rdi
  __int64 v10; // rsi
  __int64 v12; // [rsp+38h] [rbp-40h] BYREF
  __int64 v13; // [rsp+40h] [rbp-38h] BYREF
  int v14; // [rsp+88h] [rbp+10h] BYREF

  v14 = a2;
  v13 = a3;
  v5 = (a1 - 16) & -(__int64)(a1 != 0);
  v6 = 1;
  _InterlockedExchangeAdd((volatile signed __int32 *)(v5 + 40), 1u);
  v7 = sub_1801491F4((__int64 *)((v5 & -(__int64)(v5 != -40)) + 48), &v14);
  if ( v7 == (__int64 *)*v8 || v14 < *((_DWORD *)v7 + 8) )
  {
    sub_180149BCC(v8, &v12, v7, &v14, (__int64)&v13);
    v6 = 0;
  }
  else
  {
    v9 = v7 + 5;
    v10 = sub_180204814(v13);
    unknown_libname_940(v9);
    *v9 = v10;
  }
  *a4 = v6;
  return 0LL;
}
