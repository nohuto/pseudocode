/*
 * XREFs of sub_18025D7B0 @ 0x18025D7B0
 * Callers:
 *     PathIsSlowW @ 0x18025E130 (PathIsSlowW.c)
 * Callees:
 *     sub_1800AB7BC @ 0x1800AB7BC (sub_1800AB7BC.c)
 *     sub_1800ABE14 @ 0x1800ABE14 (sub_1800ABE14.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18025D7B0(const WCHAR *a1)
{
  unsigned int v1; // edi
  __int64 v2; // rbx
  __int64 v4; // [rsp+38h] [rbp+10h] BYREF

  v1 = 0;
  if ( (int)sub_1800ABE14(a1, 1u, &v4) >= 0 )
  {
    v2 = v4;
    v1 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 512LL))(v4);
    sub_1800AB7BC(v2);
  }
  return v1;
}
