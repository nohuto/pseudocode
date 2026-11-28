/*
 * XREFs of sub_18048D140 @ 0x18048D140
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 *     sub_1801FCE2C @ 0x1801FCE2C (sub_1801FCE2C.c)
 *     sub_1801FCEB8 @ 0x1801FCEB8 (sub_1801FCEB8.c)
 *     sub_180489018 @ 0x180489018 (sub_180489018.c)
 */

__int64 __fastcall sub_18048D140(__int64 a1, int a2, int a3, void *a4)
{
  _UNKNOWN **v8; // r10
  HANDLE v9; // rdi
  int v10; // ebx
  __int64 v11; // rcx
  _DWORD v13[4]; // [rsp+30h] [rbp-48h] BYREF
  HANDLE v14; // [rsp+40h] [rbp-38h]

  v8 = (_UNKNOWN **)off_1806FE008;
  if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 28) & 8) != 0 )
  {
    sub_1801FCEB8(*((_QWORD *)off_1806FE008 + 2), 0x44u, (__int64)&unk_18066E498, a2);
    v8 = (_UNKNOWN **)off_1806FE008;
  }
  if ( a4 && ((unsigned __int8)a3 & (unsigned __int8)(a3 - 1) & 3) == 0 && (a3 & 3) != 0 )
  {
    if ( v8 != &off_1806FE008 && (*((_BYTE *)v8 + 28) & 8) != 0 )
      sub_1801FCE2C((__int64)v8[2], 0x45u, (__int64)&unk_18066E498);
    v9 = CopyImage(a4, 0, 0, 0, 0x2000u);
    if ( v9 || (v10 = sub_1800B4744(), v10 >= 0) )
    {
      v11 = *(_QWORD *)(a1 + 32);
      v13[0] = *(_DWORD *)(a1 + 40);
      v13[1] = a2;
      v13[2] = a3;
      v14 = v9;
      v10 = sub_180489018(v11, (__int64)v13);
      if ( v10 >= 0 )
        return (unsigned int)v10;
      DeleteObject(v9);
    }
    v8 = (_UNKNOWN **)off_1806FE008;
  }
  else
  {
    v10 = -2147024809;
  }
  if ( v8 != &off_1806FE008 && (*((_BYTE *)v8 + 28) & 2) != 0 )
    sub_1801FCEB8((__int64)v8[2], 0x47u, (__int64)&unk_18066E498, a2);
  return (unsigned int)v10;
}
