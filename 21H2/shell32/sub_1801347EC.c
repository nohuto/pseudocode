/*
 * XREFs of sub_1801347EC @ 0x1801347EC
 * Callers:
 *     sub_18013389C @ 0x18013389C (sub_18013389C.c)
 * Callees:
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1801347EC(unsigned __int8 **a1, __int64 a2, __int64 a3)
{
  int v3; // eax
  unsigned int v4; // ebx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  v3 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a3 + 24LL))(a3, **a1);
  v4 = v3;
  if ( v3 < 0 )
    sub_1800D1940((int)retaddr, 3997, (int)"shell\\shell32\\listviewhost.cpp", v3);
  return v4;
}
