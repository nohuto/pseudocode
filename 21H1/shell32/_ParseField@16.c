/*
 * XREFs of _ParseField@16 @ 0x69A65D30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall ParseField(__int16 *a1, int a2, __int16 *a3, int a4)
{
  __int16 *v4; // edx
  __int16 *v5; // ecx
  BOOL v6; // edi
  __int16 *v7; // ebx
  __int16 v8; // si
  int v9; // esi
  BOOL v11; // edi
  __int16 v12; // ax
  __int16 v13; // cx
  __int16 v14; // ax
  int v15; // edi
  __int16 *v16; // ecx
  int v17; // ebx
  __int16 v18; // si
  __int16 *v19; // edx
  __int16 v20; // ax

  v4 = a1;
  v5 = a1;
  v6 = 0;
  if ( !a1 )
    return 0;
  v7 = a3;
  if ( !a3 )
    return 0;
  if ( *a1 )
  {
    v8 = *a1;
    do
    {
      if ( v8 == 61 || v8 == 44 )
        break;
      if ( v8 == 34 )
        v6 = !v6;
      v8 = *++v5;
    }
    while ( *v5 );
    v4 = a1;
    v7 = a3;
  }
  v9 = a2;
  if ( a2 )
  {
    if ( a2 > 0 && *v5 == 61 && !v6 )
      v4 = v5 + 1;
  }
  else if ( *v5 != 61 )
  {
    return 0;
  }
  v11 = 0;
  while ( v9 > 1 )
  {
    v12 = *v4;
    v13 = *v4;
    if ( *v4 )
    {
      do
      {
        if ( !v11 )
        {
          v13 = v12;
          if ( v12 == 61 )
            break;
          v13 = v12;
          if ( v12 == 44 )
            break;
        }
        if ( v12 == 34 )
          v11 = !v11;
        v12 = *++v4;
        v13 = *v4;
      }
      while ( *v4 );
      v7 = a3;
    }
    if ( !v13 )
    {
      *v7 = 0;
      return 0;
    }
    ++v4;
    --v9;
  }
  while ( 1 )
  {
    v14 = *v4;
    if ( *v4 != 32 && v14 != 9 && v14 != 10 && v14 != 13 )
      break;
    ++v4;
  }
  v15 = 0;
  v16 = v7;
  if ( !v14 )
    goto LABEL_60;
  v17 = 1;
  v18 = *v4;
  while ( v18 == 34 )
  {
    if ( v15 )
    {
      if ( v4[1] == 34 )
      {
        if ( v17 < a4 )
        {
          *v16++ = 34;
          ++v17;
        }
        ++v4;
      }
      else
      {
        v15 = 0;
      }
    }
    else
    {
      v15 = 1;
    }
LABEL_51:
    v18 = *++v4;
    if ( !*v4 )
      goto LABEL_52;
  }
  if ( v15 || v18 != 61 && v18 != 44 )
  {
    if ( v17 < a4 )
    {
      *v16++ = v18;
      ++v17;
    }
    goto LABEL_51;
  }
LABEL_52:
  if ( v16 > a3 )
  {
    while ( 1 )
    {
      v19 = v16--;
      v20 = *v16;
      if ( *v16 != 32 && v20 != 9 && v20 != 10 && v20 != 13 )
        break;
      if ( v16 <= a3 )
        goto LABEL_60;
    }
    v16 = v19;
  }
LABEL_60:
  *v16 = 0;
  return 1;
}
