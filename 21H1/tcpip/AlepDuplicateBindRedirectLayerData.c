/*
 * XREFs of AlepDuplicateBindRedirectLayerData @ 0x1C0131DB0
 * Callers:
 *     AlepAllocateCloneBindRedirectLayerData @ 0x1C0131760 (AlepAllocateCloneBindRedirectLayerData.c)
 * Callees:
 *     WfpPoolAllocNonPaged @ 0x1C00064F8 (WfpPoolAllocNonPaged.c)
 */

__int64 __fastcall AlepDuplicateBindRedirectLayerData(__int64 a1, _QWORD *a2)
{
  __int64 result; // rax
  _OWORD *v5; // rdx
  _OWORD *v6; // [rsp+30h] [rbp+8h] BYREF

  result = 0LL;
  v6 = 0LL;
  if ( *(_BYTE *)(a1 + 152) )
  {
    v6 = (_OWORD *)a1;
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 156));
    v5 = v6;
  }
  else
  {
    result = WfpPoolAllocNonPaged(0xA0uLL, 0x6C726241u, &v6);
    if ( result )
      return result;
    v5 = v6;
    *v6 = *(_OWORD *)a1;
    v5[1] = *(_OWORD *)(a1 + 16);
    v5[2] = *(_OWORD *)(a1 + 32);
    v5[3] = *(_OWORD *)(a1 + 48);
    v5[4] = *(_OWORD *)(a1 + 64);
    v5[5] = *(_OWORD *)(a1 + 80);
    v5[6] = *(_OWORD *)(a1 + 96);
    v5[7] = *(_OWORD *)(a1 + 112);
    v5[8] = *(_OWORD *)(a1 + 128);
    v5[9] = *(_OWORD *)(a1 + 144);
    *((_DWORD *)v5 + 39) = 1;
    *((_BYTE *)v5 + 152) = 1;
  }
  *a2 = v5;
  return result;
}
