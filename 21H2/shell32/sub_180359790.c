/*
 * XREFs of sub_180359790 @ 0x180359790
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18057D460 @ 0x18057D460 (sub_18057D460.c)
 *     sub_18057D5DC @ 0x18057D5DC (sub_18057D5DC.c)
 */

__int64 __fastcall sub_180359790(__int64 a1, unsigned int (__fastcall *a2)(__int64, __int64), __int64 a3)
{
  unsigned int v6; // edi
  __int64 v7; // rax
  __int64 v8; // rbx
  _QWORD v10[14]; // [rsp+20h] [rbp-98h] BYREF

  v6 = -2147467259;
  memset(v10, 0, 0x68uLL);
  v10[1] = hInstance;
  v10[5] = sub_18035C600;
  v10[7] = sub_18035C790;
  v10[0] = 0x8000000068LL;
  v10[2] = 16819LL;
  v10[6] = a1;
  v7 = sub_18057D460(v10);
  v8 = v7;
  if ( v7 )
  {
    if ( a2(v7, a3) )
      return 0;
    else
      sub_18057D5DC(v8);
  }
  return v6;
}
