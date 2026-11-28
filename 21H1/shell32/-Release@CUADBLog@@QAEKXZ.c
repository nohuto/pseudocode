/*
 * XREFs of ?Release@CUADBLog@@QAEKXZ @ 0x69C975C5
 * Callers:
 *     ?GetUALogger@@YGJIPBU_GUID@@PAPAVCUADBLog@@@Z @ 0x69918603 (-GetUALogger@@YGJIPBU_GUID@@PAPAVCUADBLog@@@Z.c)
 *     ?CUADBLog_Create@@YGPAVCUADBLog@@XZ @ 0x69918F30 (-CUADBLog_Create@@YGPAVCUADBLog@@XZ.c)
 *     ?CUserAssist_CleanUp@@YGXXZ @ 0x69958A7C (-CUserAssist_CleanUp@@YGXXZ.c)
 *     ??1CRebuildSessionTask@@MAE@XZ @ 0x69C96F2F (--1CRebuildSessionTask@@MAE@XZ.c)
 *     ??1CSnapRTask@@MAE@XZ @ 0x69C96F6A (--1CSnapRTask@@MAE@XZ.c)
 * Callees:
 *     ??_ECUADBLog@@MAEPAXI@Z @ 0x69C970A0 (--_ECUADBLog@@MAEPAXI@Z.c)
 */

signed __int32 __thiscall CUADBLog::Release(CUADBLog *this)
{
  signed __int32 v1; // esi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 287);
  if ( !v1 && this )
    CUADBLog::`vector deleting destructor'(this, 1);
  return v1;
}
