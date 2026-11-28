/*
 * XREFs of sub_1802D3AB0 @ 0x1802D3AB0
 * Callers:
 *     sub_1802D3A08 @ 0x1802D3A08 (sub_1802D3A08.c)
 *     sub_1802D5500 @ 0x1802D5500 (sub_1802D5500.c)
 * Callees:
 *     sub_1800AB7BC @ 0x1800AB7BC (sub_1800AB7BC.c)
 *     sub_1800ABE14 @ 0x1800ABE14 (sub_1800ABE14.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1802D3AB0(const WCHAR *a1, int a2)
{
  unsigned int v3; // edi
  __int64 v4; // rbx
  __int64 v6; // [rsp+40h] [rbp+18h] BYREF

  v3 = 0;
  if ( (int)sub_1800ABE14(a1, 1u, &v6) >= 0 )
  {
    v4 = v6;
    if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v6 + 432LL))(v6)
      && (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v4 + 488LL))(v4)
      && ((*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 184LL))(v4) & 0x80000) == 0
      || a2 != 5
      || (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v4 + 424LL))(v4) )
    {
      v3 = 1;
    }
    sub_1800AB7BC(v4);
  }
  return v3;
}
