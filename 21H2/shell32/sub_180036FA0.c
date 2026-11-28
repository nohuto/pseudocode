/*
 * XREFs of sub_180036FA0 @ 0x180036FA0
 * Callers:
 *     sub_180036F70 @ 0x180036F70 (sub_180036F70.c)
 *     sub_1804F5CD0 @ 0x1804F5CD0 (sub_1804F5CD0.c)
 * Callees:
 *     sub_180037090 @ 0x180037090 (sub_180037090.c)
 *     sub_1800370C4 @ 0x1800370C4 (sub_1800370C4.c)
 *     sub_1800372C4 @ 0x1800372C4 (sub_1800372C4.c)
 *     sub_180037400 @ 0x180037400 (sub_180037400.c)
 *     sub_1800374AC @ 0x1800374AC (sub_1800374AC.c)
 *     sub_180037504 @ 0x180037504 (sub_180037504.c)
 *     sub_180037580 @ 0x180037580 (sub_180037580.c)
 *     sub_1800C5604 @ 0x1800C5604 (sub_1800C5604.c)
 *     sub_1800D1F30 @ 0x1800D1F30 (sub_1800D1F30.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall sub_180036FA0(__int64 a1, char a2)
{
  __int64 v3; // r8
  bool v4; // zf
  __int64 v5; // rax
  __int64 v6; // rcx
  _DWORD v7[4]; // [rsp+30h] [rbp-238h] BYREF
  _BYTE pvData[528]; // [rsp+40h] [rbp-228h] BYREF

  if ( a2 || *(_BYTE *)(a1 + 60) )
  {
    *(_BYTE *)(a1 + 56) = 0;
    memset(pvData, 0, 0x208uLL);
    if ( !(unsigned int)sub_180037580(pvData) )
      sub_180037400(pvData);
    if ( !(unsigned int)sub_180037504(v7) )
      sub_1800C5604(v7);
    v4 = *(_QWORD *)(a1 + 16) == 0LL;
    *(_DWORD *)(a1 + 24) = v7[0];
    if ( !v4 )
    {
      v5 = sub_180037090();
      if ( !(unsigned __int8)sub_1800D1F30(pvData, v5) && !(unsigned int)sub_1800374AC() )
        sub_1800372C4(*(_QWORD *)(a1 + 16));
    }
    v6 = *(_QWORD *)(a1 + 8);
    if ( v6 )
    {
      LOBYTE(v3) = 1;
      (*(void (__fastcall **)(__int64, _BYTE *, __int64, _QWORD, char))(*(_QWORD *)v6 + 8LL))(v6, pvData, v3, 0LL, 1);
    }
    sub_1800370C4(a1);
  }
}
