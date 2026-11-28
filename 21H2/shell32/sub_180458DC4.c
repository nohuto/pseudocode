/*
 * XREFs of sub_180458DC4 @ 0x180458DC4
 * Callers:
 *     sub_180459CFC @ 0x180459CFC (sub_180459CFC.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall sub_180458DC4(__int64 a1)
{
  char v2; // bl
  int v4; // [rsp+20h] [rbp-18h] BYREF
  int v5; // [rsp+24h] [rbp-14h] BYREF

  v2 = 0;
  if ( (*(int (__fastcall **)(__int64, void *, int *))(*(_QWORD *)a1 + 160LL))(a1, &unk_180677CC0, &v4) >= 0 )
  {
    if ( v4 )
    {
      v2 = 1;
      if ( (*(int (__fastcall **)(__int64, void *, int *))(*(_QWORD *)a1 + 144LL))(a1, &unk_180625FF8, &v5) >= 0 )
        return v5 != -1610612724;
    }
  }
  return v2;
}
