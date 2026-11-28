/*
 * XREFs of sub_180358F60 @ 0x180358F60
 * Callers:
 *     sub_1803591C0 @ 0x1803591C0 (sub_1803591C0.c)
 * Callees:
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     sub_18012CEC8 @ 0x18012CEC8 (sub_18012CEC8.c)
 *     sub_1802D0BC8 @ 0x1802D0BC8 (sub_1802D0BC8.c)
 */

__int64 __fastcall sub_180358F60(WCHAR *lpsz, _WORD *a2)
{
  WCHAR v4; // ax
  LPWSTR v5; // rdi
  int v6; // ebx
  int v7; // edx
  LPWSTR v9; // rax
  __int64 v10; // rcx
  _WORD *v11; // rax
  __int64 v12; // rax
  _WORD *v13; // r8
  __int64 v14; // rdx
  __int64 v15; // rcx
  char *v16; // r9
  __int16 v17; // ax
  _WORD *v18; // rax
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]

  *a2 = 0;
  v4 = *lpsz;
  v5 = lpsz;
  if ( !*lpsz )
    return 0LL;
  while ( v4 != 92 )
  {
    if ( sub_18012CEC8(dword_180704320) )
    {
      if ( (unsigned __int16)(*v5 + 9216) > 0x3FFu || v5 <= lpsz )
      {
        if ( (unsigned __int16)(*v5 + 10240) <= 0x3FFu )
        {
          v6 = -2147418113;
          v7 = 92;
          goto LABEL_8;
        }
        v6 = sub_1802D0BC8(a2, 260LL, (__int64)v5, 1uLL);
        if ( v6 < 0 )
        {
          v7 = 97;
          goto LABEL_8;
        }
      }
      else
      {
        v6 = sub_1802D0BC8(a2, 260LL, (__int64)(v5 - 1), 2uLL);
        if ( v6 < 0 )
        {
          v7 = 84;
          goto LABEL_8;
        }
      }
    }
    else
    {
      v9 = CharNextW(v5);
      v6 = sub_1802D0BC8(a2, 260LL, (__int64)v5, v9 - v5);
      if ( v6 < 0 )
      {
        v7 = 102;
        goto LABEL_8;
      }
    }
LABEL_29:
    v5 = CharNextW(v5);
    v4 = *v5;
    if ( !*v5 )
      return 0LL;
  }
  v10 = 260LL;
  v11 = a2;
  do
  {
    if ( !*v11 )
      break;
    ++v11;
    --v10;
  }
  while ( v10 );
  v6 = v10 == 0 ? 0x80070057 : 0;
  if ( v10 )
    v12 = 260 - v10;
  else
    v12 = 0LL;
  if ( v10 )
  {
    v13 = &a2[v12];
    v14 = 260 - v12;
    if ( v12 != 260 )
    {
      v15 = 2147483646LL;
      v16 = (char *)(&unk_18062A508 - (_UNKNOWN *)v13);
      do
      {
        if ( !v15 )
          break;
        v17 = *(_WORD *)((char *)v13 + (_QWORD)v16);
        if ( !v17 )
          break;
        *v13 = v17;
        --v15;
        ++v13;
        --v14;
      }
      while ( v14 );
    }
    v18 = v13 - 1;
    if ( v14 )
      v18 = v13;
    *v18 = 0;
    v6 = v14 == 0 ? 0x8007007A : 0;
    if ( v14 )
      goto LABEL_29;
  }
  v7 = 108;
LABEL_8:
  sub_1800D1940((int)retaddr, v7, (int)"shell\\shell32\\pathcontrol.cpp", v6);
  return (unsigned int)v6;
}
