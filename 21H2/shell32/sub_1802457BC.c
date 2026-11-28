/*
 * XREFs of sub_1802457BC @ 0x1802457BC
 * Callers:
 *     sub_180243BE0 @ 0x180243BE0 (sub_180243BE0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1802457BC(__int64 a1)
{
  __int64 result; // rax
  _DWORD v3[2]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v4; // [rsp+28h] [rbp-20h]

  result = (*(__int64 (__fastcall **)(__int64, _DWORD *, __int64))(a1 + 56))(a1 + 670, v3, 16LL);
  if ( (_BYTE)result )
  {
    if ( *(_DWORD *)(a1 + 836) )
      *(_QWORD *)(a1 + 688) = v4 * v3[1];
    result = v3[0] & 0x80;
    *(_DWORD *)(a1 + 840) = result;
  }
  return result;
}
