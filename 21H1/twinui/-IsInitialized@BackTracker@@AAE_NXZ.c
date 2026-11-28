/*
 * XREFs of ?IsInitialized@BackTracker@@AAE_NXZ @ 0x103823C4
 * Callers:
 *     ?InAppBackResult@BackTracker@@UAGJPAUIApplicationView@@W4InAppBackResponse@@@Z @ 0x10381AC0 (-InAppBackResult@BackTracker@@UAGJPAUIApplicationView@@W4InAppBackResponse@@@Z.c)
 *     ?InvokeBack@BackTracker@@UAGJW4BACK_INVOKE_FLAGS@@@Z @ 0x10381D30 (-InvokeBack@BackTracker@@UAGJW4BACK_INVOKE_FLAGS@@@Z.c)
 * Callees:
 *     <none>
 */

bool __thiscall BackTracker::IsInitialized(BackTracker *this)
{
  int v1; // ecx
  bool result; // al

  v1 = *((_DWORD *)this + 83);
  if ( !v1 )
    return 0;
  result = 1;
  if ( v1 == 1 )
    return 0;
  return result;
}
