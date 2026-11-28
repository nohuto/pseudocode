/*
 * XREFs of sub_1800F9180 @ 0x1800F9180
 * Callers:
 *     sub_1800F90F4 @ 0x1800F90F4 (sub_1800F90F4.c)
 *     sub_180460100 @ 0x180460100 (sub_180460100.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800F9180(__int64 a1, _QWORD *a2)
{
  HRESULT v4; // ebx
  void *v6; // [rsp+20h] [rbp-18h] BYREF

  *a2 = 0LL;
  v6 = 0LL;
  v4 = CreateXmlReader(&stru_18061EBC8, &v6, 0LL);
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)v6 + 40LL))(v6, 4LL);
    if ( v4 >= 0 )
    {
      v4 = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)v6 + 24LL))(v6, a1);
      if ( v4 >= 0 )
        v4 = (**(__int64 (__fastcall ***)(void *, const IID *, _QWORD *))v6)(v6, &stru_18061EBC8, a2);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return (unsigned int)v4;
}
