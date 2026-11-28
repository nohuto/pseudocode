/*
 * XREFs of sub_180127840 @ 0x180127840
 * Callers:
 *     sub_18012661C @ 0x18012661C (sub_18012661C.c)
 *     sub_18012699C @ 0x18012699C (sub_18012699C.c)
 *     sub_180129210 @ 0x180129210 (sub_180129210.c)
 * Callees:
 *     sub_180128C84 @ 0x180128C84 (sub_180128C84.c)
 */

char __fastcall sub_180127840(__int64 a1, _QWORD *a2, _QWORD *a3)
{
  _QWORD *v4; // rdx
  _QWORD *v6; // rcx
  _QWORD *v7; // r11
  char v8; // di
  _QWORD *v9; // rdx
  _QWORD *v10; // rcx

  v4 = a3;
  if ( a3[3] >= 8uLL )
    v4 = (_QWORD *)*a3;
  v6 = a2;
  if ( a2[3] >= 8uLL )
    v6 = (_QWORD *)*a2;
  if ( a2[2] != a3[2] )
    return 1;
  v8 = 0;
  if ( (unsigned int)sub_180128C84(v6, v4) )
    return 1;
  v9 = a3 + 4;
  v10 = v7 + 4;
  if ( a3[7] >= 8uLL )
    v9 = (_QWORD *)*v9;
  if ( v7[7] >= 8uLL )
    v10 = (_QWORD *)*v10;
  if ( v7[6] != a3[6] || (unsigned int)sub_180128C84(v10, v9) )
    return 1;
  return v8;
}
