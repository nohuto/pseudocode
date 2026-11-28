/*
 * XREFs of sub_180462044 @ 0x180462044
 * Callers:
 *     sub_180462194 @ 0x180462194 (sub_180462194.c)
 * Callees:
 *     sub_180041C94 @ 0x180041C94 (sub_180041C94.c)
 *     sub_18005FD40 @ 0x18005FD40 (sub_18005FD40.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 */

__int64 *__fastcall sub_180462044(__int64 *a1, _QWORD *a2)
{
  _QWORD *v4; // rax
  _QWORD *v5; // rbx
  _QWORD *v6; // rcx

  *a1 = 0LL;
  v4 = sub_180114470(0x20uLL);
  v5 = v4;
  if ( v4 )
  {
    sub_180041C94((__int64)v4);
    v5[2] = *a2;
    v6 = a2 + 1;
    v5[3] = 0LL;
    if ( v5 + 3 != a2 + 1 )
    {
      v5[3] = *v6;
      *v6 = 0LL;
    }
    *v5 = &off_1805EB508;
    if ( *a1 )
      sub_18005FD40(*a1);
    *a1 = (__int64)v5;
  }
  return a1;
}
