/*
 * XREFs of ?Release@CUserEventTimer@@UAGKXZ @ 0x69B9F450
 * Callers:
 *     _CUserEventTimer_CreateInstance@12 @ 0x69B9F9A0 (_CUserEventTimer_CreateInstance@12.c)
 * Callees:
 *     ??_GCUserEventTimer@@EAEPAXI@Z @ 0x69B9F220 (--_GCUserEventTimer@@EAEPAXI@Z.c)
 */

signed __int32 __stdcall CUserEventTimer::Release(CUserEventTimer *this)
{
  signed __int32 v1; // esi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 1);
  if ( !v1 && this )
    CUserEventTimer::`scalar deleting destructor'(this, 1);
  return v1;
}
