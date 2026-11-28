/*
 * XREFs of ?Base32EncodeHandlerName@@YGJPBEIPAPAGPAI@Z @ 0x69B4D9DF
 * Callers:
 *     ?ComputeRecommendedHandler@@YGJPBG000PAPAG@Z @ 0x69B4DC2C (-ComputeRecommendedHandler@@YGJPBG000PAPAG@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x6991C1F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     __o_ceil @ 0x6997CDAA (__o_ceil.c)
 *     __ftol2 @ 0x699A8400 (__ftol2.c)
 */

int __userpurge Base32EncodeHandlerName@<eax>(
        int a1@<ecx>,
        char **a2,
        unsigned int *a3,
        unsigned __int16 **a4,
        unsigned int *a5)
{
  int v5; // edi
  unsigned __int64 v6; // rax
  unsigned int v7; // esi
  unsigned int v8; // edx
  unsigned __int8 v9; // bl
  unsigned __int8 v10; // bh
  unsigned __int8 v11; // bl
  unsigned __int8 v12; // bh
  unsigned __int8 v13; // bl
  int v15; // [esp+14h] [ebp-Ch]

  v5 = a1;
  v6 = (unsigned __int64)_o_ceil(COERCE_UNSIGNED_INT64(51.2), HIDWORD(COERCE_UNSIGNED_INT64(51.2)));
  v7 = 0;
  *a3 = v6;
  v15 = _AllocStringWorker<CTCoAllocPolicy>(0, v6, (int)a3, a2);
  if ( v15 < 0 )
  {
    *a3 = 0;
  }
  else
  {
    v8 = 1;
    do
    {
      if ( v7 >= *a3 )
        break;
      v9 = *(_BYTE *)(v5 + v8 - 1);
      if ( v8 >= 0x20 )
        v10 = 0;
      else
        v10 = *(_BYTE *)(v5 + v8);
      *(_WORD *)&(*a2)[2 * v7] = word_69887B78[v9 >> 3];
      *(_WORD *)&(*a2)[2 * v7 + 2] = word_69887B78[(v10 >> 6) | (unsigned __int8)(4 * (v9 & 7))];
      v7 += 2;
      if ( v8 < 0x20 )
      {
        v11 = v8 + 1 >= 0x20 ? 0 : *(_BYTE *)(v5 + v8 + 1);
        *(_WORD *)&(*a2)[2 * v7] = word_69887B78[(v10 >> 1) & 0x1F];
        *(_WORD *)&(*a2)[2 * v7 + 2] = word_69887B78[(v11 >> 4) | (unsigned __int8)(16 * (v10 & 1))];
        v7 += 2;
        if ( v8 + 1 < 0x20 )
        {
          v12 = v8 + 2 >= 0x20 ? 0 : *(_BYTE *)(v5 + v8 + 2);
          *(_WORD *)&(*a2)[2 * v7++] = word_69887B78[(v12 >> 7) | (unsigned __int8)(2 * (v11 & 0xF))];
          if ( v8 + 2 < 0x20 )
          {
            if ( v8 + 3 >= 0x20 )
              v13 = 0;
            else
              v13 = *(_BYTE *)(v5 + v8 + 3);
            *(_WORD *)&(*a2)[2 * v7] = word_69887B78[(v12 >> 2) & 0x1F];
            *(_WORD *)&(*a2)[2 * v7 + 2] = word_69887B78[(v13 >> 5) | (unsigned __int8)(8 * (v12 & 3))];
            v7 += 2;
            if ( v8 + 3 < 0x20 )
              *(_WORD *)&(*a2)[2 * v7++] = word_69887B78[v13 & 0x1F];
            v5 = a1;
          }
        }
      }
      v8 += 5;
    }
    while ( v8 - 1 < 0x20 );
  }
  return v15;
}
