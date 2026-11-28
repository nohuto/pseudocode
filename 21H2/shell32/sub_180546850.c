/*
 * XREFs of sub_180546850 @ 0x180546850
 * Callers:
 *     sub_180546E70 @ 0x180546E70 (sub_180546E70.c)
 * Callees:
 *     sub_180547124 @ 0x180547124 (sub_180547124.c)
 */

__int64 __fastcall sub_180546850(char a1, unsigned __int8 a2, __int64 a3)
{
  unsigned __int8 v6; // bl
  __int64 v7; // r11
  __int64 v8; // rbx
  __int64 v9; // r11
  int v11; // [rsp+30h] [rbp+8h] BYREF

  v11 = 0;
  sub_180547124(&v11, a3 + 16, 8LL);
  v6 = a1 + 2;
  if ( v6 < a2 )
  {
    v7 = a3 + 16LL * v6;
    v8 = (unsigned __int8)(a2 - v6);
    do
    {
      sub_180547124(&v11, *(_QWORD *)v7, *(unsigned int *)(v7 + 8));
      v7 = v9 + 16;
      --v8;
    }
    while ( v8 );
  }
  return 32769 * ((9 * v11) ^ ((unsigned int)(9 * v11) >> 11));
}
