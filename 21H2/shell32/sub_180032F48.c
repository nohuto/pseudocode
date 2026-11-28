/*
 * XREFs of sub_180032F48 @ 0x180032F48
 * Callers:
 *     sub_180030EA8 @ 0x180030EA8 (sub_180030EA8.c)
 *     sub_1800CBAB0 @ 0x1800CBAB0 (sub_1800CBAB0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180032F48(__int64 a1, __int64 a2, __int64 a3)
{
  char v4; // bl
  int v6; // edi

  v4 = a3;
  v6 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, _QWORD))(**(_QWORD **)(a1 + 416) + 88LL))(
         *(_QWORD *)(a1 + 416),
         a2,
         a3,
         (unsigned int)a3);
  if ( v6 >= 0 && (v4 & 1) != 0 )
    (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 416) + 128LL))(*(_QWORD *)(a1 + 416), a2);
  return (unsigned int)v6;
}
