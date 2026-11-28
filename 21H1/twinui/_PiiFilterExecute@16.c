/*
 * XREFs of _PiiFilterExecute@16 @ 0x103F3FAD
 * Callers:
 *     ?SendAddGameToConfigStoreTelemetry@IsGameManager@@AAEXK@Z @ 0x101E01AD (-SendAddGameToConfigStoreTelemetry@IsGameManager@@AAEXK@Z.c)
 * Callees:
 *     ?ULongLongToULong@@YGJ_KPAK@Z @ 0x100A7ACD (-ULongLongToULong@@YGJ_KPAK@Z.c)
 *     ?GetValue@RtlNameValueArray@@QBEPBGK@Z @ 0x103F3E58 (-GetValue@RtlNameValueArray@@QBEPBGK@Z.c)
 *     ?ReplaceStringStartInPlace@@YGJPAGKPBGK@Z @ 0x103F3EB0 (-ReplaceStringStartInPlace@@YGJPAGKPBGK@Z.c)
 *     _AslPathClean@12 @ 0x103F4276 (_AslPathClean@12.c)
 */

int __userpurge PiiFilterExecute@<eax>(
        wchar_t *a1@<ecx>,
        unsigned int a2@<ebx>,
        int a3@<esi>,
        RtlNameValueArray *a4,
        void *Src)
{
  int result; // eax
  bool v7; // zf
  unsigned int *v8; // ebx
  wchar_t *v9; // ecx
  unsigned int v10; // eax
  const wchar_t **v11; // edx
  const wchar_t *v12; // esi
  __int16 v13; // ax
  unsigned int v14; // esi
  wchar_t v15; // ax
  unsigned __int16 *Value; // eax
  wchar_t *v17; // eax
  wchar_t *v18; // esi
  wchar_t *v19; // eax
  char *v20; // esi
  int v21; // edx
  unsigned int v22; // esi
  wchar_t **v23; // edx
  wchar_t *v24; // ecx
  __int16 v25; // ax
  unsigned __int16 *v26; // eax
  _WORD *i; // ecx
  unsigned int v28; // edx
  unsigned int v29; // ecx
  size_t v30; // [esp-Ch] [ebp-24h]
  unsigned int v31; // [esp-4h] [ebp-1Ch]
  unsigned __int16 *v32; // [esp+4h] [ebp-14h]
  int v33; // [esp+8h] [ebp-10h]
  int v34; // [esp+Ch] [ebp-Ch] BYREF
  int v35; // [esp+10h] [ebp-8h]
  wchar_t *SubStr; // [esp+14h] [ebp-4h]

  result = AslPathClean(Src, (int)a1);
  v7 = result == 0;
  if ( result >= 0 )
  {
    v31 = a2;
    HIDWORD(v30) = a3;
    __wcslwr(a1);
    v8 = (unsigned int *)a4;
    v35 = 0;
    v9 = 0;
    SubStr = 0;
    v10 = *((_DWORD *)a4 + 2);
    if ( v10 )
    {
      while ( 1 )
      {
        v11 = 0;
        if ( (unsigned int)v9 < v10 )
        {
          if ( ULongLongToULong(
                 &v34,
                 (unsigned int)v9 * (unsigned __int64)*((unsigned int *)a4 + 1),
                 (unsigned int *)HIDWORD(v30)) < 0
            || (v11 = (const wchar_t **)(*((_DWORD *)a4 + 5) + v34), (unsigned int)v11 < *((_DWORD *)a4 + 5)) )
          {
            v11 = 0;
          }
        }
        v12 = *v11;
        do
          v13 = *v12++;
        while ( v13 != (_WORD)v35 );
        v14 = v12 - (*v11 + 1);
        LODWORD(v30) = v14;
        if ( !_wcsncmp(a1, *v11, v30) )
        {
          v15 = a1[v14];
          if ( v15 == 92 || !v15 )
          {
            Value = (unsigned __int16 *)RtlNameValueArray::GetValue(a4, (unsigned int)SubStr);
            result = ReplaceStringStartInPlace(0x104u, a1, Value, v14, (const unsigned __int16 *)HIDWORD(v30), v31);
            if ( result < 0 )
              break;
          }
        }
        v10 = *((_DWORD *)a4 + 2);
        v9 = (wchar_t *)((char *)SubStr + 1);
        SubStr = v9;
        if ( (unsigned int)v9 >= v10 )
          goto LABEL_14;
      }
    }
    else
    {
LABEL_14:
      v17 = _wcsstr(a1, L"\\users\\");
      if ( v17 )
      {
        do
        {
          v18 = v17 + 7;
          v19 = _wcschr(v17 + 7, 0x5Cu);
          v20 = (char *)(v18 - 1);
          if ( v19 )
          {
            v28 = 0;
            v29 = v19 >= (wchar_t *)v20 ? (unsigned int)((char *)v19 - v20 + 1) >> 1 : 0;
            if ( v29 )
            {
              do
              {
                ++v28;
                *(_WORD *)v20 = 120;
                v20 += 2;
              }
              while ( v28 < v29 );
            }
          }
          else
          {
            for ( ; *(_WORD *)v20; v20 += 2 )
              *(_WORD *)v20 = 120;
          }
          v17 = _wcsstr(a1, L"\\users\\");
        }
        while ( v17 );
        v8 = (unsigned int *)a4;
      }
      v21 = 0;
      v22 = 0;
      if ( v8[8] )
      {
        while ( 1 )
        {
          if ( ULongLongToULong(&v34, v22 * (unsigned __int64)v8[7], (unsigned int *)HIDWORD(v30)) < 0
            || (v23 = (wchar_t **)(v8[11] + v34), (unsigned int)v23 < v8[11]) )
          {
            v23 = 0;
          }
          SubStr = *v23;
          v24 = SubStr;
          do
            v25 = *v24++;
          while ( v25 != (_WORD)v35 );
          v33 = v24 - (SubStr + 1);
          v32 = (unsigned __int16 *)RtlNameValueArray::GetValue((RtlNameValueArray *)(v8 + 6), v22);
          v26 = _wcsstr(a1, SubStr);
          if ( v26 )
          {
            result = ReplaceStringStartInPlace(
                       260 - (a1 - v26),
                       v26,
                       v32,
                       v33,
                       (const unsigned __int16 *)HIDWORD(v30),
                       v31);
            if ( result < 0 )
              break;
          }
          ++v22;
          v21 = 0;
          if ( v22 >= v8[8] )
            goto LABEL_29;
        }
      }
      else
      {
LABEL_29:
        if ( (unsigned __int16)(*a1 - 97) <= 0x19u && a1[1] == 58 )
        {
          for ( i = a1 + 2; *i; ++i )
          {
            *(i - 2) = *i;
            ++v21;
          }
          a1[v21] = 0;
        }
        result = 0;
      }
    }
    v7 = result == 0;
  }
  if ( !v7 )
    *a1 = 0;
  return result;
}
