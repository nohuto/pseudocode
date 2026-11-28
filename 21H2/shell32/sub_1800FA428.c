/*
 * XREFs of sub_1800FA428 @ 0x1800FA428
 * Callers:
 *     sub_1800F8ED8 @ 0x1800F8ED8 (sub_1800F8ED8.c)
 *     sub_1800FA5C0 @ 0x1800FA5C0 (sub_1800FA5C0.c)
 * Callees:
 *     sub_1800FA1B0 @ 0x1800FA1B0 (sub_1800FA1B0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800FA428(__int64 a1)
{
  int v2; // ebx
  LPVOID ppv; // [rsp+30h] [rbp-18h] BYREF

  v2 = CoCreateInstance(&stru_180625C80, 0LL, 0x40004u, &stru_180622B28, &ppv);
  if ( v2 >= 0 )
  {
    v2 = (*(__int64 (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)ppv + 24LL))(ppv, *(unsigned int *)(a1 + 20));
    if ( v2 >= 0 )
    {
      v2 = sub_1800FA1B0(1, a1 + 120);
      *(_BYTE *)(a1 + 164) = v2 >= 0;
    }
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v2;
}
