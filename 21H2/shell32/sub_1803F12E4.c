/*
 * XREFs of sub_1803F12E4 @ 0x1803F12E4
 * Callers:
 *     sub_1803F1480 @ 0x1803F1480 (sub_1803F1480.c)
 * Callees:
 *     SHAlloc @ 0x180065B10 (SHAlloc.c)
 *     sub_1803F0EC4 @ 0x1803F0EC4 (sub_1803F0EC4.c)
 *     sub_1803F127C @ 0x1803F127C (sub_1803F127C.c)
 *     sub_1803F16E4 @ 0x1803F16E4 (sub_1803F16E4.c)
 *     sub_1803F173C @ 0x1803F173C (sub_1803F173C.c)
 */

__int64 __fastcall sub_1803F12E4(__int64 a1, void *a2, unsigned int a3, unsigned int a4)
{
  __int64 v5; // rsi
  int v8; // ebx
  DWORD FileSize; // eax
  unsigned __int16 *v10; // rax
  unsigned __int16 *v11; // rdi
  char *v12; // r14
  unsigned __int16 v13; // bp
  _WORD *v14; // rax
  unsigned __int16 i; // si
  _WORD *v16; // rcx
  __int64 v17; // rcx
  __int64 v18; // r8
  const CHAR *v19; // r9
  _QWORD v21[5]; // [rsp+30h] [rbp-28h] BYREF

  v5 = a4;
  v8 = sub_1803F16E4((_DWORD)a2, a3, a3, 0, 0LL);
  if ( v8 >= 0 )
  {
    FileSize = GetFileSize(a2, 0LL);
    if ( a3 + (unsigned int)v5 < a3 || a3 + (unsigned int)v5 > FileSize )
    {
      return (unsigned int)-2147467259;
    }
    else
    {
      v10 = (unsigned __int16 *)SHAlloc((unsigned int)v5);
      v11 = v10;
      if ( v10 )
      {
        v12 = (char *)v10 + v5;
        v8 = sub_1803F127C(a2, v10, v5);
        if ( v8 < 0 || (unsigned int)v5 <= 2 )
        {
          v8 = -2147467259;
        }
        else
        {
          v13 = *v11;
          v14 = v11 + 1;
          for ( i = 0; i < v13; ++i )
          {
            if ( v8 < 0 )
              break;
            v16 = ++v14;
            if ( v12 <= (char *)v14 || (v14 = (_WORD *)((char *)v14 + 113), v21[0] = v14, v12 < (char *)v14) )
            {
              v8 = -2147467259;
            }
            else
            {
              if ( !*(_WORD *)(a1 + 144) )
              {
                *((_BYTE *)v16 + 65) = 0;
                SHAnsiToUnicode((PCSTR)v16 + 6, (PWSTR)(a1 + 144), 60);
              }
              v8 = sub_1803F173C(v16, v21, v12);
              if ( v8 >= 0 )
              {
                v8 = sub_1803F173C(v17, v21, v18);
                if ( v8 >= 0 )
                  sub_1803F0EC4(a1 + 8, v19);
              }
              v14 = (_WORD *)v21[0];
            }
          }
        }
        CoTaskMemFree(v11);
      }
      else
      {
        return (unsigned int)-2147024882;
      }
    }
  }
  return (unsigned int)v8;
}
