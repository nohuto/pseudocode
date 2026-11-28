/*
 * XREFs of sub_18005A164 @ 0x18005A164
 * Callers:
 *     sub_1800566AC @ 0x1800566AC (sub_1800566AC.c)
 *     sub_18030E790 @ 0x18030E790 (sub_18030E790.c)
 *     sub_18047FED8 @ 0x18047FED8 (sub_18047FED8.c)
 * Callees:
 *     sub_18005A220 @ 0x18005A220 (sub_18005A220.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 */

__int64 __fastcall sub_18005A164(_QWORD *a1, __int64 a2, void **a3)
{
  unsigned int v5; // edi
  __int64 v6; // rax
  _QWORD *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = sub_180114470(24LL, &unk_180704D38);
  v7 = (_QWORD *)v6;
  if ( v6 )
  {
    *(_QWORD *)(v6 + 16) = 0LL;
    *(_QWORD *)v6 = &off_1805B5620;
    *(_DWORD *)(v6 + 8) = 1;
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v7[2] = *a1;
    *a1 = 0LL;
    v5 = QISearch(v7, &stru_1805B5600, &stru_18061B040, a3);
    sub_18005A220(v7);
  }
  return v5;
}
