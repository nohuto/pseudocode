/*
 * XREFs of sub_1802AD3C0 @ 0x1802AD3C0
 * Callers:
 *     sub_1802ABB24 @ 0x1802ABB24 (sub_1802ABB24.c)
 *     sub_1802AD358 @ 0x1802AD358 (sub_1802AD358.c)
 * Callees:
 *     SHCreateItemFromParsingName @ 0x1800B8DF0 (SHCreateItemFromParsingName.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802ACEEC @ 0x1802ACEEC (sub_1802ACEEC.c)
 */

__int64 __fastcall sub_1802AD3C0(__int64 a1, const WCHAR *a2)
{
  int v3; // ebx
  void *ppv; // [rsp+20h] [rbp-18h] BYREF

  v3 = SHCreateItemFromParsingName(a2, 0LL, &riid, &ppv);
  if ( v3 >= 0 )
  {
    v3 = sub_1802ACEEC(a1, (IUnknown *)ppv, 2);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v3;
}
