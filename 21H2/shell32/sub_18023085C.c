/*
 * XREFs of sub_18023085C @ 0x18023085C
 * Callers:
 *     SHELL32_911 @ 0x1802308D0 (SHELL32_911.c)
 *     sub_1802DCF18 @ 0x1802DCF18 (sub_1802DCF18.c)
 *     sub_1802DEC6C @ 0x1802DEC6C (sub_1802DEC6C.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18023062C @ 0x18023062C (sub_18023062C.c)
 */

__int64 __fastcall sub_18023085C(__int64 a1, __int64 a2, __int64 a3, _DWORD *a4)
{
  BOOL v7; // eax
  unsigned int v8; // edx

  *(_OWORD *)a3 = *(_OWORD *)&xmmword_180622258;
  *(_DWORD *)(a3 + 16) = 0;
  *a4 = 1;
  v7 = sub_18023062C(a1, a2);
  v8 = 0;
  if ( !v7 )
    return (*(unsigned int (__fastcall **)(__int64, __int64, _DWORD *))(*(_QWORD *)a1 + 32LL))(a1, a3, a4);
  return v8;
}
