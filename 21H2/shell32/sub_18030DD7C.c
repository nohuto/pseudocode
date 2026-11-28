/*
 * XREFs of sub_18030DD7C @ 0x18030DD7C
 * Callers:
 *     sub_18030D860 @ 0x18030D860 (sub_18030D860.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18030DD7C(IUnknown *a1, _QWORD *a2)
{
  HRESULT v3; // ebx
  void *v4; // rax
  void *ppvOut; // [rsp+30h] [rbp-18h] BYREF

  *a2 = 0LL;
  ppvOut = 0LL;
  if ( IUnknown_QueryService(a1, &stru_180625920, &stru_180620928, &ppvOut) >= 0
    || (v3 = CoCreateInstance(&stru_180620918, 0LL, 1u, &stru_180620928, &ppvOut), v3 >= 0) )
  {
    v3 = (*(__int64 (__fastcall **)(void *, __int64, __int64))(*(_QWORD *)ppvOut + 48LL))(ppvOut, 1LL, 4294967294LL);
    if ( v3 >= 0 )
    {
      v4 = ppvOut;
      ppvOut = 0LL;
      *a2 = v4;
    }
  }
  sub_1800056F0((__int64 *)&ppvOut);
  return (unsigned int)v3;
}
