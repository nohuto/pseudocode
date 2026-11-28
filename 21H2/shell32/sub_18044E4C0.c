/*
 * XREFs of sub_18044E4C0 @ 0x18044E4C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800C2C04 @ 0x1800C2C04 (sub_1800C2C04.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18044E4C0(__int64 a1, __int64 a2)
{
  __int64 v4; // rcx
  int v5; // ecx
  __int64 v7; // [rsp+30h] [rbp-18h] BYREF

  *(_QWORD *)a2 = 0LL;
  *(_DWORD *)(a2 + 8) = -1;
  v4 = *(_QWORD *)(a1 + 840);
  v7 = -1LL;
  v5 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, __int64 *))(*(_QWORD *)v4 + 328LL))(v4, -1LL, 1LL, &v7);
  if ( v5 >= 0 )
  {
    v5 = sub_1800C2C04(a1 - 72, v7, (_QWORD *)a2);
    if ( v5 >= 0 )
      *(_DWORD *)(a2 + 8) = v7;
  }
  return (unsigned int)v5;
}
