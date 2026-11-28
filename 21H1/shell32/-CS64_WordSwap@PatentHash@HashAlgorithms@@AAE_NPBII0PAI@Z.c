/*
 * XREFs of ?CS64_WordSwap@PatentHash@HashAlgorithms@@AAE_NPBII0PAI@Z @ 0x69924672
 * Callers:
 *     ?BuildPatentHash@PatentHash@HashAlgorithms@@EAEJPBXIPBIPAUHASH_BUFFER@2@@Z @ 0x69924610 (-BuildPatentHash@PatentHash@HashAlgorithms@@EAEJPBXIPBIPAUHASH_BUFFER@2@@Z.c)
 * Callees:
 *     <none>
 */

bool __thiscall HashAlgorithms::PatentHash::CS64_WordSwap(
        HashAlgorithms::PatentHash *this,
        const unsigned int *a2,
        unsigned int a3,
        const unsigned int *a4,
        unsigned int *a5)
{
  unsigned int v5; // ebx
  unsigned int v6; // edi
  int v7; // esi
  unsigned int v8; // ecx
  unsigned int v9; // esi
  unsigned int v10; // eax
  int v11; // edx
  unsigned int v12; // edi
  unsigned int v13; // edx
  bool result; // al
  unsigned int v15; // eax
  unsigned int v16; // ecx
  unsigned int v17; // eax
  unsigned int v18; // [esp+4h] [ebp-Ch]
  unsigned int v19; // [esp+Ch] [ebp-4h]
  const unsigned int *v20; // [esp+18h] [ebp+8h]

  v5 = a3;
  if ( a3 < 2 || (a3 & 1) != 0 )
    return 0;
  v6 = 0;
  v7 = 0;
  v8 = (*a4 | 1) + 1778057216;
  v18 = (a4[1] | 1) + 333119488;
  v19 = ((a3 - 2) >> 1) + 1;
  do
  {
    v5 -= 2;
    v9 = *a2 + v7;
    v20 = a2 + 1;
    v10 = 2046337941 * (v9 * v8 - 284857861 * HIWORD(v9)) + 1755016095 * ((v9 * v8 - 284857861 * HIWORD(v9)) >> 16);
    v11 = -359202815 * v10 - 1007687017 * HIWORD(v10);
    v12 = v11 + v6;
    v13 = *v20 + v11;
    a2 = v20 + 1;
    v8 = (*a4 | 1) + 1778057216;
    v7 = 516489217
       * (1505996589 * (v13 * v18 - 1021897765 * HIWORD(v13))
        - 573759729 * ((v13 * v18 - 1021897765 * HIWORD(v13)) >> 16))
       + 901586633
       * ((1505996589 * (v13 * v18 - 1021897765 * HIWORD(v13))
         - 573759729 * ((v13 * v18 - 1021897765 * HIWORD(v13)) >> 16)) >> 16);
    v6 = v7 + v12;
    --v19;
  }
  while ( v19 );
  if ( v5 == 1 )
  {
    v15 = 2046337941 * ((*a2 + v7) * ((*a4 | 1) + 1778057216) - 284857861 * ((*a2 + v7) >> 16))
        + 1755016095 * (((*a2 + v7) * ((*a4 | 1) + 1778057216) - 284857861 * ((*a2 + v7) >> 16)) >> 16);
    v16 = -359202815 * v15 - 1007687017 * HIWORD(v15);
    v17 = 1505996589 * (v16 * v18 - 1021897765 * HIWORD(v16))
        - 573759729 * ((v16 * v18 - 1021897765 * HIWORD(v16)) >> 16);
    v7 = 516489217 * v17 + 901586633 * HIWORD(v17);
    v6 += v7 + v16;
  }
  result = 1;
  a5[1] = v6;
  *a5 = v7;
  return result;
}
