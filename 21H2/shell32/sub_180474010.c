/*
 * XREFs of sub_180474010 @ 0x180474010
 * Callers:
 *     sub_1800D9460 @ 0x1800D9460 (sub_1800D9460.c)
 *     sub_180473F60 @ 0x180473F60 (sub_180473F60.c)
 * Callees:
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180474010(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v4; // eax
  unsigned int v5; // ebx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  v4 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64))(**(_QWORD **)(a1 + 80) + 128LL))(
         *(_QWORD *)(a1 + 80),
         0LL,
         a4);
  v5 = v4;
  if ( v4 < 0 )
    sub_1800D1940((int)retaddr, 83, (int)"shell\\shell32\\fstree.cpp", v4);
  return v5;
}
