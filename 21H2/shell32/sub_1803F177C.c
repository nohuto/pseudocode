/*
 * XREFs of sub_1803F177C @ 0x1803F177C
 * Callers:
 *     sub_1800FED20 @ 0x1800FED20 (sub_1800FED20.c)
 * Callees:
 *     sub_1800FF40C @ 0x1800FF40C (sub_1800FF40C.c)
 *     sub_1803F1910 @ 0x1803F1910 (sub_1803F1910.c)
 */

__int64 __fastcall sub_1803F177C(__int64 a1, LPVOID *a2, __int64 a3, _DWORD *a4)
{
  unsigned __int8 *v4; // r8
  unsigned int v5; // ebx
  _DWORD *v6; // r15
  __int64 v8; // rdi
  __int64 v9; // r14
  int v10; // ebp
  unsigned int v11; // r12d
  unsigned int v12; // r13d
  __int64 v13; // rdx
  PCWSTR *v14; // r15
  int v15; // r14d
  PCWSTR *v16; // rax
  bool v17; // cf
  LPVOID *v19; // [rsp+20h] [rbp-48h]
  int v21; // [rsp+80h] [rbp+18h]

  v4 = *(unsigned __int8 **)(a1 + 24);
  v5 = 0;
  v6 = a4;
  *a4 = 0;
  v8 = 0LL;
  v9 = a1;
  v10 = 0;
  v11 = 0;
  v12 = v4[11] | ((v4[10] | ((v4[9] | (v4[8] << 8)) << 8)) << 8);
  if ( v12 )
  {
    do
    {
      if ( (unsigned int)v8 >= 0x10 || v10 < 0 )
        break;
      if ( (int)sub_1803F1910(v9, v11) >= 0 )
      {
        v14 = (PCWSTR *)&a2[v8];
        v10 = sub_1800FF40C(v9, v13, 4u, (__int64)v14);
        if ( !v10 )
        {
          v21 = 0;
          v15 = 1;
          if ( (_DWORD)v8 )
          {
            v16 = (PCWSTR *)a2;
            v19 = a2;
            while ( v15 )
            {
              v17 = StrCmpW(*v14, *v16) != 0;
              v16 = (PCWSTR *)(v19 + 1);
              v15 = v17 ? v15 : 0;
              ++v19;
              if ( ++v21 >= (unsigned int)v8 )
              {
                if ( v15 )
                  goto LABEL_13;
                break;
              }
            }
            CoTaskMemFree((LPVOID)*v14);
            *v14 = 0LL;
          }
          else
          {
LABEL_13:
            v8 = (unsigned int)(v8 + 1);
          }
          v9 = a1;
        }
      }
      else
      {
        v10 = 0;
      }
      ++v11;
    }
    while ( v11 < v12 );
    v6 = a4;
  }
  sub_1803F1910(v9, 0LL);
  if ( v10 < 0 )
  {
    if ( (_DWORD)v8 )
    {
      do
      {
        CoTaskMemFree(*a2);
        *a2++ = 0LL;
        --v8;
      }
      while ( v8 );
    }
    *v6 = 0;
    return (unsigned int)v10;
  }
  else
  {
    *v6 = v8;
    LOBYTE(v5) = (_DWORD)v8 == 0;
    return v5;
  }
}
