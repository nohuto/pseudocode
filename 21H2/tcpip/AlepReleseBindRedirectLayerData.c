/*
 * XREFs of AlepReleseBindRedirectLayerData @ 0x1C0132270
 * Callers:
 *     AlepAllocateCloneBindRedirectLayerData @ 0x1C01315A0 (AlepAllocateCloneBindRedirectLayerData.c)
 * Callees:
 *     WfpPoolFree @ 0x1C001C9D0 (WfpPoolFree.c)
 */

unsigned __int64 __fastcall AlepReleseBindRedirectLayerData(volatile signed __int32 *a1)
{
  unsigned __int64 result; // rax
  volatile signed __int32 *v2; // [rsp+30h] [rbp+8h] BYREF

  v2 = a1;
  result = (unsigned int)_InterlockedExchangeAdd(a1 + 39, 0xFFFFFFFF);
  if ( (_DWORD)result == 1 )
    return WfpPoolFree((void **)&v2);
  return result;
}
