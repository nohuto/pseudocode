/*
 * XREFs of sub_1802502EC @ 0x1802502EC
 * Callers:
 *     sub_18008239C @ 0x18008239C (sub_18008239C.c)
 * Callees:
 *     sub_18009C438 @ 0x18009C438 (sub_18009C438.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     sub_18028F5B4 @ 0x18028F5B4 (sub_18028F5B4.c)
 */

void __fastcall sub_1802502EC(__int16 a1, HICON *a2)
{
  __int64 v4; // rsi
  unsigned int v5; // eax
  int v6; // eax
  int v7; // edi
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]
  HICON v9; // [rsp+40h] [rbp+18h] BYREF

  v4 = 2LL;
  do
  {
    if ( *a2 )
    {
      v5 = sub_18009C438(a1);
      v6 = sub_18028F5B4(*a2, v5, &v9);
      v7 = v6;
      if ( v6 >= 0 )
        v7 = 0;
      else
        sub_1800D1940((int)retaddr, 3765, (int)"shell\\shell32\\iconcache.cpp", v6);
      if ( v7 >= 0 )
      {
        DestroyIcon(*a2);
        *a2 = v9;
      }
    }
    ++a2;
    --v4;
  }
  while ( v4 );
}
