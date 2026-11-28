/*
 * XREFs of PiiFilterExecute @ 0x18042A388
 * Callers:
 *     ?SendAddGameToConfigStoreTelemetry@IsGameManager@@AEAAXK@Z @ 0x180185464 (-SendAddGameToConfigStoreTelemetry@IsGameManager@@AEAAXK@Z.c)
 * Callees:
 *     ?GetValue@RtlNameValueArray@@QEBAPEBG_K@Z @ 0x18042A20C (-GetValue@RtlNameValueArray@@QEBAPEBG_K@Z.c)
 *     ?ReplaceStringStartInPlace@@YAJPEAG_KPEBG1@Z @ 0x18042A254 (-ReplaceStringStartInPlace@@YAJPEAG_KPEBG1@Z.c)
 *     AslPathClean @ 0x18042A68C (AslPathClean.c)
 */

__int64 __fastcall PiiFilterExecute(unsigned __int16 *a1, __int64 a2, unsigned __int64 *a3, void *a4)
{
  __int64 result; // rax
  bool v7; // zf
  unsigned __int64 v8; // rax
  unsigned int v9; // r14d
  unsigned __int64 v10; // rbp
  const wchar_t **v11; // rdx
  unsigned __int64 v12; // rax
  unsigned __int64 v13; // rcx
  const wchar_t *v14; // rdx
  size_t v15; // rdi
  const unsigned __int16 *Value; // rax
  wchar_t *i; // rax
  wchar_t *v18; // rdi
  wchar_t *v19; // rax
  char *v20; // rdi
  unsigned __int64 v21; // rcx
  unsigned __int64 v22; // rax
  unsigned int v23; // r14d
  unsigned __int64 v24; // rdi
  _QWORD *v25; // rdx
  unsigned __int64 v26; // rax
  unsigned __int64 v27; // rcx
  __int64 v28; // rbp
  const unsigned __int16 *v29; // rdi
  const wchar_t *v30; // r9
  unsigned __int16 *v31; // rax
  unsigned __int16 v32; // cx
  int v33; // edx

  result = AslPathClean(a4, a1);
  v7 = (_DWORD)result == 0;
  if ( (int)result >= 0 )
  {
    _wcslwr(a1);
    v8 = a3[2];
    v9 = 0;
    if ( v8 )
    {
      v10 = 0LL;
      while ( 1 )
      {
        v11 = 0LL;
        if ( v10 < v8 )
        {
          v12 = a3[1] * v10;
          if ( !is_mul_ok(a3[1], v10) || (v13 = a3[5], v11 = (const wchar_t **)(v13 + v12), v13 + v12 < v13) )
            v11 = 0LL;
        }
        v14 = *v11;
        v15 = -1LL;
        do
          ++v15;
        while ( v14[v15] );
        if ( !wcsncmp(a1, v14, v15) && (a1[v15] == 92 || !a1[v15]) )
        {
          Value = RtlNameValueArray::GetValue((RtlNameValueArray *)a3, v10);
          result = ReplaceStringStartInPlace(a1, 0x104uLL, Value, v15);
          v7 = (_DWORD)result == 0;
          if ( (int)result < 0 )
            break;
        }
        v8 = a3[2];
        v10 = ++v9;
        if ( v9 >= v8 )
          goto LABEL_15;
      }
    }
    else
    {
LABEL_15:
      for ( i = wcsstr(a1, L"\\users\\"); i; i = wcsstr(a1, L"\\users\\") )
      {
        v18 = i + 7;
        v19 = wcschr(i + 7, 0x5Cu);
        v20 = (char *)(v18 - 1);
        if ( v19 )
        {
          v21 = (unsigned __int64)((char *)v19 - v20 + 1) >> 1;
          if ( v20 > (char *)v19 )
            v21 = 0LL;
          if ( v21 )
          {
            while ( v21 )
            {
              *(_WORD *)v20 = 120;
              v20 += 2;
              --v21;
            }
          }
        }
        else
        {
          while ( *(_WORD *)v20 )
          {
            *(_WORD *)v20 = 120;
            v20 += 2;
          }
        }
      }
      v22 = a3[8];
      v23 = 0;
      if ( v22 )
      {
        v24 = 0LL;
        while ( 1 )
        {
          v25 = 0LL;
          if ( v24 < v22 )
          {
            v26 = a3[7] * v24;
            if ( !is_mul_ok(a3[7], v24) || (v27 = a3[11], v25 = (_QWORD *)(v27 + v26), v27 + v26 < v27) )
              v25 = 0LL;
          }
          v28 = -1LL;
          do
            ++v28;
          while ( *(_WORD *)(*v25 + 2 * v28) );
          v29 = RtlNameValueArray::GetValue((RtlNameValueArray *)(a3 + 6), v24);
          v31 = wcsstr(a1, v30);
          if ( v31 )
          {
            result = ReplaceStringStartInPlace(v31, 260 - (a1 - v31), v29, v28);
            v7 = (_DWORD)result == 0;
            if ( (int)result < 0 )
              break;
          }
          v22 = a3[8];
          v24 = ++v23;
          if ( v23 >= v22 )
            goto LABEL_34;
        }
      }
      else
      {
LABEL_34:
        if ( (unsigned __int16)(*a1 - 97) <= 0x19u && a1[1] == 58 )
        {
          v32 = a1[2];
          v33 = 0;
          while ( v32 )
          {
            a1[v33++] = v32;
            v32 = a1[v33 + 2];
          }
          a1[v33] = 0;
        }
        result = 0LL;
        v7 = 1;
      }
    }
  }
  if ( !v7 )
    *a1 = 0;
  return result;
}
