/*
 * XREFs of sub_18041BC84 @ 0x18041BC84
 * Callers:
 *     sub_180419D90 @ 0x180419D90 (sub_180419D90.c)
 * Callees:
 *     sub_1800203A4 @ 0x1800203A4 (sub_1800203A4.c)
 *     sub_180055200 @ 0x180055200 (sub_180055200.c)
 *     sub_180086AE0 @ 0x180086AE0 (sub_180086AE0.c)
 *     sub_1800A1D20 @ 0x1800A1D20 (sub_1800A1D20.c)
 *     sub_180109600 @ 0x180109600 (sub_180109600.c)
 *     sub_18010F894 @ 0x18010F894 (sub_18010F894.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18041BC84(__int64 a1, __int64 a2, unsigned int a3, _QWORD *a4, char **a5)
{
  unsigned int v7; // r14d
  const WCHAR *v8; // rdi
  __int64 v9; // rdx
  __int64 v10; // rdx
  unsigned int v11; // eax
  _QWORD *v12; // rcx
  __int64 v13; // r8
  int v14; // ebx
  unsigned int v15; // edi
  unsigned __int64 v16; // r9
  __int64 v18; // [rsp+20h] [rbp-30h]
  LPVOID v19[4]; // [rsp+30h] [rbp-20h] BYREF

  v7 = a2;
  v8 = (const WCHAR *)a1;
  *a5 = 0LL;
  if ( a3 && *a4 )
  {
    v9 = -1LL;
    do
      ++v9;
    while ( *(_WORD *)(a1 + 2 * v9) );
    v10 = v9 + 2;
    v11 = 0;
    v12 = a4;
    do
    {
      if ( v7 && v11 >= v7 )
        break;
      if ( *v12 )
      {
        v13 = -1LL;
        do
          ++v13;
        while ( *(_WORD *)(*v12 + 2 * v13) );
        v10 += v13 + 6;
      }
      ++v11;
      ++v12;
    }
    while ( v11 < a3 );
    memset(v19, 0, 24);
    v14 = sub_1800A1D20(v19, v10 + 1);
    if ( v14 >= 0 )
    {
      v14 = sub_18010F894(v19, (__int64)&unk_180627AE8, 1uLL);
      if ( v14 >= 0 )
      {
        v14 = sub_180109600((__int64)v19, (__int64)v8);
        if ( v14 >= 0 )
        {
          v14 = sub_18010F894(v19, (__int64)L")", 1uLL);
          if ( v14 >= 0 )
          {
            v15 = 0;
            do
            {
              if ( v15 >= a3 || v7 && v15 >= v7 )
                break;
              if ( a4[v15] )
              {
                v14 = sub_18010F894(v19, (__int64)L" OR (", 5uLL);
                if ( v14 >= 0 )
                {
                  v14 = sub_180109600((__int64)v19, a4[v15]);
                  if ( v14 >= 0 )
                    v14 = sub_18010F894(v19, (__int64)L")", 1uLL);
                }
              }
              ++v15;
            }
            while ( v14 >= 0 );
            if ( v14 >= 0 )
              v14 = sub_1800203A4((__int64 *)v19, a5);
          }
        }
      }
    }
    sub_180055200((__int64)v19);
  }
  else
  {
    if ( !a1 )
      v8 = &pszStart;
    v16 = -1LL;
    do
      ++v16;
    while ( v8[v16] );
    return (unsigned int)sub_180086AE0(a1, a2, v8, v16, v18, a5);
  }
  return (unsigned int)v14;
}
