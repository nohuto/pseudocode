/*
 * XREFs of sub_180334050 @ 0x180334050
 * Callers:
 *     sub_180325300 @ 0x180325300 (sub_180325300.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

char __fastcall sub_180334050(__int64 a1, __int64 a2)
{
  unsigned __int64 v3; // rdi
  char v5; // bl
  __int64 v6; // rcx
  __int64 v7; // rcx
  char v9; // [rsp+20h] [rbp-28h] BYREF
  _BYTE v10[7]; // [rsp+21h] [rbp-27h] BYREF

  v3 = 0LL;
  v5 = 1;
  do
  {
    if ( v3 >= *(_QWORD *)(a1 + 152) )
      break;
    v6 = *(_QWORD *)(*(_QWORD *)(a1 + 144) + 8 * v3);
    if ( v6 != a2 && (*(int (__fastcall **)(__int64, char *))(*(_QWORD *)v6 + 208LL))(v6, &v9) >= 0 )
    {
      if ( v9 )
      {
        v5 = 0;
      }
      else
      {
        v7 = *(_QWORD *)(*(_QWORD *)(a1 + 144) + 8 * v3);
        if ( (*(int (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v7 + 272LL))(v7, v10) >= 0 && v10[0] )
          v5 = 0;
      }
    }
    ++v3;
  }
  while ( v5 );
  return v5;
}
