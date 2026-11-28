/*
 * XREFs of sub_18020EB64 @ 0x18020EB64
 * Callers:
 *     sub_18022388C @ 0x18022388C (sub_18022388C.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18020EB64(__int64 a1)
{
  unsigned int v2; // ebx
  __int64 v3; // rax
  _BYTE v5[8]; // [rsp+20h] [rbp-28h] BYREF
  _QWORD v6[2]; // [rsp+28h] [rbp-20h] BYREF

  v2 = 0;
  if ( !(*(unsigned int (__fastcall **)(__int64, __int64, _BYTE *))(*(_QWORD *)a1 + 48LL))(a1, 1610612736LL, v5)
    && (*(int (__fastcall **)(__int64, __int64 *, _QWORD *))(*(_QWORD *)a1 + 112LL))(a1, &qword_18061E6A0, v6) >= 0 )
  {
    v3 = v6[0] - 0x11CE65B9F3364BA0LL;
    if ( v6[0] == 0x11CE65B9F3364BA0LL )
      v3 = v6[1] - 0x37E84A00AA00BAA9LL;
    if ( v3 )
      return 1;
  }
  return v2;
}
