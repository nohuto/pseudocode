/*
 * XREFs of sub_18021D5B0 @ 0x18021D5B0
 * Callers:
 *     sub_18021F428 @ 0x18021F428 (sub_18021F428.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18020B730 @ 0x18020B730 (sub_18020B730.c)
 */

__int64 __fastcall sub_18021D5B0(__int64 a1, __int64 a2, _DWORD *a3)
{
  __int64 result; // rax
  _BYTE v7[20]; // [rsp+30h] [rbp-38h] BYREF
  int v8; // [rsp+44h] [rbp-24h]

  result = sub_18020B730(a1 + 400, (__int64)v7);
  if ( (int)result >= 0 )
  {
    *a3 = v8;
    return (*(__int64 (__fastcall **)(_QWORD, __int64, _BYTE *, __int64))(**(_QWORD **)(a1 + 1304) + 216LL))(
             *(_QWORD *)(a1 + 1304),
             1LL,
             v7,
             a2);
  }
  return result;
}
