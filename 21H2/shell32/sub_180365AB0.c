/*
 * XREFs of sub_180365AB0 @ 0x180365AB0
 * Callers:
 *     sub_180364FD0 @ 0x180364FD0 (sub_180364FD0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180365B3C @ 0x180365B3C (sub_180365B3C.c)
 */

__int64 __fastcall sub_180365AB0(__int64 a1, __int64 a2)
{
  int v2; // ebx
  __int64 v5; // [rsp+20h] [rbp-18h] BYREF

  v2 = 0;
  if ( a1 )
  {
    v2 = (*(__int64 (__fastcall **)(__int64, const IID *, __int64 *))(*(_QWORD *)a2 + 40LL))(a2, &riid, &v5);
    if ( v2 >= 0 )
    {
      v2 = sub_180365B3C(a1, v5);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
    }
  }
  return (unsigned int)v2;
}
