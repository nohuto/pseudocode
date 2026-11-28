/*
 * XREFs of sub_18023C354 @ 0x18023C354
 * Callers:
 *     sub_18023C588 @ 0x18023C588 (sub_18023C588.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     SHELL32_831 @ 0x18023ED20 (SHELL32_831.c)
 */

__int64 __fastcall sub_18023C354(int a1, __int64 a2, _QWORD *a3)
{
  int v4; // ebx
  __int64 v6; // [rsp+30h] [rbp-28h] BYREF
  void *v7; // [rsp+38h] [rbp-20h] BYREF

  *a3 = 0LL;
  v4 = SHELL32_831((int)&dword_180677B00, a1, &v7);
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(void *, __int64 *))(*(_QWORD *)v7 + 88LL))(v7, &v6);
    if ( v4 >= 0 )
    {
      v4 = (**(__int64 (__fastcall ***)(__int64, const IID *, _QWORD *))v6)(v6, &stru_180619E58, a3);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return (unsigned int)v4;
}
