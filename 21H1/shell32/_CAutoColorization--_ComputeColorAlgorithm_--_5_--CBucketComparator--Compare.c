/*
 * XREFs of _CAutoColorization::_ComputeColorAlgorithm_::_5_::CBucketComparator::Compare @ 0x69C8B1F8
 * Callers:
 *     CTSimpleArray_CPixelBucket___4294967294_CTPolicyCoTaskMem_CPixelBucket____CSimpleArrayStandardCompareHelper_CPixelBucket____CSimpleArrayStandardMergeHelper_CPixelBucket_____::_MergeSort__CAutoColorization::_ComputeColorAlgorithm_::_5_::CBucketComparator_ @ 0x69C8ADB6 (CTSimpleArray_CPixelBucket___4294967294_CTPolicyCoTaskMem_CPixelBucket____CSimpleArr_ea_69C8ADB6.c)
 *     CTSimpleArray_CPixelBucket___4294967294_CTPolicyCoTaskMem_CPixelBucket____CSimpleArrayStandardCompareHelper_CPixelBucket____CSimpleArrayStandardMergeHelper_CPixelBucket_____::_MergeThem__CAutoColorization::_ComputeColorAlgorithm_::_5_::CBucketComparator_ @ 0x69C8AE40 (CTSimpleArray_CPixelBucket___4294967294_CTPolicyCoTaskMem_CPixelBucket____CSimpleArr_ea_69C8AE40.c)
 * Callees:
 *     ?s_IsBrighterBucket@CAutoColorization@@SG_NPAVCPixelBucket@@0I@Z @ 0x69C8F5E9 (-s_IsBrighterBucket@CAutoColorization@@SG_NPAVCPixelBucket@@0I@Z.c)
 */

/*
 * Hex-Rays decompilation failed for _CAutoColorization::_ComputeColorAlgorithm_::_5_::CBucketComparator::Compare @ 0x69C8B1F8
 * Reason: Hex-Rays returned no pseudocode for 0x69C8B1F8
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069C8B1F8: mov     edi, edi
 * 0000000069C8B1FA: push    ebp; struct CPixelBucket *
 * 0000000069C8B1FB: mov     ebp, esp
 * 0000000069C8B1FD: push    dword ptr [ecx]; nDenominator
 * 0000000069C8B1FF: mov     edx, [ebp+arg_4]
 * 0000000069C8B202: mov     ecx, [ebp+arg_0]
 * 0000000069C8B205: call    ?s_IsBrighterBucket@CAutoColorization@@SG_NPAVCPixelBucket@@0I@Z; CAutoColorization::s_IsBrighterBucket(CPixelBucket *,CPixelBucket *,uint)
 * 0000000069C8B20A: xor     ecx, ecx
 * 0000000069C8B20C: test    al, al
 * 0000000069C8B20E: setz    cl
 * 0000000069C8B211: lea     eax, ds:0FFFFFFFFh[ecx*2]
 * 0000000069C8B218: pop     ebp
 * 0000000069C8B219: retn    8
 */
