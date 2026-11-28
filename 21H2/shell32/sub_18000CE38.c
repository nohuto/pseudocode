/*
 * XREFs of sub_18000CE38 @ 0x18000CE38
 * Callers:
 *     sub_18000CCE0 @ 0x18000CCE0 (sub_18000CCE0.c)
 * Callees:
 *     sub_180094E58 @ 0x180094E58 (sub_180094E58.c)
 *     memcpy @ 0x180153C87 (memcpy.c)
 */

_DWORD *__fastcall sub_18000CE38(_WORD *Src, unsigned int a2, _QWORD *a3)
{
  _WORD *v5; // rsi
  _DWORD *v6; // rbx
  unsigned int v7; // r12d
  unsigned int v8; // ebx
  _QWORD *v9; // r14
  __int64 v10; // rbp
  _DWORD *v11; // rax
  int i; // r14d
  _WORD *v13; // rcx
  unsigned int v14; // ebp

  v5 = Src;
  v6 = 0LL;
  if ( Src )
  {
    v7 = 4 * a2 + 8;
    v8 = v7 + sub_180094E58(Src, 0LL);
    if ( a2 )
    {
      v9 = a3;
      v10 = a2;
      do
      {
        v8 += sub_180094E58(*v9++, 0LL);
        --v10;
      }
      while ( v10 );
    }
    v11 = GlobalAlloc(0x40u, v8);
    v6 = v11;
    if ( v11 )
    {
      *v11 = a2;
      if ( a2 )
      {
        for ( i = 0; ; ++i )
        {
          v13 = v5;
          v14 = 0;
          if ( v5 )
          {
            v14 = 2;
            do
            {
              if ( !*v13 )
                break;
              v14 += (unsigned __int16)*v13;
              v13 = (_WORD *)((char *)v13 + (unsigned __int16)*v13);
            }
            while ( v13 );
          }
          v6[i + 1] = v7;
          memcpy((char *)v6 + v7, v5, v14);
          v7 += v14;
          if ( i == a2 )
            break;
          v5 = (_WORD *)a3[i];
        }
      }
    }
  }
  return v6;
}
