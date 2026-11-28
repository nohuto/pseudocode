/*
 * XREFs of sub_1800AB754 @ 0x1800AB754
 * Callers:
 *     sub_1800C7158 @ 0x1800C7158 (sub_1800C7158.c)
 *     sub_1800C8138 @ 0x1800C8138 (sub_1800C8138.c)
 * Callees:
 *     sub_1800AB7BC @ 0x1800AB7BC (sub_1800AB7BC.c)
 *     sub_1800ABE14 @ 0x1800ABE14 (sub_1800ABE14.c)
 *     sub_1800AC428 @ 0x1800AC428 (sub_1800AC428.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800AB754(LPCWSTR pszPath)
{
  unsigned int v2; // edi
  __int64 v4; // [rsp+38h] [rbp+10h]

  v2 = 0;
  if ( !(unsigned int)sub_1800AC428(pszPath) && (int)sub_1800ABE14(pszPath) >= 0 )
  {
    v2 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 184LL))(v4) & 8;
    sub_1800AB7BC(v4);
  }
  return v2;
}
