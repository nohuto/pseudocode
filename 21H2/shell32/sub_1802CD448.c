/*
 * XREFs of sub_1802CD448 @ 0x1802CD448
 * Callers:
 *     sub_1802CCDB0 @ 0x1802CCDB0 (sub_1802CCDB0.c)
 *     SHELL32_882 @ 0x1802CD950 (SHELL32_882.c)
 * Callees:
 *     sub_1802CD500 @ 0x1802CD500 (sub_1802CD500.c)
 *     sub_1802CD734 @ 0x1802CD734 (sub_1802CD734.c)
 */

__int64 __fastcall sub_1802CD448(unsigned int a1, __int64 a2, unsigned int a3, __int64 a4, int a5)
{
  unsigned int v5; // ebx
  __int64 v6; // r14
  __int64 v9; // rbp
  int v10; // eax
  __int64 v11; // rdi
  int v12; // eax

  v5 = 0;
  v6 = a3;
  if ( a1 )
  {
    v9 = a1;
    do
    {
      if ( a5 || (unsigned int)sub_1802CD734(a2, 1LL) )
      {
        v10 = sub_1802CD500(a2);
        if ( v10 < 0 )
          v5 = v10;
      }
      a2 += 16LL;
      --v9;
    }
    while ( v9 );
  }
  if ( (_DWORD)v6 )
  {
    v11 = v6;
    do
    {
      if ( a5 || (unsigned int)sub_1802CD734(a4, 0LL) )
      {
        v12 = sub_1802CD500(a4);
        if ( v12 < 0 )
          v5 = v12;
      }
      a4 += 16LL;
      --v11;
    }
    while ( v11 );
  }
  return v5;
}
