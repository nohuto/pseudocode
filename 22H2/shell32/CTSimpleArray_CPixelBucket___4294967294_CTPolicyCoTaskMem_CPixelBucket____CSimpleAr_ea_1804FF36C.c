/*
 * XREFs of CTSimpleArray_CPixelBucket___4294967294_CTPolicyCoTaskMem_CPixelBucket____CSimpleArrayStandardCompareHelper_CPixelBucket____CSimpleArrayStandardMergeHelper_CPixelBucket_____::_MergeThem__CAutoColorization::_ComputeColorAlgorithm_::_5_::CBucketComparator_ @ 0x1804FF36C
 * Callers:
 *     CTSimpleArray_CPixelBucket___4294967294_CTPolicyCoTaskMem_CPixelBucket____CSimpleArrayStandardCompareHelper_CPixelBucket____CSimpleArrayStandardMergeHelper_CPixelBucket_____::_MergeSort__CAutoColorization::_ComputeColorAlgorithm_::_5_::CBucketComparator_ @ 0x1804FF29C (CTSimpleArray_CPixelBucket___4294967294_CTPolicyCoTaskMem_CPixelBucket____CSimpleArrayStandardCo.c)
 * Callees:
 *     memcpy_0 @ 0x180151467 (memcpy_0.c)
 *     _CAutoColorization::_ComputeColorAlgorithm_::_5_::CBucketComparator::Compare @ 0x1804FF71C (_CAutoColorization--_ComputeColorAlgorithm_--_5_--CBucketComparator--Compare.c)
 */

_QWORD *__fastcall CTSimpleArray_CPixelBucket___4294967294_CTPolicyCoTaskMem_CPixelBucket____CSimpleArrayStandardCompareHelper_CPixelBucket____CSimpleArrayStandardMergeHelper_CPixelBucket_____::_MergeThem__CAutoColorization::_ComputeColorAlgorithm_::_5_::CBucketComparator_(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned __int64 a4)
{
  unsigned __int64 v4; // rdi
  size_t v6; // rbx
  char *v7; // r14
  __int64 v8; // rsi
  char *v9; // r12
  __int64 v10; // rbp
  char *v11; // r13
  char v12; // di
  _QWORD *result; // rax
  __int64 v14; // rcx
  char *v15; // [rsp+70h] [rbp+8h]
  unsigned __int64 v17; // [rsp+80h] [rbp+18h]

  v4 = a4 >> 1;
  v6 = 8 * (a4 >> 1);
  v7 = (char *)(*(_QWORD *)a1 + 8 * a3);
  v17 = a4 >> 1;
  memcpy_0(*(void **)(a1 + 16), v7, v6);
  v8 = 0LL;
  v9 = &v7[v6];
  v10 = 0LL;
  v11 = (char *)v4;
  v12 = 0;
  do
  {
    v15 = v9;
    if ( (int)CAutoColorization::_ComputeColorAlgorithm_::_5_::CBucketComparator::Compare(
                a2,
                *(_QWORD *)(*(_QWORD *)(a1 + 16) + 8 * v8),
                *(_QWORD *)v9) <= 0 )
    {
      result = *(_QWORD **)(a1 + 16);
      v14 = v8++;
      *(_QWORD *)&v7[8 * v10] = result[v14];
      if ( v8 == v17 )
        v12 = 1;
    }
    else
    {
      ++v11;
      v9 += 8;
      *(_QWORD *)&v7[8 * v10] = *(_QWORD *)v15;
      result = (_QWORD *)a4;
      if ( v11 == (char *)a4 )
      {
        result = memcpy_0(&v7[8 * v10 + 8], (const void *)(*(_QWORD *)(a1 + 16) + 8 * v8), 8 * (a4 - (v10 + 1)));
        v12 = 1;
      }
    }
    ++v10;
  }
  while ( !v12 );
  return result;
}
