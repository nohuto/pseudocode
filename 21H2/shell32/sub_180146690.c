/*
 * XREFs of sub_180146690 @ 0x180146690
 * Callers:
 *     sub_18013BE08 @ 0x18013BE08 (sub_18013BE08.c)
 *     sub_18013BF0C @ 0x18013BF0C (sub_18013BF0C.c)
 *     sub_18013BFDC @ 0x18013BFDC (sub_18013BFDC.c)
 *     sub_18013C044 @ 0x18013C044 (sub_18013C044.c)
 *     sub_18013C0AC @ 0x18013C0AC (sub_18013C0AC.c)
 *     sub_18013C114 @ 0x18013C114 (sub_18013C114.c)
 *     sub_18013C360 @ 0x18013C360 (sub_18013C360.c)
 *     sub_18013C3C8 @ 0x18013C3C8 (sub_18013C3C8.c)
 *     sub_18013C430 @ 0x18013C430 (sub_18013C430.c)
 *     sub_18013DD80 @ 0x18013DD80 (sub_18013DD80.c)
 *     sub_18013E124 @ 0x18013E124 (sub_18013E124.c)
 *     sub_18013E200 @ 0x18013E200 (sub_18013E200.c)
 *     sub_18013E2A4 @ 0x18013E2A4 (sub_18013E2A4.c)
 *     sub_180146D64 @ 0x180146D64 (sub_180146D64.c)
 *     sub_1801474E4 @ 0x1801474E4 (sub_1801474E4.c)
 * Callees:
 *     sub_180146404 @ 0x180146404 (sub_180146404.c)
 */

char __fastcall sub_180146690(__int64 *a1)
{
  _BYTE *v1; // rax
  int v2; // r8d
  __int64 v3; // r9
  char v4; // r10

  v1 = (_BYTE *)sub_180146404(*a1);
  if ( v1 )
  {
    if ( v4 == *v1 )
      return 1;
    if ( *(int *)(v3 + 8) >= 0 )
      *(_DWORD *)(v3 + 8) = v2;
  }
  return 0;
}
