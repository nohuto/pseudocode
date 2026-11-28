/*
 * XREFs of sub_1802A280C @ 0x1802A280C
 * Callers:
 *     sub_1802A2D30 @ 0x1802A2D30 (sub_1802A2D30.c)
 * Callees:
 *     sub_180094E58 @ 0x180094E58 (sub_180094E58.c)
 *     memcpy @ 0x180153C87 (memcpy.c)
 *     sub_1802A1C58 @ 0x1802A1C58 (sub_1802A1C58.c)
 *     sub_1802A3808 @ 0x1802A3808 (sub_1802A3808.c)
 */

__int64 __fastcall sub_1802A280C(int a1, int a2, int a3, const void *a4, _WORD *Src, unsigned int a6, int a7)
{
  __int64 v8; // r14
  _WORD *v9; // r9
  unsigned int v10; // ebx
  _DWORD *v11; // rdx
  unsigned int v12; // eax
  unsigned int v13; // ecx
  unsigned int v14; // r15d
  __int64 v15; // rax
  __int64 v16; // rbx
  _DWORD *v17; // rax
  _DWORD *v18; // rdi
  char *v19; // rsi
  unsigned int Size; // [rsp+20h] [rbp-48h]
  unsigned int v22; // [rsp+28h] [rbp-40h]

  v8 = 0LL;
  if ( !(unsigned int)sub_1802A1C58(a2) )
  {
    Size = sub_180094E58(v9, 0LL);
    v10 = (Size + 7) & 0xFFFFFFF8;
    v12 = sub_180094E58(Src, v11);
    v13 = v10 + 48;
    v22 = v12;
    if ( v10 < 0xFFFFFFD0 )
    {
      v14 = v13 + v12;
      if ( v13 + v12 >= v13 )
      {
        v15 = SHCORE_182(0LL, v14, a6);
        v16 = v15;
        if ( v15 )
        {
          v17 = (_DWORD *)SHCORE_183(v15, a6, 1LL);
          v18 = v17;
          if ( v17 )
          {
            v19 = (char *)(v17 + 12);
            v17[1] = v14;
            v17[2] = 48;
            *v17 = -86050082;
            v17[8] = a1;
            v17[3] = a2;
            v17[4] = a3;
            v17[5] = a7;
            v17[9] = a6;
            v17[10] = GetCurrentThreadId();
            if ( a4 )
            {
              v18[6] = 48;
              memcpy(v19, a4, Size);
              v19 += (Size + 7) & 0xFFFFFFF8;
            }
            if ( Src )
            {
              v18[7] = (_DWORD)v19 - (_DWORD)v18;
              memcpy(v19, Src, v22);
            }
            SHCORE_186(v18);
            if ( (unsigned int)sub_1802A3808(v16, a6) )
            {
              v8 = v16;
              v16 = 0LL;
            }
          }
          if ( v16 )
            SHCORE_187(v16, a6);
        }
      }
    }
  }
  return v8;
}
