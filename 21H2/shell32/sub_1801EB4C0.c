/*
 * XREFs of sub_1801EB4C0 @ 0x1801EB4C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800DA280 @ 0x1800DA280 (sub_1800DA280.c)
 *     sub_1800FE990 @ 0x1800FE990 (sub_1800FE990.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18057D460 @ 0x18057D460 (sub_18057D460.c)
 *     sub_18057D5DC @ 0x18057D5DC (sub_18057D5DC.c)
 */

__int64 __fastcall sub_1801EB4C0(__int64 a1, unsigned int (__fastcall *a2)(__int64, __int64), __int64 a3)
{
  int v6; // ebx
  volatile signed __int32 *v7; // rsi
  __int64 v8; // rax
  __int64 v9; // rdi
  _DWORD v11[4]; // [rsp+20h] [rbp-B8h] BYREF
  _QWORD v12[14]; // [rsp+30h] [rbp-A8h] BYREF

  v6 = sub_1800FE990(a1 + 100, 0LL, v11, 0LL);
  if ( v6 >= 0 && v11[0] )
  {
    memset(v12, 0, 0x68uLL);
    v7 = (volatile signed __int32 *)(a1 - 32);
    v12[1] = hInstance;
    v12[5] = sub_1801FC4C0;
    v12[0] = 104LL;
    v12[2] = 1118LL;
    v12[6] = a1 - 32;
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 96));
    v6 = -2147024882;
    v8 = sub_18057D460(v12);
    v9 = v8;
    if ( v8 )
    {
      if ( a2(v8, a3) )
        return 0;
      sub_18057D5DC(v9);
    }
    sub_1800DA280(v7);
  }
  return (unsigned int)v6;
}
