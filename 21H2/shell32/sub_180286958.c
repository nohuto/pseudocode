/*
 * XREFs of sub_180286958 @ 0x180286958
 * Callers:
 *     sub_180283208 @ 0x180283208 (sub_180283208.c)
 * Callees:
 *     sub_180006170 @ 0x180006170 (sub_180006170.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180285B88 @ 0x180285B88 (sub_180285B88.c)
 *     sub_180286910 @ 0x180286910 (sub_180286910.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall sub_180286958(__int64 a1, int a2)
{
  bool v3; // bl
  int v4; // esi
  unsigned int i; // edi
  unsigned int v7; // [rsp+20h] [rbp-38h] BYREF
  __int64 v8; // [rsp+28h] [rbp-30h] BYREF

  v3 = 0;
  v4 = sub_180285B88(a1, a2, &v7);
  if ( v4 >= 0 )
  {
    for ( i = 0; i < v7; ++i )
    {
      if ( v4 < 0 || v3 )
        break;
      v8 = 0LL;
      v4 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)a1 + 64LL))(a1, i, &v8);
      if ( v4 >= 0 )
        v3 = sub_180286910(v8);
      sub_180006170(&v8);
    }
  }
  return v3;
}
