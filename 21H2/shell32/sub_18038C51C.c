/*
 * XREFs of sub_18038C51C @ 0x18038C51C
 * Callers:
 *     sub_1800570C0 @ 0x1800570C0 (sub_1800570C0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18038BEFC @ 0x18038BEFC (sub_18038BEFC.c)
 *     sub_18057C628 @ 0x18057C628 (sub_18057C628.c)
 */

__int64 __fastcall sub_18038C51C(__int64 a1, __int64 a2)
{
  __int64 v3; // rcx
  int v4; // ebx
  __int64 v6; // [rsp+20h] [rbp-18h] BYREF

  if ( (int)sub_18057C628(&v6) < 0 )
  {
    v4 = sub_18038BEFC(v3, a2, (__int64)&stru_18062A548, &v6);
    if ( v4 >= 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)v4;
}
