/*
 * XREFs of sub_18058B30C @ 0x18058B30C
 * Callers:
 *     sub_180589CF0 @ 0x180589CF0 (sub_180589CF0.c)
 *     sub_18058A030 @ 0x18058A030 (sub_18058A030.c)
 * Callees:
 *     sub_1800C4778 @ 0x1800C4778 (sub_1800C4778.c)
 *     SHELL32_901 @ 0x1804D1480 (SHELL32_901.c)
 *     sub_1804F5790 @ 0x1804F5790 (sub_1804F5790.c)
 *     sub_18058D34C @ 0x18058D34C (sub_18058D34C.c)
 *     sub_18058D620 @ 0x18058D620 (sub_18058D620.c)
 */

__int64 __fastcall sub_18058B30C(__int64 a1, __int64 a2)
{
  volatile signed __int32 *v2; // rax
  int v5; // ebx
  volatile signed __int32 *v6; // rsi
  __int64 v7; // rbp
  volatile signed __int32 *v9; // [rsp+48h] [rbp+10h] BYREF

  v2 = *(volatile signed __int32 **)a2;
  v5 = -2147418113;
  if ( *(_QWORD *)a2 )
  {
    _InterlockedIncrement(v2);
    v2 = *(volatile signed __int32 **)a2;
    v6 = *(volatile signed __int32 **)a2;
    v9 = *(volatile signed __int32 **)a2;
  }
  else
  {
    v6 = v9;
  }
  if ( v2 )
  {
    v7 = a1 + 16;
    v5 = sub_1800C4778((_DWORD *)(a1 + 16), 0);
    if ( v5 >= 0 )
    {
      v5 = sub_18058D620(v7, v6);
      if ( v5 >= 0 )
      {
        *(_DWORD *)(a1 + 44) = 4;
        v5 = sub_18058D34C(v7, 0LL);
        if ( v5 >= 0 )
        {
          if ( *(_QWORD *)(a2 + 8) )
            SHELL32_901(11, 0LL);
        }
      }
    }
    sub_1804F5790((void **)&v9);
  }
  return (unsigned int)v5;
}
