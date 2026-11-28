/*
 * XREFs of sub_180134178 @ 0x180134178
 * Callers:
 *     sub_1801332E4 @ 0x1801332E4 (sub_1801332E4.c)
 * Callees:
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180134178(_QWORD *a1, __int64 a2, __int64 a3)
{
  int v5; // eax
  unsigned int v6; // esi
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  if ( a2
    && *(_DWORD *)(*a1 + 4 * a2 + 964)
    && (v5 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a3 + 152LL))(a3), v6 = v5, v5 < 0) )
  {
    sub_1800D1940((int)retaddr, 4058, (int)"shell\\shell32\\listviewhost.cpp", v5);
    return v6;
  }
  else
  {
    *(_DWORD *)(*a1 + 4 * a2 + 964) = 0;
    return 0LL;
  }
}
