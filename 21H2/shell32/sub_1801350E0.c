/*
 * XREFs of sub_1801350E0 @ 0x1801350E0
 * Callers:
 *     sub_180133C94 @ 0x180133C94 (sub_180133C94.c)
 * Callees:
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1801350E0(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // eax
  unsigned int v4; // ebx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  if ( !a2 )
    return 0LL;
  v3 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)a3 + 144LL))(
         a3,
         *(_QWORD *)(*(_QWORD *)a1 + 1136LL),
         *(_QWORD *)a1 + 4 * (a2 + 241));
  v4 = v3;
  if ( v3 >= 0 )
    return 0LL;
  sub_1800D1940((int)retaddr, 4045, (int)"shell\\shell32\\listviewhost.cpp", v3);
  return v4;
}
