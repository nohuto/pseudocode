/*
 * XREFs of sub_180146640 @ 0x180146640
 * Callers:
 *     sub_180144884 @ 0x180144884 (sub_180144884.c)
 *     sub_180146518 @ 0x180146518 (sub_180146518.c)
 * Callees:
 *     sub_180026BE0 @ 0x180026BE0 (sub_180026BE0.c)
 *     sub_18014653C @ 0x18014653C (sub_18014653C.c)
 *     sub_1801DD080 @ 0x1801DD080 (sub_1801DD080.c)
 */

__int64 __fastcall sub_180146640(__int64 a1)
{
  _RTL_CRITICAL_SECTION *v3; // [rsp+30h] [rbp+8h] BYREF

  sub_180026BE0(&v3, (_RTL_CRITICAL_SECTION *)(a1 + 192));
  *(_DWORD *)(a1 + 64) |= 0x300u;
  if ( *(_QWORD *)(a1 + 232) )
    sub_18014653C(a1, 2u);
  return sub_1801DD080(&v3);
}
