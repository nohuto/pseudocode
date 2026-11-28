/*
 * XREFs of ?get_DesiredPosition@SttExperienceManager@@UEAAJPEAW4GameChatOverlayPosition@UI@Gaming@Windows@@@Z @ 0x1803CF520
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall SttExperienceManager::get_DesiredPosition(
        _RTL_CRITICAL_SECTION *this,
        enum Windows::Gaming::UI::GameChatOverlayPosition *a2)
{
  _RTL_CRITICAL_SECTION *v5; // rbx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a2 )
  {
    v5 = this + 5;
    EnterCriticalSection(this + 5);
    *(_DWORD *)a2 = this[3].LockSemaphore;
    if ( v5 )
      LeaveCriticalSection(v5);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x24A,
      (__int64)"shell\\twinui\\sttexperiencemanager\\lib\\sttexperiencemanager.cpp",
      (const char *)0x80004003LL);
    return 2147500035LL;
  }
}
