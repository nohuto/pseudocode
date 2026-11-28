/*
 * XREFs of sub_1801490A8 @ 0x1801490A8
 * Callers:
 *     sub_180148EA8 @ 0x180148EA8 (sub_180148EA8.c)
 * Callees:
 *     sub_180148D08 @ 0x180148D08 (sub_180148D08.c)
 *     sub_180148D34 @ 0x180148D34 (sub_180148D34.c)
 */

__int64 __fastcall sub_1801490A8(__int64 *a1, __int64 a2, __int64 a3, _DWORD *a4, char *a5)
{
  _QWORD *v8; // rcx
  _QWORD *v9; // r9
  __int64 *v10; // rax
  char v11; // r8
  _QWORD *v12; // rbx
  __int64 *v13; // rax
  __int64 v14; // rcx
  __int64 result; // rax
  __int64 v16; // rax
  __int64 v17; // rax
  int v18; // [rsp+20h] [rbp-28h]
  __int64 v19[2]; // [rsp+38h] [rbp-10h] BYREF

  v8 = (_QWORD *)*a1;
  v9 = v8;
  v10 = (__int64 *)v8[1];
  v11 = 1;
  while ( !*((_BYTE *)v10 + 25) )
  {
    v9 = v10;
    if ( *a4 >= *((_DWORD *)v10 + 8) )
    {
      v11 = 0;
      v10 = (__int64 *)v10[2];
    }
    else
    {
      v11 = 1;
      v10 = (__int64 *)*v10;
    }
  }
  try
  {
    v12 = v9;
    if ( v11 )
    {
      if ( v9 == (_QWORD *)*v8 )
      {
        v13 = sub_180148D34(a1, v19, 1, v9, v18, (__int64)a5);
        v14 = *v13;
        *(_QWORD *)a2 = *v13;
        *(_BYTE *)(a2 + 8) = 1;
        return a2;
      }
      if ( *((_BYTE *)v9 + 25) )
      {
        v12 = (_QWORD *)v9[2];
      }
      else
      {
        v16 = *v9;
        if ( *(_BYTE *)(*v9 + 25LL) )
        {
          v17 = v9[1];
          if ( !*(_BYTE *)(v17 + 25) )
          {
            v8 = v9;
            do
            {
              if ( v8 != *(_QWORD **)v17 )
                break;
              v12 = (_QWORD *)v17;
              v17 = *(_QWORD *)(v17 + 8);
              v8 = v12;
            }
            while ( !*(_BYTE *)(v17 + 25) );
          }
          if ( !*((_BYTE *)v12 + 25) )
            v12 = (_QWORD *)v17;
        }
        else
        {
          do
          {
            v12 = (_QWORD *)v16;
            v16 = *(_QWORD *)(v16 + 16);
          }
          while ( !*(_BYTE *)(v16 + 25) );
        }
      }
    }
    if ( *((_DWORD *)v12 + 8) >= *a4 )
    {
      sub_180148D08((__int64)v8, a5);
      *(_QWORD *)a2 = v12;
      *(_BYTE *)(a2 + 8) = 0;
    }
    else
    {
      *(_QWORD *)a2 = *sub_180148D34(a1, v19, v11, v9, v18, (__int64)a5);
      *(_BYTE *)(a2 + 8) = 1;
    }
    result = a2;
  }
  catch ( ... )
  {
    sub_18014E908(v14, a5);
    throw;
  }
  return result;
}
