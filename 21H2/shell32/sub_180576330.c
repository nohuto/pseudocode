/*
 * XREFs of sub_180576330 @ 0x180576330
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180576330(__int64 a1, int a2, unsigned int a3, __int64 a4, __int64 a5)
{
  __int64 v5; // rbx
  __int64 v10; // rdi
  _QWORD v12[10]; // [rsp+30h] [rbp-98h] BYREF

  v5 = *(_QWORD *)(a1 + 40);
  v10 = *(_QWORD *)(v5 + 288);
  if ( !v10 )
    return 1LL;
  memset(v12, 0, sizeof(v12));
  LODWORD(v12[0]) = 4;
  LODWORD(v12[3]) = a2;
  HIDWORD(v12[3]) = *(_DWORD *)(v5 + 240);
  LODWORD(v12[4]) = *(_DWORD *)(v5 + 244);
  if ( v5 )
    v12[5] = v5 + 112;
  else
    v12[5] = 0LL;
  v12[9] = *(_QWORD *)(v5 + 328);
  v12[2] = *(_QWORD *)(a1 + 16);
  return (*(__int64 (__fastcall **)(__int64, _QWORD *, _QWORD, __int64, __int64))(*(_QWORD *)v10 + 24LL))(
           v10,
           v12,
           a3,
           a4,
           a5);
}
