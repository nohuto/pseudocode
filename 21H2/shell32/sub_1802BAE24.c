/*
 * XREFs of sub_1802BAE24 @ 0x1802BAE24
 * Callers:
 *     sub_18030DF1C @ 0x18030DF1C (sub_18030DF1C.c)
 * Callees:
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     sub_1802BAB44 @ 0x1802BAB44 (sub_1802BAB44.c)
 *     sub_1802BBF90 @ 0x1802BBF90 (sub_1802BBF90.c)
 */

__int64 __fastcall sub_1802BAE24(int a1, __int64 a2, __int64 a3, int a4, int a5, int a6, __int64 **a7)
{
  __int64 *v9; // rax
  int v10; // r8d
  int v11; // r9d
  __int64 *v12; // rbx
  int v13; // edi

  *a7 = 0LL;
  v9 = (__int64 *)sub_180114470(0x60uLL);
  v12 = v9;
  if ( v9 )
  {
    v9[2] = 0LL;
    *((_DWORD *)v9 + 6) = 0;
    *((_DWORD *)v9 + 7) = -1;
    v9[5] = 0LL;
    v9[6] = 0LL;
    *((_DWORD *)v9 + 14) = 0;
    *((_DWORD *)v9 + 15) = 0;
    *((_DWORD *)v9 + 16) = 0;
    v9[9] = 0LL;
    *v9 = (__int64)&off_1805DA690;
    *((_DWORD *)v9 + 2) = 1;
    *((_DWORD *)v9 + 8) = 1;
    *((_DWORD *)v9 + 3) = -2147467259;
    *((IID *)v9 + 5) = stru_180625EE0;
  }
  else
  {
    v12 = 0LL;
  }
  if ( v12 )
  {
    v13 = sub_1802BBF90((_DWORD)v12, a1, v10, v11, a4);
    if ( v13 < 0 )
      sub_1802BAB44(v12);
    else
      *a7 = v12;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v13;
}
