/*
 * XREFs of sub_1804B0DFC @ 0x1804B0DFC
 * Callers:
 *     sub_1803A9200 @ 0x1803A9200 (sub_1803A9200.c)
 * Callees:
 *     sub_18004B508 @ 0x18004B508 (sub_18004B508.c)
 *     sub_18008AEDC @ 0x18008AEDC (sub_18008AEDC.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1804AEE34 @ 0x1804AEE34 (sub_1804AEE34.c)
 *     sub_1804AEE88 @ 0x1804AEE88 (sub_1804AEE88.c)
 *     sub_1804AEFEC @ 0x1804AEFEC (sub_1804AEFEC.c)
 *     sub_18057D460 @ 0x18057D460 (sub_18057D460.c)
 *     sub_18057D5DC @ 0x18057D5DC (sub_18057D5DC.c)
 */

__int64 __fastcall sub_1804B0DFC(ITEMIDLIST *Src, unsigned int (__fastcall *a2)(__int64, __int64), __int64 a3)
{
  _QWORD *v6; // rbx
  __int64 v7; // rax
  __int64 v8; // rdi
  __int64 v10; // [rsp+30h] [rbp-A8h] BYREF
  _QWORD v11[14]; // [rsp+40h] [rbp-98h] BYREF

  if ( (unsigned int)sub_1804AEFEC(Src)
    && (int)sub_18004B508(Src, 0LL, (__int64)&stru_180620D80, &v10) >= 0
    && LocalAlloc(0x40u, 0x460uLL) )
  {
    v6 = sub_1804AEE34();
    if ( v6 )
    {
      memset(v11, 0, 0x68uLL);
      v11[5] = sub_1804AF960;
      v11[1] = hInstance;
      v11[7] = sub_1804AFEF0;
      v11[0] = 0x8000000068LL;
      v11[2] = 1040LL;
      v11[6] = v6;
      sub_18008AEDC(Src, 0x8000u, (_WORD *)v6 + 38, 0x104u, 0LL);
      *((_DWORD *)v6 + 10) = -1;
      v6[1] = v10;
      v7 = sub_18057D460(v11);
      v8 = v7;
      if ( v7 )
      {
        if ( a2(v7, a3) )
          return 1LL;
        sub_18057D5DC(v8);
      }
      sub_1804AEE88((volatile signed __int32 *)v6);
    }
    LocalFree(v6);
  }
  return 0LL;
}
