/*
 * XREFs of sub_180054100 @ 0x180054100
 * Callers:
 *     sub_1800540B0 @ 0x1800540B0 (sub_1800540B0.c)
 *     sub_18050AE40 @ 0x18050AE40 (sub_18050AE40.c)
 * Callees:
 *     sub_1800544C8 @ 0x1800544C8 (sub_1800544C8.c)
 *     sub_18008B750 @ 0x18008B750 (sub_18008B750.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

void sub_180054100()
{
  int v0; // ebx
  int v1; // eax
  void *ppv; // [rsp+30h] [rbp-18h] BYREF

  v0 = sub_18008B750();
  if ( v0 >= 0 )
  {
    if ( SHCoCreateInstance_0(0LL, &stru_18061A9B8, 0LL, &stru_18061A9C8, &ppv) >= 0 )
    {
      v1 = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)ppv + 56LL))(ppv);
      if ( v1 >= 0 )
        sub_1800544C8(v1 == 1);
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    if ( !v0 )
      CoUninitialize();
  }
}
