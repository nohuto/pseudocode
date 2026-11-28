/*
 * XREFs of ?Release@CBooleanCheckMarkControl@@UAGKXZ @ 0x69B0D8A0
 * Callers:
 *     _CBooleanCheckMarkControl_CreateInstance@12 @ 0x69B10470 (_CBooleanCheckMarkControl_CreateInstance@12.c)
 * Callees:
 *     ??_GCBooleanCheckMarkControl@@EAEPAXI@Z @ 0x69B0CEC0 (--_GCBooleanCheckMarkControl@@EAEPAXI@Z.c)
 */

signed __int32 __stdcall CBooleanCheckMarkControl::Release(CBooleanCheckMarkControl *this)
{
  signed __int32 v1; // esi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 1);
  if ( !v1 && this )
    CBooleanCheckMarkControl::`scalar deleting destructor'(this, 1);
  return v1;
}
