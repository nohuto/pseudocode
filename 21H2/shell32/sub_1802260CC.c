/*
 * XREFs of sub_1802260CC @ 0x1802260CC
 * Callers:
 *     sub_1802256D0 @ 0x1802256D0 (sub_1802256D0.c)
 * Callees:
 *     sub_1800827A0 @ 0x1800827A0 (sub_1800827A0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

int __fastcall sub_1802260CC(__int64 a1)
{
  __int64 v2; // rax
  bool v3; // zf
  bool v4; // cf
  _QWORD v6[12]; // [rsp+30h] [rbp-288h] BYREF
  WCHAR Buffer[264]; // [rsp+90h] [rbp-228h] BYREF

  v2 = *(_QWORD *)(a1 + 80) - 0x4A2C25676A205B57LL;
  if ( *(_QWORD *)(a1 + 80) == 0x4A2C25676A205B57LL )
    v2 = *(_QWORD *)(a1 + 88) + 0x5C864A0578087E48LL;
  if ( !v2 )
  {
    LODWORD(v2) = LoadStringW(hInstance, 0x3417u, Buffer, 260);
    if ( (_DWORD)v2 )
    {
      memset(v6, 0, 0x58uLL);
      v3 = (*(_BYTE *)(a1 + 40) & 0x20) == 0;
      v6[3] = Buffer;
      v6[0] = 0x7FFFFFFF0000000BLL;
      if ( v3 )
        HIDWORD(v6[4]) = sub_1800827A0(0x37u);
      else
        HIDWORD(v6[4]) = -1;
      v4 = *(_DWORD *)(a1 + 160) != 0;
      LODWORD(v6[2]) = 2;
      HIDWORD(v6[1]) = v4 ? 2 : 0;
      LODWORD(v2) = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD *))(**(_QWORD **)(a1 + 64) + 32LL))(
                      *(_QWORD *)(a1 + 64),
                      0LL,
                      0LL,
                      v6);
    }
  }
  return v2;
}
