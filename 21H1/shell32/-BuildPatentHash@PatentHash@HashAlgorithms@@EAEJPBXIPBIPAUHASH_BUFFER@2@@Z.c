/*
 * XREFs of ?BuildPatentHash@PatentHash@HashAlgorithms@@EAEJPBXIPBIPAUHASH_BUFFER@2@@Z @ 0x69924610
 * Callers:
 *     ?BuildHashStrings@PatentHashBase@HashAlgorithms@@QAEJPBXIPAUHASH_RESULT@2@1@Z @ 0x6992452E (-BuildHashStrings@PatentHashBase@HashAlgorithms@@QAEJPBXIPAUHASH_RESULT@2@1@Z.c)
 * Callees:
 *     ?CS64_WordSwap@PatentHash@HashAlgorithms@@AAE_NPBII0PAI@Z @ 0x69924672 (-CS64_WordSwap@PatentHash@HashAlgorithms@@AAE_NPBII0PAI@Z.c)
 *     ?CS64_Reversible@PatentHash@HashAlgorithms@@AAE_NPBII0PAI@Z @ 0x69925038 (-CS64_Reversible@PatentHash@HashAlgorithms@@AAE_NPBII0PAI@Z.c)
 */

int __thiscall HashAlgorithms::PatentHash::BuildPatentHash(
        HashAlgorithms::PatentHash *this,
        const unsigned int *a2,
        unsigned int a3,
        unsigned int *a4,
        struct HashAlgorithms::HASH_BUFFER *a5)
{
  unsigned int v5; // esi
  HashAlgorithms::PatentHash *v6; // ecx
  int v7; // edx
  unsigned int v9[2]; // [esp+4h] [ebp-10h] BYREF
  unsigned int v10[2]; // [esp+Ch] [ebp-8h] BYREF

  v5 = a3 >> 2;
  if ( (a3 & 4) != 0 )
    --v5;
  if ( !HashAlgorithms::PatentHash::CS64_WordSwap(this, a2, v5, a4, v9)
    || !HashAlgorithms::PatentHash::CS64_Reversible(v6, a2, v5, a4, v10) )
  {
    return -2147467259;
  }
  v7 = 0;
  *(_DWORD *)a5 = v9[0] ^ v10[0];
  *((_DWORD *)a5 + 1) = v9[1] ^ v10[1];
  return v7;
}
