/*
 * XREFs of sub_1804F83D4 @ 0x1804F83D4
 * Callers:
 *     sub_1804F7914 @ 0x1804F7914 (sub_1804F7914.c)
 * Callees:
 *     sub_180068B1C @ 0x180068B1C (sub_180068B1C.c)
 *     sub_1800C4778 @ 0x1800C4778 (sub_1800C4778.c)
 *     sub_1800D12AC @ 0x1800D12AC (sub_1800D12AC.c)
 *     sub_18058C014 @ 0x18058C014 (sub_18058C014.c)
 *     sub_18058D4B8 @ 0x18058D4B8 (sub_18058D4B8.c)
 *     sub_18058D6D0 @ 0x18058D6D0 (sub_18058D6D0.c)
 *     sub_18058D7DC @ 0x18058D7DC (sub_18058D7DC.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1804F83D4(__int64 a1, char a2, unsigned int a3)
{
  int v6; // ebx
  __int64 v7; // rcx
  _DWORD v9[4]; // [rsp+20h] [rbp-30h] BYREF
  LPVOID lpMem; // [rsp+30h] [rbp-20h]
  int v11; // [rsp+38h] [rbp-18h]
  int v12; // [rsp+3Ch] [rbp-14h]
  int v13; // [rsp+40h] [rbp-10h]

  v9[0] = 1800000;
  v9[1] = 0;
  v9[2] = 1000;
  lpMem = 0LL;
  v11 = 0;
  v12 = 0;
  v13 = 0;
  v6 = sub_1800C4778(v9, 0);
  if ( v6 >= 0 )
  {
    v6 = sub_18058D7DC(v9, a2 & 1);
    if ( v6 >= 0 )
    {
      v6 = sub_18058D6D0(v9, a3);
      if ( v6 >= 0 )
        v6 = sub_18058D4B8(v9);
    }
  }
  if ( sub_180068B1C(a1) && (**(_DWORD **)(a1 + 1048) & 0x8000) == 0 )
  {
    v7 = *(_QWORD *)(a1 + 1040);
    *(_BYTE *)(v7 + 56) &= 0xCFu;
    sub_1800D12AC(v7, 0LL);
  }
  if ( lpMem )
    sub_18058C014(lpMem);
  return (unsigned int)v6;
}
