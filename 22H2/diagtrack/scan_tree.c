/*
 * XREFs of scan_tree @ 0x1800F1904
 * Callers:
 *     build_bl_tree @ 0x1800F17E8 (build_bl_tree.c)
 * Callees:
 *     <none>
 */

__int16 __fastcall scan_tree(_WORD *a1, __int64 a2, int a3)
{
  unsigned int v3; // ebx
  int v4; // edi
  int v5; // r9d
  __int16 result; // ax
  unsigned __int16 *v7; // rsi
  __int64 v8; // rbp
  int v9; // r8d
  int v10; // edx
  __int64 v11; // r10
  int v12; // r11d

  v3 = *(unsigned __int16 *)(a2 + 2);
  v4 = -1;
  v5 = 0;
  result = -1;
  *(_WORD *)(a2 + 4LL * a3 + 6) = -1;
  if ( a3 >= 0 )
  {
    v7 = (unsigned __int16 *)(a2 + 6);
    v8 = a3 + 1LL;
    v9 = (_WORD)v3 != 0 ? 7 : 138;
    result = -(__int16)v3;
    v10 = ((_WORD)v3 != 0) + 3;
    do
    {
      v11 = v3;
      v12 = v3;
      v3 = *v7;
      ++v5;
      if ( (_DWORD)v11 != v3 || v5 >= v9 )
      {
        if ( v5 >= v10 )
        {
          if ( (_DWORD)v11 )
          {
            if ( v12 != v4 )
              ++a1[2 * v11 + 1362];
            ++a1[1394];
          }
          else if ( v5 > 10 )
          {
            ++a1[1398];
          }
          else
          {
            ++a1[1396];
          }
        }
        else
        {
          a1[2 * v11 + 1362] += v5;
        }
        v5 = 0;
        v4 = v12;
        if ( v3 )
        {
          if ( (_DWORD)v11 == v3 )
          {
            v10 = 3;
            v9 = 6;
          }
          else
          {
            v10 = 4;
            v9 = 7;
          }
        }
        else
        {
          v10 = 3;
          v9 = 138;
        }
      }
      v7 += 2;
      --v8;
    }
    while ( v8 );
  }
  return result;
}
