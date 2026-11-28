/*
 * XREFs of sub_180503234 @ 0x180503234
 * Callers:
 *     sub_180502D10 @ 0x180502D10 (sub_180502D10.c)
 * Callees:
 *     sub_1800370C4 @ 0x1800370C4 (sub_1800370C4.c)
 *     sub_1800B7BAC @ 0x1800B7BAC (sub_1800B7BAC.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180503234(_QWORD *a1, __int64 *a2, _WORD *a3)
{
  __int64 v3; // rax
  _WORD *v6; // rdx
  int v7; // edi
  char v9; // [rsp+20h] [rbp-18h]

  v3 = *a2;
  v9 = 1;
  v6 = a3;
  LOBYTE(a3) = *a3 == 0;
  v7 = (*(__int64 (__fastcall **)(__int64 *, _WORD *, _WORD *, _QWORD, char))(v3 + 8))(a2, v6, a3, 0LL, v9);
  if ( v7 >= 0 )
    sub_1800370C4(a1);
  sub_1800B7BAC((__int64)a1, 1, 0);
  return (unsigned int)v7;
}
