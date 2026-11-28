/*
 * XREFs of ?Release@CMergedFldrEnum@@UAGKXZ @ 0x69B64E80
 * Callers:
 *     ?CMergedFldrEnum_CreateInstance@@YGJPAVCMergedFolder@@KPAPAUIEnumIDList@@@Z @ 0x69B629ED (-CMergedFldrEnum_CreateInstance@@YGJPAVCMergedFolder@@KPAPAUIEnumIDList@@@Z.c)
 * Callees:
 *     ??_ECMergedFldrEnum@@MAEPAXI@Z @ 0x69B62380 (--_ECMergedFldrEnum@@MAEPAXI@Z.c)
 */

signed __int32 __stdcall CMergedFldrEnum::Release(CMergedFldrEnum *this)
{
  signed __int32 v1; // esi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 1);
  if ( !v1 && this )
    CMergedFldrEnum::`vector deleting destructor'(this, 1);
  return v1;
}
