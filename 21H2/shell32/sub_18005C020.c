/*
 * XREFs of sub_18005C020 @ 0x18005C020
 * Callers:
 *     sub_18005BF68 @ 0x18005BF68 (sub_18005BF68.c)
 *     sub_1800FFFD0 @ 0x1800FFFD0 (sub_1800FFFD0.c)
 * Callees:
 *     sub_1800879A4 @ 0x1800879A4 (sub_1800879A4.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18005C020(__int64 a1)
{
  __int64 result; // rax
  __int64 v3; // rax

  result = DirectUI::HWNDElement::GetKeyFocusedElement();
  if ( result )
  {
    v3 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)result + 280LL))(result);
    result = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v3 + 80LL))(v3, qword_1807057F0);
    if ( (_BYTE)result )
    {
      result = sub_1800879A4(*(_QWORD *)(a1 + 128), &qword_18061ECF8, &stru_18061A210);
      if ( (int)result >= 0 )
        return (*(__int64 (__fastcall **)(_QWORD, __int64))(MEMORY[0] + 88LL))(0LL, 1LL);
    }
  }
  return result;
}
