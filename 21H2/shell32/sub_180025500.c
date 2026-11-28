/*
 * XREFs of sub_180025500 @ 0x180025500
 * Callers:
 *     sub_18002533C @ 0x18002533C (sub_18002533C.c)
 *     sub_180025A7C @ 0x180025A7C (sub_180025A7C.c)
 *     sub_180440824 @ 0x180440824 (sub_180440824.c)
 *     sub_180440AE0 @ 0x180440AE0 (sub_180440AE0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180025500(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax
  _BYTE v6[8]; // [rsp+30h] [rbp-38h] BYREF
  _BYTE v7[24]; // [rsp+38h] [rbp-30h] BYREF

  *(_OWORD *)a3 = 0LL;
  *(_QWORD *)(a3 + 16) = 0LL;
  result = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)a2 + 24LL))(a2, v7);
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(__int64, _BYTE *, __int64, _BYTE *))(*(_QWORD *)a1 + 72LL))(a1, v7, a3, v6);
  return result;
}
