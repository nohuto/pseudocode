/*
 * XREFs of sub_1803B92E8 @ 0x1803B92E8
 * Callers:
 *     sub_1803BB550 @ 0x1803BB550 (sub_1803BB550.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

bool sub_1803B92E8()
{
  bool v0; // bl
  LPVOID ppv; // [rsp+30h] [rbp-28h] BYREF
  int v3; // [rsp+38h] [rbp-20h] BYREF

  v0 = 0;
  if ( CoCreateInstance(&stru_180661430, 0LL, 1u, &stru_180661420, &ppv) >= 0 )
  {
    if ( (*(int (__fastcall **)(LPVOID, __int64, __int64, int *, _QWORD))(*(_QWORD *)ppv + 48LL))(
           ppv,
           2LL,
           1LL,
           &v3,
           0LL) >= 0 )
      v0 = v3 == 1;
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return v0;
}
