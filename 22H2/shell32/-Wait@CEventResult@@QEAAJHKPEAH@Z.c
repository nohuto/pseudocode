/*
 * XREFs of ?Wait@CEventResult@@QEAAJHKPEAH@Z @ 0x1800AA198
 * Callers:
 *     ?RunTask@CManageLibraryTaskBase@@QEAAJXZ @ 0x180521D14 (-RunTask@CManageLibraryTaskBase@@QEAAJXZ.c)
 * Callees:
 *     ?SHProcessMessagesUntilEvent@@YAKPEAUHWND__@@PEAXK@Z @ 0x1800AA1E8 (-SHProcessMessagesUntilEvent@@YAKPEAUHWND__@@PEAXK@Z.c)
 */

__int64 __fastcall CEventResult::Wait(CEventResult *this, int a2, unsigned int a3, int *a4)
{
  int v4; // ebx
  HWND v6; // rcx
  DWORD v8; // eax

  v4 = 0;
  v6 = (HWND)*((_QWORD *)this + 1);
  if ( a2 )
    v8 = SHProcessMessagesUntilEvent(v6, v6, a3);
  else
    v8 = WaitForSingleObject(v6, a3);
  if ( a4 )
  {
    LOBYTE(v4) = v8 == 258;
    *a4 = v4;
  }
  return *((unsigned int *)this + 4);
}
