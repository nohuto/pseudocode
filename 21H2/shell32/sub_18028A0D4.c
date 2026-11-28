/*
 * XREFs of sub_18028A0D4 @ 0x18028A0D4
 * Callers:
 *     sub_180003460 @ 0x180003460 (sub_180003460.c)
 *     sub_18027FDF8 @ 0x18027FDF8 (sub_18027FDF8.c)
 *     sub_180447380 @ 0x180447380 (sub_180447380.c)
 *     sub_1804A4A9C @ 0x1804A4A9C (sub_1804A4A9C.c)
 *     sub_180511C80 @ 0x180511C80 (sub_180511C80.c)
 *     sub_180512140 @ 0x180512140 (sub_180512140.c)
 *     sub_180512200 @ 0x180512200 (sub_180512200.c)
 *     sub_180512D44 @ 0x180512D44 (sub_180512D44.c)
 *     sub_18051CC68 @ 0x18051CC68 (sub_18051CC68.c)
 *     sub_180523280 @ 0x180523280 (sub_180523280.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18028A0D4(__int64 a1, unsigned int a2, __int64 a3, _QWORD *a4)
{
  HRESULT v8; // ebx
  LPVOID ppv; // [rsp+30h] [rbp-38h] BYREF

  *a4 = 0LL;
  v8 = CoCreateInstance(&stru_180625CD0, 0LL, 1u, &stru_180651780, &ppv);
  if ( v8 >= 0 )
  {
    v8 = (*(__int64 (__fastcall **)(LPVOID, __int64, _QWORD))(*(_QWORD *)ppv + 24LL))(ppv, a1, a2);
    if ( v8 >= 0 )
      v8 = (**(__int64 (__fastcall ***)(LPVOID, __int64, _QWORD *))ppv)(ppv, a3, a4);
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v8;
}
