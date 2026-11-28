/*
 * XREFs of sub_180148EA8 @ 0x180148EA8
 * Callers:
 *     sub_180149BCC @ 0x180149BCC (sub_180149BCC.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180148D34 @ 0x180148D34 (sub_180148D34.c)
 *     sub_1801490A8 @ 0x1801490A8 (sub_1801490A8.c)
 *     sub_18014AA38 @ 0x18014AA38 (sub_18014AA38.c)
 */

__int64 *__fastcall sub_180148EA8(__int64 *a1, __int64 *a2, __int64 *a3, int *a4, char *a5)
{
  __int64 *v6; // r9
  __int64 *v8; // r11
  __int64 **v9; // rax
  __int64 v10; // rcx
  __int64 *result; // rax
  __int64 *v12; // r9
  int v13; // esi
  __int64 *v14; // rax
  __int64 *v15; // rcx
  __int64 *v16; // rcx
  __int64 *v17; // rdx
  _QWORD *v18; // r9
  int v19; // [rsp+20h] [rbp-48h]
  char *v20; // [rsp+30h] [rbp-38h] BYREF
  _QWORD *v21; // [rsp+40h] [rbp-28h] BYREF

  v6 = a3;
  v8 = a1;
  v20 = a5;
  v9 = (__int64 **)*a1;
  if ( a1[1] )
  {
    if ( a3 == *v9 )
    {
      if ( *a4 < *((_DWORD *)a3 + 8) )
      {
        sub_180148D34(a1, a2, 1, a3, v19, (__int64)a5);
        return a2;
      }
      goto LABEL_31;
    }
    if ( a3 == (__int64 *)v9 )
    {
      v12 = v9[2];
      if ( *((_DWORD *)v12 + 8) < *a4 )
      {
        sub_180148D34(a1, a2, 0, v12, v19, (__int64)a5);
        return a2;
      }
      goto LABEL_31;
    }
    v13 = *a4;
    if ( *a4 >= *((_DWORD *)a3 + 8) )
      goto LABEL_26;
    v14 = a3;
    if ( *((_BYTE *)a3 + 25) )
    {
      v14 = (__int64 *)a3[2];
    }
    else
    {
      v15 = (__int64 *)*a3;
      if ( *(_BYTE *)(*a3 + 25) )
      {
        v16 = (__int64 *)a3[1];
        if ( !*((_BYTE *)v16 + 25) )
        {
          v17 = a3;
          do
          {
            LODWORD(a3) = (_DWORD)v16;
            if ( v17 != (__int64 *)*v16 )
              break;
            v14 = v16;
            v16 = (__int64 *)v16[1];
            v17 = v14;
          }
          while ( !*((_BYTE *)v16 + 25) );
        }
        if ( !*((_BYTE *)v14 + 25) )
          v14 = v16;
      }
      else
      {
        do
        {
          v14 = v15;
          v15 = (__int64 *)v15[2];
        }
        while ( !*((_BYTE *)v15 + 25) );
      }
    }
    if ( *((_DWORD *)v14 + 8) >= v13 )
    {
LABEL_26:
      if ( *((_DWORD *)v6 + 8) >= v13
        || (v21 = v6, sub_18014AA38(&v21), v21 != (_QWORD *)*v8) && v13 >= *((_DWORD *)v21 + 8) )
      {
LABEL_31:
        *a2 = *(_QWORD *)sub_1801490A8((_DWORD)v8, (unsigned int)&v20, (_DWORD)a3, (_DWORD)a4, (__int64)a5);
        return a2;
      }
      if ( *(_BYTE *)(v18[2] + 25LL) )
        sub_180148D34(v8, a2, 0, v18, v19, (__int64)a5);
      else
        sub_180148D34(v8, a2, 1, v21, v19, (__int64)a5);
      return a2;
    }
    else
    {
      if ( *(_BYTE *)(v14[2] + 25) )
        sub_180148D34(v8, a2, 0, v14, v19, (__int64)a5);
      else
        sub_180148D34(v8, a2, 1, v6, v19, (__int64)a5);
      return a2;
    }
  }
  else
  {
    try
    {
      sub_180148D34(a1, a2, 1, v9, v19, (__int64)a5);
      result = a2;
    }
    catch ( ... )
    {
      sub_18014E908(v10, v20);
      throw;
    }
  }
  return result;
}
