/*
 * XREFs of sub_18055F6DC @ 0x18055F6DC
 * Callers:
 *     sub_18055ED78 @ 0x18055ED78 (sub_18055ED78.c)
 * Callees:
 *     sub_18004F600 @ 0x18004F600 (sub_18004F600.c)
 *     sub_18005D640 @ 0x18005D640 (sub_18005D640.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18055F6DC(__int64 a1, __int64 a2, int a3, __int64 a4)
{
  __int64 v5; // r15
  unsigned int v7; // ebp
  __int64 v8; // rax
  _DWORD *v9; // rsi
  __int64 v10; // rdi
  _QWORD v12[10]; // [rsp+30h] [rbp-98h] BYREF

  v5 = a3;
  v7 = 1;
  v8 = sub_18004F600(a1);
  v9 = (_DWORD *)v8;
  if ( v8 )
  {
    v10 = *(_QWORD *)(v8 + 288);
    if ( v10 )
    {
      memset(v12, 0, sizeof(v12));
      if ( a4 )
      {
        v12[5] = a4 + 112;
        HIDWORD(v12[3]) = *(_DWORD *)(a4 + 240);
        LODWORD(v12[4]) = *(_DWORD *)(a4 + 244);
        v12[2] = *(_QWORD *)(a4 + 72);
        v12[1] = *(_QWORD *)(a4 + 248);
        v12[9] = *(_QWORD *)(a4 + 328);
      }
      v7 = (*(__int64 (__fastcall **)(__int64, _QWORD *, __int64, __int64, __int64))(*(_QWORD *)v10 + 24LL))(
             v10,
             v12,
             52LL,
             v5,
             a2);
    }
    sub_18005D640(v9);
  }
  return v7;
}
