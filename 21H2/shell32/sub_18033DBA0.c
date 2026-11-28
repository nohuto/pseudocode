/*
 * XREFs of sub_18033DBA0 @ 0x18033DBA0
 * Callers:
 *     sub_180015350 @ 0x180015350 (sub_180015350.c)
 * Callees:
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18033DA30 @ 0x18033DA30 (sub_18033DA30.c)
 *     sub_18033DADC @ 0x18033DADC (sub_18033DADC.c)
 */

__int64 __fastcall sub_18033DBA0(__int64 a1, __int64 a2, _QWORD *a3)
{
  unsigned int v7; // esi
  LPVOID v8; // rax
  _DWORD *v9; // rbx

  if ( !a3 )
    return 2147500035LL;
  *a3 = 0LL;
  v7 = -2147024882;
  v8 = sub_1800B8AC0(0x80uLL);
  if ( v8 )
    v9 = (_DWORD *)sub_18033DA30((__int64)v8, a1);
  else
    v9 = 0LL;
  if ( v9 )
  {
    v7 = (**(__int64 (__fastcall ***)(_DWORD *, __int64, _QWORD *))v9)(v9, a2, a3);
    if ( v7 )
      sub_18033DADC(v9);
  }
  return v7;
}
