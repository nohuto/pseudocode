/*
 * XREFs of SHELL32_58 @ 0x18023E240
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SHELL32_58(unsigned __int16 *a1, int a2, _WORD *a3, int a4)
{
  unsigned __int16 *v5; // r10
  BOOL v6; // r11d
  int v7; // edi
  unsigned __int16 v8; // ax
  BOOL v10; // r8d
  __int16 v11; // cx
  __int16 v12; // ax
  __int64 v13; // r11
  unsigned __int64 v14; // rdx
  int v15; // r8d
  _WORD *v16; // rcx
  _WORD *v17; // rdx

  v5 = a1;
  v6 = 0;
  v7 = 1;
  if ( !a1 || !a3 )
    return 0LL;
  while ( 1 )
  {
    v8 = *a1;
    if ( !*a1 || v8 == 61 || v8 == 44 )
      break;
    if ( v8 == 34 )
      v6 = !v6;
    ++a1;
  }
  if ( a2 )
  {
    if ( a2 > 0 && *a1 == 61 && !v6 )
      v5 = a1 + 1;
  }
  else if ( *a1 != 61 )
  {
    return 0LL;
  }
  v10 = 0;
  while ( a2 > 1 )
  {
    while ( 1 )
    {
      v12 = *v5;
      v11 = *v5;
      if ( !*v5 )
        break;
      if ( !v10 )
      {
        v11 = *v5;
        if ( v12 == 61 || v12 == 44 )
          break;
      }
      if ( v12 == 34 )
        v10 = !v10;
      ++v5;
    }
    if ( !v11 )
    {
      *a3 = 0;
      return 0LL;
    }
    ++v5;
    --a2;
  }
  v13 = 0x100002600LL;
  while ( 1 )
  {
    v14 = *v5;
    if ( (unsigned int)v14 > 0x20 || !_bittest64(&v13, v14) )
      break;
    ++v5;
  }
  v15 = 0;
  v16 = a3;
  if ( !(_WORD)v14 )
    goto LABEL_54;
  while ( (_WORD)v14 == 34 )
  {
    if ( v15 )
    {
      if ( v5[1] == 34 )
      {
        if ( v7 < a4 )
        {
          *v16++ = 34;
          ++v7;
        }
        ++v5;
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
LABEL_47:
    LOWORD(v14) = *++v5;
    if ( !*v5 )
      goto LABEL_51;
  }
  if ( v15 || (_WORD)v14 != 61 && (_WORD)v14 != 44 )
  {
    if ( v7 < a4 )
    {
      *v16++ = v14;
      ++v7;
    }
    goto LABEL_47;
  }
LABEL_51:
  while ( v16 > a3 )
  {
    v17 = v16--;
    if ( *v16 > 0x20u || !_bittest64(&v13, (unsigned __int16)*v16) )
    {
      v16 = v17;
      break;
    }
  }
LABEL_54:
  *v16 = 0;
  return 1LL;
}
