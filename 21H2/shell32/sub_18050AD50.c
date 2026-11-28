/*
 * XREFs of sub_18050AD50 @ 0x18050AD50
 * Callers:
 *     <none>
 * Callees:
 *     SHRestricted @ 0x180097710 (SHRestricted.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18057D460 @ 0x18057D460 (sub_18057D460.c)
 *     sub_18057D5DC @ 0x18057D5DC (sub_18057D5DC.c)
 */

__int64 __fastcall sub_18050AD50(__int64 a1, unsigned int (__fastcall *a2)(__int64, __int64), __int64 a3)
{
  unsigned int v6; // ebx
  __int64 v7; // rax
  __int64 v8; // rdi
  _QWORD v10[14]; // [rsp+20h] [rbp-98h] BYREF

  memset(v10, 0, 0x68uLL);
  v6 = 0;
  if ( SHRestricted(REST_CLASSICSHELL) )
  {
    return (unsigned int)-2147024891;
  }
  else
  {
    v10[1] = hInstance;
    v10[6] = a1 - 40;
    v10[5] = sub_18050AE40;
    v10[0] = 0x8000000068LL;
    v10[2] = 29952LL;
    v7 = sub_18057D460(v10);
    v8 = v7;
    if ( v7 )
    {
      if ( !a2(v7, a3) )
      {
        sub_18057D5DC(v8);
        return (unsigned int)-2147467259;
      }
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  return v6;
}
