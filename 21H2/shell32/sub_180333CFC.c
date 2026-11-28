/*
 * XREFs of sub_180333CFC @ 0x180333CFC
 * Callers:
 *     sub_180325300 @ 0x180325300 (sub_180325300.c)
 *     sub_180327EC0 @ 0x180327EC0 (sub_180327EC0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

char __fastcall sub_180333CFC(__int64 a1, __int64 a2)
{
  unsigned __int64 v3; // rdi
  char v5; // bl
  __int64 v6; // rcx
  int v8; // [rsp+20h] [rbp-28h] BYREF

  v3 = 0LL;
  v5 = 1;
  do
  {
    if ( v3 >= *(_QWORD *)(a1 + 152) )
      break;
    v6 = *(_QWORD *)(*(_QWORD *)(a1 + 144) + 8 * v3);
    if ( v6 != a2 && (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v6 + 120LL))(v6, &v8) >= 0 && v8 != 13 )
      v5 = 0;
    ++v3;
  }
  while ( v5 );
  return v5;
}
