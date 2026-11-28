/*
 * XREFs of ?Release@CAutomationCM@@UAGKXZ @ 0x69B87940
 * Callers:
 *     ?Release@CAutomationCM@@W3AGKXZ @ 0x699AEA90 (-Release@CAutomationCM@@W3AGKXZ.c)
 *     ?Release@CAutomationCM@@W7AGKXZ @ 0x699AEAA0 (-Release@CAutomationCM@@W7AGKXZ.c)
 *     ?Release@CAutomationCM@@WBA@AGKXZ @ 0x699AEAB0 (-Release@CAutomationCM@@WBA@AGKXZ.c)
 *     ?Release@CAutomationCM@@WM@AGKXZ @ 0x699AEAC0 (-Release@CAutomationCM@@WM@AGKXZ.c)
 *     _CAutomationCM_CreateInstance@12 @ 0x69B87990 (_CAutomationCM_CreateInstance@12.c)
 * Callees:
 *     ??_GCAutomationCM@@AAEPAXI@Z @ 0x69B87471 (--_GCAutomationCM@@AAEPAXI@Z.c)
 */

signed __int32 __stdcall CAutomationCM::Release(CAutomationCM *this)
{
  signed __int32 v1; // esi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 5);
  if ( !v1 && this )
    CAutomationCM::`scalar deleting destructor'(this, (unsigned int)this);
  return v1;
}
