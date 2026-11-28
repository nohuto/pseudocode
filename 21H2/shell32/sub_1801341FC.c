/*
 * XREFs of sub_1801341FC @ 0x1801341FC
 * Callers:
 *     sub_1801334B4 @ 0x1801334B4 (sub_1801334B4.c)
 * Callees:
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1801341FC(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // eax
  unsigned int v4; // ebx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  v3 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a3 + 104LL))(a3);
  v4 = v3;
  if ( v3 < 0 )
    sub_1800D1940((int)retaddr, 4021, (int)"shell\\shell32\\listviewhost.cpp", v3);
  return v4;
}
