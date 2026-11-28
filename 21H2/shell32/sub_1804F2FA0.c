/*
 * XREFs of sub_1804F2FA0 @ 0x1804F2FA0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1804F20AC @ 0x1804F20AC (sub_1804F20AC.c)
 */

__int64 __fastcall sub_1804F2FA0(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        LCID a4,
        unsigned __int16 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9)
{
  __int64 result; // rax
  __int64 v11; // rcx

  result = 0LL;
  v11 = qword_1806FF300;
  if ( !qword_1806FF300 || !qword_1806FF310 )
  {
    result = sub_1804F20AC((__int64)&off_1806FF2E8, a4);
    v11 = qword_1806FF300;
  }
  if ( v11 )
    return (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD, __int64, __int64, __int64, __int64))(*(_QWORD *)v11 + 88LL))(
             v11,
             a1,
             a2,
             a5,
             a6,
             a7,
             a8,
             a9);
  return result;
}
