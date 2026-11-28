/*
 * XREFs of sub_18057CAF0 @ 0x18057CAF0
 * Callers:
 *     sub_1800E3088 @ 0x1800E3088 (sub_1800E3088.c)
 *     sub_1805553E0 @ 0x1805553E0 (sub_1805553E0.c)
 * Callees:
 *     sub_180054C10 @ 0x180054C10 (sub_180054C10.c)
 *     memcpy @ 0x180153C87 (memcpy.c)
 *     sub_18057CB80 @ 0x18057CB80 (sub_18057CB80.c)
 *     sub_18057CC34 @ 0x18057CC34 (sub_18057CC34.c)
 */

_QWORD *__fastcall sub_18057CAF0(int *a1, _QWORD *a2)
{
  int v2; // esi
  _QWORD *v3; // rbx
  void *v6; // rcx

  v2 = 0;
  v3 = a2;
  if ( !a2 )
  {
    v3 = (_QWORD *)sub_18057CB80((unsigned int)a1[7], *((_QWORD *)a1 + 2));
    if ( !v3 )
      return 0LL;
    v2 = 1;
  }
  if ( !(unsigned int)sub_18057CC34(v3, (unsigned int)a1[6]) )
  {
    if ( v2 )
      sub_180054C10(v3);
    return 0LL;
  }
  v6 = (void *)v3[1];
  *(_DWORD *)v3 = *a1;
  memcpy(v6, *((const void **)a1 + 1), 8LL * *a1);
  return v3;
}
