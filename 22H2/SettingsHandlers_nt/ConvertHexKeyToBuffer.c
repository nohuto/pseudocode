/*
 * XREFs of ConvertHexKeyToBuffer @ 0x1802247D8
 * Callers:
 *     ConvertPassPhraseKeyStringToBuffer @ 0x180224BA8 (ConvertPassPhraseKeyStringToBuffer.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ConvertHexKeyToBuffer(wint_t *a1, unsigned int a2, _BYTE *a3, unsigned int *a4, unsigned int *a5)
{
  unsigned int *v5; // r12
  unsigned int v6; // ebp
  unsigned int v7; // esi
  unsigned int v8; // ebx
  wint_t *v12; // r15
  unsigned int v13; // r15d
  __int64 v14; // rbp
  wint_t v15; // di
  wint_t v16; // bp
  char v17; // bp

  v5 = a5;
  v6 = 0;
  v7 = 0;
  v8 = 0;
  if ( a1 && a2 && a4 && a5 && (a2 & 1) == 0 )
  {
    v12 = a1;
    do
    {
      if ( !iswctype(*v12, 0x80u) )
      {
        v7 = 11;
        v6 = 262167;
        goto LABEL_22;
      }
      ++v6;
      ++v12;
    }
    while ( v6 < a2 );
    v8 = a2 >> 1;
    if ( a3 && *a4 >= v8 )
    {
      v13 = 0;
      if ( v8 )
      {
        do
        {
          v14 = 2 * v13;
          v15 = a1[v14];
          if ( !iswctype(v15, 4u) )
            LOBYTE(v15) = _o_towlower(v15) - 87;
          v16 = a1[(unsigned int)(v14 + 1)];
          if ( iswctype(v16, 4u) )
            v17 = v16 - 48;
          else
            v17 = _o_towlower(v16) - 87;
          ++v13;
          *a3++ = v17 | (16 * v15);
        }
        while ( v13 < v8 );
        v5 = a5;
      }
      v6 = 0;
    }
    else
    {
      v6 = 0;
      v7 = 234;
    }
  }
  else
  {
    v7 = 87;
  }
LABEL_22:
  if ( v5 )
    *v5 = v6;
  if ( a4 )
    *a4 = v8;
  return v7;
}
