/*
 * XREFs of sub_1801489EC @ 0x1801489EC
 * Callers:
 *     sub_1800421A8 @ 0x1800421A8 (sub_1800421A8.c)
 *     sub_1800A1134 @ 0x1800A1134 (sub_1800A1134.c)
 *     sub_1800C9130 @ 0x1800C9130 (sub_1800C9130.c)
 *     sub_1800C9960 @ 0x1800C9960 (sub_1800C9960.c)
 *     sub_1800C9A0C @ 0x1800C9A0C (sub_1800C9A0C.c)
 *     sub_1800C9AB0 @ 0x1800C9AB0 (sub_1800C9AB0.c)
 *     sub_1800C9D88 @ 0x1800C9D88 (sub_1800C9D88.c)
 *     sub_1800CA130 @ 0x1800CA130 (sub_1800CA130.c)
 *     sub_1800CA71C @ 0x1800CA71C (sub_1800CA71C.c)
 *     sub_180147470 @ 0x180147470 (sub_180147470.c)
 *     sub_180147720 @ 0x180147720 (sub_180147720.c)
 *     sub_1801DCAA8 @ 0x1801DCAA8 (sub_1801DCAA8.c)
 *     sub_1801DCB1C @ 0x1801DCB1C (sub_1801DCB1C.c)
 *     sub_1801DD230 @ 0x1801DD230 (sub_1801DD230.c)
 *     sub_1801DE1C0 @ 0x1801DE1C0 (sub_1801DE1C0.c)
 *     sub_1801DE8D4 @ 0x1801DE8D4 (sub_1801DE8D4.c)
 *     sub_1801E03E4 @ 0x1801E03E4 (sub_1801E03E4.c)
 *     sub_180206348 @ 0x180206348 (sub_180206348.c)
 *     sub_18022E1E0 @ 0x18022E1E0 (sub_18022E1E0.c)
 *     sub_18022E24C @ 0x18022E24C (sub_18022E24C.c)
 *     sub_18024E9EC @ 0x18024E9EC (sub_18024E9EC.c)
 *     sub_1802596AC @ 0x1802596AC (sub_1802596AC.c)
 * Callees:
 *     _o__invalid_parameter_noinfo @ 0x18011544A (_o__invalid_parameter_noinfo.c)
 *     memset @ 0x18011552C (memset.c)
 *     memcpy @ 0x180153C87 (memcpy.c)
 */

__int64 __fastcall sub_1801489EC(void *a1, size_t a2, const void *a3, size_t a4)
{
  unsigned int *v8; // rax
  unsigned int v9; // ebx

  if ( !a4 )
    return 0LL;
  if ( !a1 )
    goto LABEL_4;
  if ( a3 && a2 >= a4 )
  {
    memcpy(a1, a3, a4);
    return 0LL;
  }
  memset(a1, 0, a2);
  if ( !a3 )
  {
LABEL_4:
    v8 = (unsigned int *)o__errno();
    v9 = 22;
LABEL_5:
    *v8 = v9;
    o__invalid_parameter_noinfo();
    return v9;
  }
  if ( a2 < a4 )
  {
    v8 = (unsigned int *)o__errno();
    v9 = 34;
    goto LABEL_5;
  }
  return 22LL;
}
