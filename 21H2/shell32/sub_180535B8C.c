/*
 * XREFs of sub_180535B8C @ 0x180535B8C
 * Callers:
 *     sub_180537108 @ 0x180537108 (sub_180537108.c)
 * Callees:
 *     sub_1800C51B0 @ 0x1800C51B0 (sub_1800C51B0.c)
 *     sub_180535940 @ 0x180535940 (sub_180535940.c)
 */

__int64 __fastcall sub_180535B8C(__int64 a1, _QWORD *a2)
{
  int v3; // esi
  int v4; // ebx
  _QWORD *i; // rdi
  _DWORD *v6; // rax

  v3 = sub_180535940(a1, a2);
  if ( v3 >= 0 )
  {
    v4 = 0;
    for ( i = (_QWORD *)(a1 + 216); ; ++i )
    {
      v6 = sub_1800C51B0(164, 4);
      *i = v6;
      if ( !v6 )
        break;
      if ( (unsigned int)++v4 >= 5 )
        return (unsigned int)v3;
    }
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v3;
}
