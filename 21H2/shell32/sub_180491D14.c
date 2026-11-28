/*
 * XREFs of sub_180491D14 @ 0x180491D14
 * Callers:
 *     sub_18048A040 @ 0x18048A040 (sub_18048A040.c)
 *     sub_18048A100 @ 0x18048A100 (sub_18048A100.c)
 *     sub_18048B140 @ 0x18048B140 (sub_18048B140.c)
 *     sub_18048C450 @ 0x18048C450 (sub_18048C450.c)
 * Callees:
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 *     sub_1801E5574 @ 0x1801E5574 (sub_1801E5574.c)
 *     sub_1801FCE58 @ 0x1801FCE58 (sub_1801FCE58.c)
 *     sub_1801FCEB8 @ 0x1801FCEB8 (sub_1801FCEB8.c)
 *     sub_18048C3F4 @ 0x18048C3F4 (sub_18048C3F4.c)
 */

__int64 __fastcall sub_180491D14(__int64 a1, int a2, int a3)
{
  char v6; // r14
  unsigned __int64 v7; // rdx
  int v8; // ebx
  __int64 v9; // rdx
  _QWORD *v10; // rdx

  if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 28) & 8) != 0 )
    sub_1801FCEB8(*((_QWORD *)off_1806FE008 + 2), 0x5Bu, (__int64)&unk_18066E498, a2);
  v6 = 1;
  if ( a2 == 1 )
  {
    v7 = 0LL;
    if ( *(_QWORD *)(a1 + 96) )
    {
      while ( *(_QWORD *)(*(_QWORD *)(a1 + 88) + 8 * v7) != __PAIR64__(a3, 0) )
      {
        if ( ++v7 >= *(_QWORD *)(a1 + 96) )
          goto LABEL_12;
      }
      sub_18048C3F4((_QWORD *)(a1 + 88), v7);
      v6 = 0;
      if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 28) & 8) != 0 )
        sub_1801FCE58(*((_QWORD *)off_1806FE008 + 2), 0x5Cu, (__int64)&unk_18066E498, a3);
    }
  }
LABEL_12:
  v8 = 0;
  if ( v6 )
  {
    v9 = *(_QWORD *)(a1 + 96);
    if ( v9 != *(_QWORD *)(a1 + 112) || (v8 = sub_1801E5574(a1 + 88, v9 + 1), v8 >= 0) )
    {
      v10 = (_QWORD *)(*(_QWORD *)(a1 + 88) + 8 * (*(_QWORD *)(a1 + 96))++);
      if ( v10 )
        *v10 = __PAIR64__(a3, a2);
    }
    if ( v8 >= 0 )
    {
      if ( *(_QWORD *)(a1 + 96) == 1LL )
      {
        if ( SetEvent(*(HANDLE *)(a1 + 120)) )
          return 0;
        v8 = sub_1800B4744();
      }
      if ( v8 >= 0 )
        return (unsigned int)v8;
    }
    if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 28) & 2) != 0 )
      sub_1801FCE58(*((_QWORD *)off_1806FE008 + 2), 0x5Du, (__int64)&unk_18066E498, v8);
  }
  return (unsigned int)v8;
}
