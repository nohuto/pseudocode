/*
 * XREFs of ?Release@CRemovePropertiesDropTarget@@UAGKXZ @ 0x69B40270
 * Callers:
 *     ?Release@CRemovePropertiesDropTarget@@W7AGKXZ @ 0x699ADB00 (-Release@CRemovePropertiesDropTarget@@W7AGKXZ.c)
 *     _CRemovePropertiesDropTarget_CreateInstance@12 @ 0x69B41D00 (_CRemovePropertiesDropTarget_CreateInstance@12.c)
 * Callees:
 *     ??_GCRemovePropertiesDropTarget@@EAEPAXI@Z @ 0x69B3F6A0 (--_GCRemovePropertiesDropTarget@@EAEPAXI@Z.c)
 */

signed __int32 __stdcall CRemovePropertiesDropTarget::Release(CRemovePropertiesDropTarget *this)
{
  signed __int32 v1; // esi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 3);
  if ( !v1 && this )
    CRemovePropertiesDropTarget::`scalar deleting destructor'(this, 1);
  return v1;
}
