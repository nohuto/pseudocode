/*
 * XREFs of ?CS64_Reversible@PatentHash@HashAlgorithms@@AAE_NPBII0PAI@Z @ 0x69925038
 * Callers:
 *     ?BuildPatentHash@PatentHash@HashAlgorithms@@EAEJPBXIPBIPAUHASH_BUFFER@2@@Z @ 0x69924610 (-BuildPatentHash@PatentHash@HashAlgorithms@@EAEJPBXIPBIPAUHASH_BUFFER@2@@Z.c)
 * Callees:
 *     <none>
 */

bool __thiscall HashAlgorithms::PatentHash::CS64_Reversible(
        HashAlgorithms::PatentHash *this,
        const unsigned int *a2,
        unsigned int a3,
        const unsigned int *a4,
        unsigned int *a5)
{
  unsigned int v5; // ebx
  unsigned int v6; // edi
  unsigned int v7; // ecx
  int v8; // edx
  unsigned int v9; // esi
  unsigned int v10; // edx
  unsigned int v11; // eax
  unsigned int v12; // ecx
  unsigned int v13; // edi
  unsigned int v14; // ecx
  unsigned int v15; // ecx
  int v16; // edx
  int v17; // eax
  bool result; // al
  unsigned int v19; // eax
  unsigned int v20; // ecx
  unsigned int v21; // eax
  unsigned int v22; // eax
  unsigned int v23; // [esp+4h] [ebp-8h]
  const unsigned int *v24; // [esp+14h] [ebp+8h]

  v5 = a3;
  if ( a3 < 2 || (a3 & 1) != 0 )
    return 0;
  v6 = 0;
  v7 = *a4 | 1;
  v8 = 0;
  v23 = a4[1] | 1;
  v9 = ((a3 - 2) >> 1) + 1;
  do
  {
    v5 -= 2;
    v10 = *a2 + v8;
    v24 = a2 + 1;
    v11 = -1324285952 * v7 * v10 - 812076783 * ((v7 * v10) >> 16);
    v12 = 495124480
        * (315537773 * ((1537146880 * v11 - 2029495393 * HIWORD(v11)) >> 16)
         - 1184038912 * (1537146880 * v11 - 2029495393 * HIWORD(v11)))
        + 629022083
        * ((315537773 * ((1537146880 * v11 - 2029495393 * HIWORD(v11)) >> 16)
          - 1184038912 * (1537146880 * v11 - 2029495393 * HIWORD(v11))) >> 16);
    v13 = v12 + v6;
    v14 = v23 * (*v24 + v12);
    a2 = v24 + 1;
    v15 = -1761673216 * (385155072 * v14 - 1569450251 * HIWORD(v14))
        - 746350849 * ((385155072 * v14 - 1569450251 * HIWORD(v14)) >> 16);
    v16 = 2090019721 * HIWORD(v15);
    v17 = 730398720 * v15;
    v7 = *a4 | 1;
    v8 = -1620508672 * (v17 + v16) - 1079730327 * ((unsigned int)(v17 + v16) >> 16);
    v6 = v8 + v13;
    --v9;
  }
  while ( v9 );
  if ( v5 == 1 )
  {
    v19 = -1324285952 * (*a4 | 1) * (v8 + *a2) - 812076783 * (((*a4 | 1) * (v8 + *a2)) >> 16);
    v20 = 495124480
        * (315537773 * ((1537146880 * v19 - 2029495393 * HIWORD(v19)) >> 16)
         - 1184038912 * (1537146880 * v19 - 2029495393 * HIWORD(v19)))
        + 629022083
        * ((315537773 * ((1537146880 * v19 - 2029495393 * HIWORD(v19)) >> 16)
          - 1184038912 * (1537146880 * v19 - 2029495393 * HIWORD(v19))) >> 16);
    v21 = 385155072 * v23 * v20 - 1569450251 * ((v23 * v20) >> 16);
    v22 = 730398720 * (-1761673216 * v21 - 746350849 * HIWORD(v21))
        + 2090019721 * ((-1761673216 * v21 - 746350849 * HIWORD(v21)) >> 16);
    v8 = -1620508672 * v22 - 1079730327 * HIWORD(v22);
    v6 += v8 + v20;
  }
  result = 1;
  a5[1] = v6;
  *a5 = v8;
  return result;
}
