/*
 * XREFs of ?EncodeBase64@PatentHashBase@HashAlgorithms@@IAEJPBXKPAGKPAK@Z @ 0x103EAE4A
 * Callers:
 *     ?BuildHashStrings@PatentHashBase@HashAlgorithms@@QAEJPBXIPAUHASH_RESULT@2@1@Z @ 0x103EAD94 (-BuildHashStrings@PatentHashBase@HashAlgorithms@@QAEJPBXIPAUHASH_RESULT@2@1@Z.c)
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
  unsigned int v9; // esi
  int v10; // edi
  _BYTE *v11; // eax
  unsigned __int8 v12; // dl
  unsigned __int8 v13; // cl
  unsigned __int8 v14; // al
  unsigned __int8 v15; // [esp+Ah] [ebp-2h]
  unsigned __int8 v16; // [esp+Bh] [ebp-1h]

  v6 = a4;
  v7 = 4 * ((a3 + 2) / 3) + 1;
  *a6 = v7;
  if ( !a5 && !a4 )
    return 0;
  if ( a5 < v7 )
    return -2147024774;
  v9 = 0;
  v10 = 0;
  if ( a3 )
  {
    v11 = a2;
    do
    {
      v12 = v11[v9];
      if ( ++v9 >= a3 )
      {
        v16 = 0;
      }
      else
      {
        _mm_lfence();
        v13 = v11[v9++];
        v16 = v13;
      }
      if ( v9 >= a3 )
      {
        v15 = 0;
      }
      else
      {
        _mm_lfence();
        v14 = v11[v9++];
        v15 = v14;
      }
      a4[v10] = word_10097168[v12 >> 2];
      a4[v10 + 1] = word_10097168[(16 * (v12 & 3)) | (v16 >> 4)];
      a4[v10 + 2] = word_10097168[(4 * (v16 & 0xF)) | (v15 >> 6)];
      v6 = a4;
      a4[v10 + 3] = word_10097168[v15 & 0x3F];
      v10 += 4;
      v11 = a2;
    }
    while ( v9 < a3 );
  }
  if ( a3 % 3 == 1 )
  {
    v6[v10 - 2] = 61;
  }
  else if ( a3 % 3 != 2 )
  {
    goto LABEL_19;
  }
  v6[v10 - 1] = 61;
LABEL_19:
  v6[v10] = 0;
  return 0;
}
