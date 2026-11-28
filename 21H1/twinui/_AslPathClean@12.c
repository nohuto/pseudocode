/*
 * XREFs of _AslPathClean@12 @ 0x103F4276
 * Callers:
 *     _PiiFilterExecute@16 @ 0x103F3FAD (_PiiFilterExecute@16.c)
 * Callees:
 *     _memmove @ 0x10127BE8 (_memmove.c)
 */

int __userpurge AslPathClean@<eax>(_WORD *Src@<ecx>, void *a2@<edx>, int a3@<esi>, int a4)
{
  const wchar_t *v4; // ebx
  char *v5; // edi
  char *v6; // ecx
  __int16 v7; // ax
  unsigned int v8; // edi
  wchar_t *v10; // esi
  unsigned int v11; // esi
  unsigned int v12; // ecx
  unsigned int v13; // eax
  wchar_t v14; // dx
  unsigned int v15; // edi
  wchar_t v16; // dx
  __int16 v17; // dx
  __int16 v18; // dx
  __int16 v19; // ax
  __int16 v20; // ax
  size_t v21; // [esp-8h] [ebp-2Ch]
  unsigned int v22; // [esp+Ch] [ebp-18h]
  int v23; // [esp+14h] [ebp-10h]
  unsigned int v24; // [esp+18h] [ebp-Ch]

  v4 = Src;
  v5 = (char *)Src;
  v6 = (char *)(Src + 1);
  do
  {
    v7 = *(_WORD *)v5;
    v5 += 2;
  }
  while ( v7 );
  v8 = (v5 - v6) >> 1;
  v24 = v8;
  if ( v8 + 1 > 0x104 )
    return -1073741789;
  HIDWORD(v21) = a3;
  v10 = _wcschr(v4, 0x3Au);
  if ( !v10 )
  {
    v11 = 4;
    LODWORD(v21) = 4;
    v23 = 4;
    if ( !_wcsncmp(v4, L"\\??\\", v21) )
      goto LABEL_13;
    LODWORD(v21) = 2;
    if ( !_wcsncmp(v4, L"\\\\", v21) )
    {
      v11 = 2;
      goto LABEL_12;
    }
    v10 = _wcschr(v4, 0x5Cu);
    if ( !v10 )
    {
      v11 = 1;
      goto LABEL_12;
    }
  }
  v11 = ((unsigned int)((char *)v10 - (char *)v4) >> 1) + 1;
LABEL_12:
  v23 = v11;
LABEL_13:
  LODWORD(v21) = 2 * v11;
  memmove(a2, v4, v21);
  v12 = v11;
  v13 = v11;
  if ( v11 < v8 )
  {
    do
    {
      v14 = v4[v13];
      v15 = v24;
      if ( v14 == 92 || v14 == 47 )
      {
        if ( !v12 || (v4 = Src, *((_WORD *)a2 + v12 - 1) != 92) )
        {
          *((_WORD *)a2 + v12++) = 92;
          v15 = v24;
        }
        goto LABEL_46;
      }
      v4 = Src;
      if ( v14 != 46 )
      {
        if ( v13 < v24 )
        {
          do
          {
            v16 = v4[v13];
            v4 = Src;
            if ( v16 == 92 )
              break;
            if ( v16 == 47 )
              break;
            *((_WORD *)a2 + v12++) = v16;
            ++v13;
          }
          while ( v13 < v24 );
          v11 = v23;
          if ( v13 < v24 && v12 >= 2 )
          {
            v4 = Src;
            if ( *((_WORD *)a2 + v12 - 1) == 46 )
            {
              v15 = v24;
              if ( *((_WORD *)a2 + v12 - 2) != 46 )
                --v12;
            }
          }
        }
        --v13;
        goto LABEL_46;
      }
      v22 = v13 + 1;
      if ( v13 + 1 == v24 )
        break;
      v17 = Src[v13 + 1];
      v4 = Src;
      if ( v17 != 92 && v17 != 47 )
      {
        if ( v17 != 46 )
          goto LABEL_46;
        if ( v13 + 2 != v24 )
        {
          v18 = Src[v13 + 2];
          v15 = v24;
          if ( v18 != 92 && v18 != 47 )
            goto LABEL_46;
        }
        if ( v12 < v11 )
          goto LABEL_41;
        do
        {
          v19 = *((_WORD *)a2 + v12);
          *((_WORD *)a2 + v12) = 0;
          if ( v19 == 92 )
            break;
          --v12;
        }
        while ( v12 >= v11 );
        v15 = v24;
        v4 = Src;
        if ( v12 < v11 )
          goto LABEL_41;
        do
        {
          v20 = *((_WORD *)a2 + v12);
          *((_WORD *)a2 + v12) = 0;
          if ( v20 == 92 )
            break;
          --v12;
        }
        while ( v12 >= v11 );
        v15 = v24;
        v4 = Src;
        if ( v12 < v11 )
LABEL_41:
          ++v12;
      }
      v13 = v22;
LABEL_46:
      ++v13;
    }
    while ( v13 < v15 );
  }
  *((_WORD *)a2 + v12) = 0;
  return 0;
}
