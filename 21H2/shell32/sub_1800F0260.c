/*
 * XREFs of sub_1800F0260 @ 0x1800F0260
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800F0260(__int64 (__fastcall ***a1)(_QWORD, void *, __int64 *))
{
  __int64 result; // rax
  __int64 v2; // [rsp+20h] [rbp-18h] BYREF

  result = (**a1)(a1, &unk_18061D5E8, &v2);
  if ( (int)result >= 0 )
  {
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v2 + 32LL))(v2, 0LL);
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  return result;
}
