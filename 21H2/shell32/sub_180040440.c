/*
 * XREFs of sub_180040440 @ 0x180040440
 * Callers:
 *     sub_180002700 @ 0x180002700 (sub_180002700.c)
 *     sub_180127ECC @ 0x180127ECC (sub_180127ECC.c)
 *     sub_180127F54 @ 0x180127F54 (sub_180127F54.c)
 *     sub_180128324 @ 0x180128324 (sub_180128324.c)
 *     sub_1801283EC @ 0x1801283EC (sub_1801283EC.c)
 *     sub_180128EFC @ 0x180128EFC (sub_180128EFC.c)
 *     sub_18012BE50 @ 0x18012BE50 (sub_18012BE50.c)
 *     sub_18014C8E0 @ 0x18014C8E0 (sub_18014C8E0.c)
 *     sub_18014CCB8 @ 0x18014CCB8 (sub_18014CCB8.c)
 *     sub_18014D0C4 @ 0x18014D0C4 (sub_18014D0C4.c)
 * Callees:
 *     sub_18004052C @ 0x18004052C (sub_18004052C.c)
 *     sub_180040590 @ 0x180040590 (sub_180040590.c)
 *     sub_180120238 @ 0x180120238 (sub_180120238.c)
 *     memcpy @ 0x180153C87 (memcpy.c)
 *     memmove @ 0x180153C93 (memmove.c)
 */

// Hidden C++ exception states: #wind=1
char *__fastcall sub_180040440(char *a1, _WORD *Src)
{
  unsigned __int64 v4; // rbx
  unsigned __int64 v5; // r15
  __int64 v6; // r14
  SIZE_T v7; // rcx
  char *v8; // rbp
  size_t v9; // rbx
  char *v11; // rbp
  size_t v12; // rbx

  *((_QWORD *)a1 + 2) = 0LL;
  *((_QWORD *)a1 + 3) = 7LL;
  *(_WORD *)a1 = 0;
  v4 = -1LL;
  do
    ++v4;
  while ( Src[v4] );
  v5 = *((_QWORD *)a1 + 3);
  if ( v4 <= 7 )
  {
    v11 = a1;
    if ( v5 >= 8 )
      v11 = *(char **)a1;
    *((_QWORD *)a1 + 2) = v4;
    v12 = 2 * v4;
    memmove(v11, Src, v12);
    *(_WORD *)&v11[v12] = 0;
  }
  else
  {
    if ( v4 > 0x7FFFFFFFFFFFFFFELL )
      std::_Xlength_error("string too long");
    v6 = sub_180040590(a1, v4);
    v7 = 2 * (v6 + 1);
    if ( (unsigned __int64)(v6 + 1) > 0x7FFFFFFFFFFFFFFFLL )
      v7 = -1LL;
    v8 = (char *)sub_18004052C(v7);
    *((_QWORD *)a1 + 2) = v4;
    *((_QWORD *)a1 + 3) = v6;
    v9 = 2 * v4;
    memcpy(v8, Src, v9);
    *(_WORD *)&v8[v9] = 0;
    if ( v5 >= 8 )
      sub_180120238(*(_QWORD *)a1, 2 * v5 + 2);
    *(_QWORD *)a1 = v8;
  }
  return a1;
}
