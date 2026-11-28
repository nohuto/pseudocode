/*
 * XREFs of sub_180041B5C @ 0x180041B5C
 * Callers:
 *     sub_180041800 @ 0x180041800 (sub_180041800.c)
 * Callees:
 *     sub_180041C94 @ 0x180041C94 (sub_180041C94.c)
 *     sub_18005FD40 @ 0x18005FD40 (sub_18005FD40.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 */

_QWORD *__fastcall sub_180041B5C(_QWORD *a1, _QWORD *a2)
{
  __int64 v4; // rax
  _QWORD *v5; // rbx

  *a1 = 0LL;
  v4 = sub_180114470(32LL, &unk_180704D38);
  v5 = (_QWORD *)v4;
  if ( v4 )
  {
    sub_180041C94(v4);
    v5[2] = 0LL;
    if ( v5 + 2 != a2 )
    {
      v5[2] = *a2;
      *a2 = 0LL;
    }
    v5[3] = a2[1];
    *v5 = &off_1805B38A8;
    if ( *a1 )
      sub_18005FD40();
    *a1 = v5;
  }
  return a1;
}
