/*
 * XREFs of sub_180027C7C @ 0x180027C7C
 * Callers:
 *     sub_180027BC0 @ 0x180027BC0 (sub_180027BC0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180027C7C(__int64 a1, IID *a2)
{
  HRESULT v4; // ebx
  __int64 v6; // [rsp+30h] [rbp-28h] BYREF
  void *v7; // [rsp+38h] [rbp-20h] BYREF

  *a2 = stru_180625EE0;
  v4 = SHCoCreateInstance_0(0LL, &stru_180625C40, 0LL, &stru_18061D4C0, &v7);
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(void *, __int64, _QWORD, __int64 *))(*(_QWORD *)v7 + 80LL))(v7, a1, 0LL, &v6);
    if ( v4 >= 0 )
    {
      v4 = (*(__int64 (__fastcall **)(__int64, IID *))(*(_QWORD *)v6 + 24LL))(v6, a2);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return (unsigned int)v4;
}
