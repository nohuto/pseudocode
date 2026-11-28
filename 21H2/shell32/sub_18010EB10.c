/*
 * XREFs of sub_18010EB10 @ 0x18010EB10
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18010EB10(__int64 a1, _DWORD *a2)
{
  __int16 v4; // [rsp+30h] [rbp-28h] BYREF
  LPVOID ppv; // [rsp+38h] [rbp-20h] BYREF

  *a2 = 0;
  ppv = 0LL;
  if ( CoCreateInstance(&stru_180623B00, 0LL, 0x17u, &stru_180623B10, &ppv) >= 0
    && (*(int (__fastcall **)(LPVOID, __int16 *))(*(_QWORD *)ppv + 88LL))(ppv, &v4) >= 0 )
  {
    *a2 = v4 == -1;
  }
  if ( ppv )
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  return 0LL;
}
