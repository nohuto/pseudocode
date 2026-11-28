/*
 * XREFs of sub_18058AB44 @ 0x18058AB44
 * Callers:
 *     sub_180589CF0 @ 0x180589CF0 (sub_180589CF0.c)
 *     sub_18058A030 @ 0x18058A030 (sub_18058A030.c)
 * Callees:
 *     sub_180069DF0 @ 0x180069DF0 (sub_180069DF0.c)
 *     sub_180114E20 @ 0x180114E20 (sub_180114E20.c)
 *     memset @ 0x18011552C (memset.c)
 *     SHELL32_901 @ 0x1804D1480 (SHELL32_901.c)
 *     sub_18058C014 @ 0x18058C014 (sub_18058C014.c)
 *     sub_18058C6CC @ 0x18058C6CC (sub_18058C6CC.c)
 */

char __fastcall sub_18058AB44(__int64 a1)
{
  volatile signed __int32 *v1; // rdi
  char v2; // bl
  void *v3; // rdi
  int v4; // eax
  SIZE_T v5; // r14
  void *v6; // rax
  void *v7; // rsi
  char v8; // si
  char v9; // r12
  int v10; // r15d
  __int64 v11; // r14
  char v12; // dl
  _DWORD v14[8]; // [rsp+20h] [rbp-20h] BYREF
  int v15; // [rsp+70h] [rbp+30h] BYREF

  v1 = *(volatile signed __int32 **)(a1 + 32);
  v2 = 0;
  if ( v1 )
  {
    _InterlockedIncrement(v1);
    v3 = *(void **)(a1 + 32);
    if ( v3 )
    {
      if ( SHELL32_901(8, (LPARAM)&v15) >= 0 )
        v4 = v15 + 1;
      else
        v4 = 1;
      v15 = v4;
      v14[0] = v4;
      memset(&v14[1], 0, 20);
      v5 = saturated_mul(v4, 0x214uLL);
      v6 = sub_180114E20(v5);
      v7 = v6;
      if ( v6 )
      {
        memset(v6, 0, v5);
        *(_QWORD *)&v14[4] = v7;
      }
      else
      {
        v7 = 0LL;
        *(_QWORD *)&v14[4] = 0LL;
      }
      if ( v7 )
      {
        SHELL32_901(9, (LPARAM)v14);
        v8 = 1;
        v9 = 0;
        v10 = 0;
        if ( v14[1] > 0 )
        {
          v11 = 0LL;
          do
          {
            if ( (unsigned int)sub_18058C6CC(v3, 532LL * v10 + *(_QWORD *)&v14[4] + 10LL, 0LL) )
            {
              v9 = 1;
              *(_BYTE *)(v11 + *(_QWORD *)&v14[4] + 8) = 1;
              if ( *(_BYTE *)(v11 + *(_QWORD *)&v14[4] + 9) )
                v8 = 0;
            }
            ++v10;
            v11 += 532LL;
          }
          while ( v10 < v14[1] );
          if ( v9 )
            SHELL32_901(10, (LPARAM)v14);
        }
        v12 = v8;
        if ( LOBYTE(v14[2]) )
          v12 = 0;
        v2 = v12;
        sub_180069DF0(*(LPVOID *)&v14[4]);
      }
      sub_18058C014(v3);
    }
  }
  return v2;
}
