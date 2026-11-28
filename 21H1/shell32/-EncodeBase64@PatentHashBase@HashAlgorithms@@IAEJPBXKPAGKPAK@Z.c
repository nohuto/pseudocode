/*
 * XREFs of ?EncodeBase64@PatentHashBase@HashAlgorithms@@IAEJPBXKPAGKPAK@Z @ 0x6995B6D8
 * Callers:
 *     ?BuildHashStrings@PatentHashBase@HashAlgorithms@@QAEJPBXIPAUHASH_RESULT@2@1@Z @ 0x6992452E (-BuildHashStrings@PatentHashBase@HashAlgorithms@@QAEJPBXIPAUHASH_RESULT@2@1@Z.c)
 * Callees:
 *     <none>
 */

int __thiscall HashAlgorithms::PatentHashBase::EncodeBase64(
        HashAlgorithms::PatentHashBase *this,
        _BYTE *a2,
        unsigned int a3,
        unsigned __int16 *a4,
        unsigned int a5,
        unsigned int *a6)
{
  unsigned __int16 *v6; // ecx
  unsigned int v7; // edx
  unsigned int v8; // esi
  int v9; // edi
  _BYTE *v10; // eax
  unsigned __int8 v11; // dl
  unsigned __int8 v12; // cl
  unsigned __int8 v13; // al
  unsigned __int8 v15; // [esp+Ah] [ebp-2h]
  unsigned __int8 v16; // [esp+Bh] [ebp-1h]

  v6 = a4;
  v7 = 4 * ((a3 + 2) / 3) + 1;
  *a6 = v7;
  if ( !a5 && !a4 )
    return 0;
  if ( a5 >= v7 )
  {
    v8 = 0;
    v9 = 0;
    if ( a3 )
    {
      v10 = a2;
      do
      {
        v11 = v10[v8];
        if ( ++v8 >= a3 )
        {
          v16 = 0;
        }
        else
        {
          _mm_lfence();
          v12 = v10[v8++];
          v16 = v12;
        }
        if ( v8 >= a3 )
        {
          v15 = 0;
        }
        else
        {
          _mm_lfence();
          v13 = v10[v8++];
          v15 = v13;
        }
        a4[v9] = word_6985FD10[v11 >> 2];
        a4[v9 + 1] = word_6985FD10[(16 * (v11 & 3)) | (v16 >> 4)];
        a4[v9 + 2] = word_6985FD10[(4 * (v16 & 0xF)) | (v15 >> 6)];
        v6 = a4;
        a4[v9 + 3] = word_6985FD10[v15 & 0x3F];
        v9 += 4;
        v10 = a2;
      }
      while ( v8 < a3 );
    }
    if ( a3 % 3 == 1 )
    {
      v6[v9 - 2] = 61;
    }
    else if ( a3 % 3 != 2 )
    {
LABEL_13:
      v6[v9] = 0;
      return 0;
    }
    v6[v9 - 1] = 61;
    goto LABEL_13;
  }
  return -2147024774;
}
