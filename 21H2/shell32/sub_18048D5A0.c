/*
 * XREFs of sub_18048D5A0 @ 0x18048D5A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801FCEB8 @ 0x1801FCEB8 (sub_1801FCEB8.c)
 *     sub_180488D9C @ 0x180488D9C (sub_180488D9C.c)
 */

__int64 __fastcall sub_18048D5A0(__int64 a1, int a2, int a3)
{
  _UNKNOWN **v6; // r10
  __int64 v7; // rcx
  int v8; // ebx
  _DWORD v10[10]; // [rsp+30h] [rbp-28h] BYREF

  v6 = (_UNKNOWN **)off_1806FE008;
  if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 28) & 8) != 0 )
  {
    sub_1801FCEB8(*((_QWORD *)off_1806FE008 + 2), 0x48u, (__int64)&unk_18066E498, a2);
    v6 = (_UNKNOWN **)off_1806FE008;
  }
  if ( ((unsigned __int8)a2 & (unsigned __int8)(a2 - 1) & 3) == 0 && (a2 & 3) != 0 && (unsigned int)(a3 - 1) <= 2 )
  {
    v7 = *(_QWORD *)(a1 + 24);
    v10[0] = *(_DWORD *)(a1 + 32);
    v10[1] = a2;
    v10[2] = a3;
    v8 = sub_180488D9C(v7, (__int64)v10);
    if ( v8 >= 0 )
      return (unsigned int)v8;
    v6 = (_UNKNOWN **)off_1806FE008;
  }
  else
  {
    v8 = -2147024809;
  }
  if ( v6 != &off_1806FE008 && (*((_BYTE *)v6 + 28) & 2) != 0 )
    sub_1801FCEB8((__int64)v6[2], 0x4Au, (__int64)&unk_18066E498, a2);
  return (unsigned int)v8;
}
