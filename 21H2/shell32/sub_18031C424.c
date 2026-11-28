/*
 * XREFs of sub_18031C424 @ 0x18031C424
 * Callers:
 *     sub_18031B420 @ 0x18031B420 (sub_18031B420.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18031D288 @ 0x18031D288 (sub_18031D288.c)
 *     sub_18031DB50 @ 0x18031DB50 (sub_18031DB50.c)
 */

__int64 __fastcall sub_18031C424(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  int v5; // esi
  int v7; // ebx
  __int64 v8; // r9
  int v10; // [rsp+20h] [rbp-48h] BYREF
  __int64 v11; // [rsp+28h] [rbp-40h] BYREF

  *a4 = 0LL;
  v5 = a2;
  v7 = sub_18031D288(a1, a2, a3, &v11);
  if ( v7 >= 0 )
  {
    v8 = *(_QWORD *)(a1 + 24);
    v10 = v5;
    v7 = ((__int64 (__fastcall *)(int *, __int64, _QWORD *, __int64))sub_18031DB50)(&v10, v11, a4, v8);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  }
  return (unsigned int)v7;
}
