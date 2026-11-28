/*
 * XREFs of ?EncodeBase64@PatentHashBase@HashAlgorithms@@IEAAJPEBXKPEAGKPEAK@Z @ 0x1800B5F84
 * Callers:
 *     ?HashAssociation@@YAJPEBG00AEBU_SYSTEMTIME@@PEAPEAG@Z @ 0x180069860 (-HashAssociation@@YAJPEBG00AEBU_SYSTEMTIME@@PEAPEAG@Z.c)
 *     ?BuildHashStrings@PatentHashBase@HashAlgorithms@@QEAAJPEBXIPEAUHASH_RESULT@2@1@Z @ 0x1805451C8 (-BuildHashStrings@PatentHashBase@HashAlgorithms@@QEAAJPEBXIPEAUHASH_RESULT@2@1@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall HashAlgorithms::PatentHashBase::EncodeBase64(
        HashAlgorithms::PatentHashBase *this,
        _BYTE *a2,
        unsigned int a3,
        unsigned __int16 *a4,
        unsigned int a5,
        unsigned int *a6)
{
  unsigned int v8; // edx
  __int64 v9; // r9
  unsigned int v10; // r11d
  __int64 v11; // rax
  unsigned __int64 v12; // rbp
  unsigned __int8 v13; // dl
  unsigned __int8 v14; // si
  __int64 v15; // rcx
  __int64 v16; // r11
  __int64 v17; // r11
  __int64 v18; // r11

  v8 = 4 * ((a3 + 2) / 3) + 1;
  *a6 = v8;
  if ( !a5 && !a4 )
    return 0LL;
  if ( a5 >= v8 )
  {
    LODWORD(v9) = 0;
    v10 = 0;
    if ( a3 )
    {
      do
      {
        v11 = (unsigned int)v9;
        v9 = (unsigned int)(v9 + 1);
        v12 = (unsigned __int8)a2[v11];
        if ( (unsigned int)v9 >= a3 )
        {
          v13 = 0;
        }
        else
        {
          _mm_lfence();
          v13 = a2[v9];
          v9 = (unsigned int)(v9 + 1);
        }
        if ( (unsigned int)v9 >= a3 )
        {
          v14 = 0;
        }
        else
        {
          _mm_lfence();
          v14 = a2[v9];
          LODWORD(v9) = v9 + 1;
        }
        v15 = v10;
        v16 = v10 + 1;
        a4[v15] = aAbcdefghijklmn[v12 >> 2];
        a4[v16] = aAbcdefghijklmn[((unsigned __int64)v13 >> 4) | (16 * (v12 & 3))];
        v17 = (unsigned int)(v16 + 1);
        a4[v17] = aAbcdefghijklmn[((unsigned __int64)v14 >> 6) | (4 * (v13 & 0xFu))];
        v18 = (unsigned int)(v17 + 1);
        a4[v18] = aAbcdefghijklmn[v14 & 0x3F];
        v10 = v18 + 1;
      }
      while ( (unsigned int)v9 < a3 );
    }
    if ( a3 % 3 == 1 )
    {
      a4[v10 - 2] = 61;
    }
    else if ( a3 % 3 != 2 )
    {
LABEL_12:
      a4[v10] = 0;
      return 0LL;
    }
    a4[v10 - 1] = 61;
    goto LABEL_12;
  }
  return 2147942522LL;
}
