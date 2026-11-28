/*
 * XREFs of ?IViewSettings_GetLogicalViewMode@@YG?AW4FOLDERLOGICALVIEWMODE@@PAUIViewSettings@@@Z @ 0x69951F17
 * Callers:
 *     ?SetViewSQMInfo@CDefView@@UAGJK@Z @ 0x69948570 (-SetViewSQMInfo@CDefView@@UAGJK@Z.c)
 *     ?IViewSettings_GetViewMode@@YG?AW4FOLDERVIEWMODE@@PAUIViewSettings@@@Z @ 0x69951EB1 (-IViewSettings_GetViewMode@@YG-AW4FOLDERVIEWMODE@@PAUIViewSettings@@@Z.c)
 *     ?_OnDelayedSQMViewStateChange@CDefView@@AAEJXZ @ 0x6996C0BC (-_OnDelayedSQMViewStateChange@CDefView@@AAEJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

enum FOLDERLOGICALVIEWMODE __thiscall IViewSettings_GetLogicalViewMode(void *this)
{
  enum FOLDERLOGICALVIEWMODE result; // eax
  unsigned int v2; // [esp+0h] [ebp-8h] BYREF

  result = FLVM_FIRST;
  v2 = 1;
  if ( this )
  {
    (*(void (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)this + 20))(
      *(_DWORD *)(*(_DWORD *)this + 20),
      this,
      &v2);
    return v2;
  }
  return result;
}
