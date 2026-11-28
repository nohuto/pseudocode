/*
 * XREFs of sub_18050C5A8 @ 0x18050C5A8
 * Callers:
 *     sub_18050B320 @ 0x18050B320 (sub_18050B320.c)
 *     sub_18050CB08 @ 0x18050CB08 (sub_18050CB08.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18050C990 @ 0x18050C990 (sub_18050C990.c)
 */

__int64 __fastcall sub_18050C5A8(__int64 a1)
{
  __int64 result; // rax
  _BYTE v3[528]; // [rsp+30h] [rbp-228h] BYREF

  result = 0LL;
  if ( !*(_DWORD *)(a1 + 5540) && qword_180703C30 )
  {
    result = (*(__int64 (__fastcall **)(__int64, _BYTE *, __int64, _QWORD))(*(_QWORD *)qword_180703C30 + 32LL))(
               qword_180703C30,
               v3,
               260LL,
               0LL);
    if ( (int)result >= 0 )
    {
      result = sub_18050C990(a1, v3);
      *(_DWORD *)(a1 + 5540) = 1;
    }
  }
  return result;
}
