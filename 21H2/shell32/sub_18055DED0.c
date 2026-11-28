/*
 * XREFs of sub_18055DED0 @ 0x18055DED0
 * Callers:
 *     sub_18055E1C0 @ 0x18055E1C0 (sub_18055E1C0.c)
 * Callees:
 *     sub_180059A10 @ 0x180059A10 (sub_180059A10.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18055DED0(__int64 a1, int (__fastcall ***a2)(_QWORD, __int64 *, __int64 *), int a3)
{
  unsigned int v5; // ebx
  __int64 v6; // rdx
  __int64 v8; // [rsp+20h] [rbp-18h] BYREF

  v5 = -2147024809;
  if ( a2 && (**a2)(a2, &qword_180677500, &v8) >= 0 )
  {
    v6 = v8;
    *(_QWORD *)(a1 + 96) = v8;
    return (unsigned int)sub_180059A10(a1 - 112, v6, a3);
  }
  return v5;
}
