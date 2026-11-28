/*
 * XREFs of sub_1804F6360 @ 0x1804F6360
 * Callers:
 *     sub_1804F8C48 @ 0x1804F8C48 (sub_1804F8C48.c)
 * Callees:
 *     sub_1800C4778 @ 0x1800C4778 (sub_1800C4778.c)
 *     sub_18058C014 @ 0x18058C014 (sub_18058C014.c)
 *     sub_18058D3E0 @ 0x18058D3E0 (sub_18058D3E0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1804F6360(__int64 a1, _DWORD *a2, _DWORD *a3)
{
  int v5; // ebx
  __int64 v6; // rcx
  int v8; // [rsp+20h] [rbp-30h] BYREF
  int v9; // [rsp+24h] [rbp-2Ch]
  int v10; // [rsp+28h] [rbp-28h]
  LPVOID lpMem; // [rsp+30h] [rbp-20h]
  int v12; // [rsp+38h] [rbp-18h]
  int v13; // [rsp+3Ch] [rbp-14h]
  int v14; // [rsp+40h] [rbp-10h]
  int v15; // [rsp+68h] [rbp+18h] BYREF

  v5 = -2147467261;
  if ( a2 && a3 )
  {
    v6 = *(_QWORD *)(a1 + 1016);
    if ( v6 && (*(_BYTE *)v6 & 0x10) != 0 )
    {
      *a2 = *(_DWORD *)(v6 + 48);
      *a3 = *(_DWORD *)(v6 + 52);
      return 0;
    }
    else
    {
      *a2 = 0;
      *a3 = 0;
      v8 = 1800000;
      v9 = 0;
      v10 = 1000;
      lpMem = 0LL;
      v12 = 0;
      v13 = 0;
      v14 = 0;
      v5 = sub_1800C4778(&v8, 0);
      if ( v5 >= 0 )
      {
        v5 = sub_18058D3E0(&v8, &v15);
        if ( v5 >= 0 )
        {
          *a3 = v15;
          v5 = 0;
          if ( v9 )
            *a2 = 1;
        }
      }
      if ( lpMem )
        sub_18058C014(lpMem);
    }
  }
  return (unsigned int)v5;
}
