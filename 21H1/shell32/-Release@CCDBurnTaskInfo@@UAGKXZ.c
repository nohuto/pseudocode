/*
 * XREFs of ?Release@CCDBurnTaskInfo@@UAGKXZ @ 0x69C607C0
 * Callers:
 *     ?EnumCDBurnTasks@@YGJPAUHWND__@@PAUIUnknown@@PAUSFVM_WEBVIEW_TASKSECTION_DATA@@@Z @ 0x69C60662 (-EnumCDBurnTasks@@YGJPAUHWND__@@PAUIUnknown@@PAUSFVM_WEBVIEW_TASKSECTION_DATA@@@Z.c)
 * Callees:
 *     ??_GCCDBurnTaskInfo@@QAEPAXI@Z @ 0x69C605F7 (--_GCCDBurnTaskInfo@@QAEPAXI@Z.c)
 */

signed __int32 __stdcall CCDBurnTaskInfo::Release(CCDBurnTaskInfo *this)
{
  signed __int32 v1; // esi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 5);
  if ( !v1 && this )
    CCDBurnTaskInfo::`scalar deleting destructor'(this, (unsigned int)this);
  return v1;
}
