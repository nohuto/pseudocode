/*
 * XREFs of sub_1804426BC @ 0x1804426BC
 * Callers:
 *     sub_18044333C @ 0x18044333C (sub_18044333C.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801E7E2C @ 0x1801E7E2C (sub_1801E7E2C.c)
 */

void __fastcall sub_1804426BC(__int64 a1)
{
  unsigned int i; // ebx
  unsigned int v3; // [rsp+20h] [rbp-48h] BYREF
  __int64 v4[5]; // [rsp+28h] [rbp-40h] BYREF
  int v5; // [rsp+50h] [rbp-18h]

  v3 = 0;
  if ( (*(int (__fastcall **)(_QWORD, unsigned int *))(**(_QWORD **)(a1 + 376) + 24LL))(*(_QWORD *)(a1 + 376), &v3) >= 0 )
  {
    for ( i = 0; i < v3; ++i )
    {
      if ( (*(int (__fastcall **)(_QWORD, _QWORD, __int64 *))(**(_QWORD **)(a1 + 376) + 32LL))(
             *(_QWORD *)(a1 + 376),
             i,
             v4) >= 0 )
      {
        if ( v5 == 2 )
        {
          *(_BYTE *)(a1 + 348) = 1;
          sub_1801E7E2C(v4);
          return;
        }
        sub_1801E7E2C(v4);
      }
    }
  }
}
