/*
 * XREFs of sub_1800FEC8C @ 0x1800FEC8C
 * Callers:
 *     sub_1800FC5D8 @ 0x1800FC5D8 (sub_1800FC5D8.c)
 *     sub_180476EAC @ 0x180476EAC (sub_180476EAC.c)
 *     sub_180477058 @ 0x180477058 (sub_180477058.c)
 *     sub_180477398 @ 0x180477398 (sub_180477398.c)
 * Callees:
 *     sub_1800AB7BC @ 0x1800AB7BC (sub_1800AB7BC.c)
 *     sub_1800ABE14 @ 0x1800ABE14 (sub_1800ABE14.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall sub_1800FEC8C(const WCHAR *a1, unsigned int a2)
{
  bool v2; // di
  __int64 v3; // rbx
  __int64 v5; // [rsp+40h] [rbp+18h] BYREF

  v2 = 0;
  if ( (int)sub_1800ABE14(a1, a2, &v5) >= 0 )
  {
    v3 = v5;
    v2 = (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v5 + 360LL))(v5) != 0;
    sub_1800AB7BC(v3);
  }
  return v2;
}
