/*
 * XREFs of ?Release@CTasksFolder@@UAGKXZ @ 0x69B83C90
 * Callers:
 *     ?Release@CTasksFolder@@W3AGKXZ @ 0x699AE940 (-Release@CTasksFolder@@W3AGKXZ.c)
 *     ?Release@CTasksFolder@@W7AGKXZ @ 0x699AE950 (-Release@CTasksFolder@@W7AGKXZ.c)
 *     ?Release@CTasksFolder@@WBA@AGKXZ @ 0x699AE960 (-Release@CTasksFolder@@WBA@AGKXZ.c)
 *     ?Release@CTasksFolder@@WBE@AGKXZ @ 0x699AE970 (-Release@CTasksFolder@@WBE@AGKXZ.c)
 *     ?Release@CTasksFolder@@WBI@AGKXZ @ 0x699AE980 (-Release@CTasksFolder@@WBI@AGKXZ.c)
 *     ?Release@CTasksFolder@@WCA@AGKXZ @ 0x699AE990 (-Release@CTasksFolder@@WCA@AGKXZ.c)
 *     ?Release@CTasksFolder@@WM@AGKXZ @ 0x699AE9A0 (-Release@CTasksFolder@@WM@AGKXZ.c)
 *     _CControlPanelTasks_CreateInstance@12 @ 0x69B84D70 (_CControlPanelTasks_CreateInstance@12.c)
 * Callees:
 *     ??_GCTasksFolder@@EAEPAXI@Z @ 0x69B829E4 (--_GCTasksFolder@@EAEPAXI@Z.c)
 */

signed __int32 __stdcall CTasksFolder::Release(CTasksFolder *this)
{
  signed __int32 v1; // esi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 10);
  if ( !v1 && this )
    CTasksFolder::`scalar deleting destructor'(this, 1);
  return v1;
}
