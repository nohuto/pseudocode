/*
 * XREFs of sub_18048E650 @ 0x18048E650
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801FCEB8 @ 0x1801FCEB8 (sub_1801FCEB8.c)
 *     sub_18048EB04 @ 0x18048EB04 (sub_18048EB04.c)
 *     sub_180493068 @ 0x180493068 (sub_180493068.c)
 */

__int64 __fastcall sub_18048E650(__int64 a1, __int64 a2, unsigned int a3, unsigned int a4)
{
  unsigned int v6; // ebx
  _UNKNOWN **v8; // r10
  unsigned int v9; // edi
  bool v10; // zf
  const char *v11; // rdx
  int v12; // eax
  __int64 v13; // r10
  __int64 v14; // r11
  unsigned int v16; // [rsp+6Ch] [rbp+14h]

  v16 = HIDWORD(a2);
  v6 = a2;
  v8 = (_UNKNOWN **)off_1806FE008;
  v9 = 0;
  if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 28) & 8) != 0 )
  {
    v10 = HIDWORD(a2) == 0;
    v11 = "true";
    if ( v10 )
      v11 = "false";
    sub_180493068(*((_QWORD *)off_1806FE008 + 2), (_DWORD)v11, a3, v6, (__int64)v11, a3, a4);
    v8 = (_UNKNOWN **)off_1806FE008;
  }
  if ( *(_BYTE *)(a1 + 44) )
  {
    if ( ((unsigned __int8)a3 & (unsigned __int8)(a3 - 1) & 3) == 0
      && (a3 & 3) != 0
      && a4 - 1 <= 1
      && v6 < *(_DWORD *)(a1 + 64) )
    {
      v12 = sub_18048EB04(*(unsigned int *)(*(_QWORD *)(a1 + 56) + 4LL * v6), a3, a4, v16);
      *(_DWORD *)(v13 + 4 * v14) = v12;
      return v9;
    }
    v9 = -2147024809;
  }
  else
  {
    v9 = -2147483634;
  }
  if ( v8 != &off_1806FE008 && (*((_BYTE *)v8 + 28) & 8) != 0 )
    sub_1801FCEB8((__int64)v8[2], 0x65u, (__int64)&unk_18066E498, v6);
  return v9;
}
