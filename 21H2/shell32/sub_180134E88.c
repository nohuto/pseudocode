/*
 * XREFs of sub_180134E88 @ 0x180134E88
 * Callers:
 *     sub_180133A98 @ 0x180133A98 (sub_180133A98.c)
 * Callees:
 *     sub_180078B90 @ 0x180078B90 (sub_180078B90.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180134E88(__int64 *a1, __int64 a2, __int64 a3)
{
  __int64 (__fastcall *v4)(__int64, _QWORD); // rbx
  unsigned int v5; // eax
  int v6; // eax
  unsigned int v7; // ebx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  v4 = *(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a3 + 64LL);
  v5 = sub_180078B90(*a1, 1);
  v6 = v4(a3, v5);
  v7 = v6;
  if ( v6 < 0 )
    sub_1800D1940((int)retaddr, 4030, (int)"shell\\shell32\\listviewhost.cpp", v6);
  return v7;
}
