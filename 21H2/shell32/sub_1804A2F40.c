/*
 * XREFs of sub_1804A2F40 @ 0x1804A2F40
 * Callers:
 *     <none>
 * Callees:
 *     SHELL32_757 @ 0x180107810 (SHELL32_757.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1804A3DCC @ 0x1804A3DCC (sub_1804A3DCC.c)
 */

__int64 __fastcall sub_1804A2F40(__int64 a1, __int64 a2, __int64 a3, unsigned int a4, _WORD *a5, unsigned int a6)
{
  int v9; // r14d

  v9 = a1;
  if ( ((a4 & 0x4000) != 0 || a4 == 0x8000) && (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)a1 + 168LL))(a1) )
    return sub_1804A3DCC(v9, a2, a3, a4, (__int64)a5, a6);
  else
    return SHELL32_757(a2, a3, a4, a5, a6);
}
