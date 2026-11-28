/*
 * XREFs of sub_18048C450 @ 0x18048C450
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801FCEB8 @ 0x1801FCEB8 (sub_1801FCEB8.c)
 *     sub_180491D14 @ 0x180491D14 (sub_180491D14.c)
 */

__int64 __fastcall sub_18048C450(__int64 a1, unsigned int a2)
{
  int v3; // ebx

  if ( *(_BYTE *)(a1 + 44) )
  {
    v3 = sub_180491D14(a1, 0LL, a2);
    if ( v3 >= 0 )
      return (unsigned int)v3;
  }
  else
  {
    v3 = -2147483634;
  }
  if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 28) & 2) != 0 )
    sub_1801FCEB8(*((_QWORD *)off_1806FE008 + 2), 0x62u, (__int64)&unk_18066E498, a2);
  return (unsigned int)v3;
}
