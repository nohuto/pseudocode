/*
 * XREFs of ?_RunThreadMaybeWait@CShellExecute@@AAEX_N@Z @ 0x69905079
 * Callers:
 *     ?ExecuteNormal@CShellExecute@@QAEXPAU_SHELLEXECUTEINFOW@@@Z @ 0x69906A8D (-ExecuteNormal@CShellExecute@@QAEXPAU_SHELLEXECUTEINFOW@@@Z.c)
 * Callees:
 *     ?Release@CShellExecute@@UAGKXZ @ 0x69905400 (-Release@CShellExecute@@UAGKXZ.c)
 *     ?SHProcessMessagesUntilEventsEx@@YGKPAUHWND__@@PAPAXKKKK@Z @ 0x6995B2C4 (-SHProcessMessagesUntilEventsEx@@YGKPAUHWND__@@PAPAXKKKK@Z.c)
 *     ?_ReportWin32@CShellExecute@@AAEHK@Z @ 0x69974823 (-_ReportWin32@CShellExecute@@AAEHK@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CShellExecute::_RunThreadMaybeWait(CShellExecute *this, bool a2)
{
  HANDLE EventW; // eax
  DWORD LastError; // eax
  unsigned int v5; // [esp+0h] [ebp-18h]
  unsigned int v6; // [esp+4h] [ebp-14h]
  HANDLE pHandle[3]; // [esp+8h] [ebp-10h] BYREF

  _InterlockedIncrement((volatile signed __int32 *)this + 9);
  if ( (!a2 || (EventW = CreateEventW(0, 0, 0, 0), (*((_DWORD *)this + 33) = EventW) != 0))
    && SHCreateThreadWithHandle(
         lambda_62e50c1209dca45694d2cebb415edb5e_::_lambda_invoker_stdcall_,
         this,
         0x974u,
         0,
         pHandle) )
  {
    if ( *((_DWORD *)this + 33) )
    {
      pHandle[1] = *((HANDLE *)this + 33);
      pHandle[2] = pHandle[0];
      SHProcessMessagesUntilEventsEx((HWND)2, (void **)0xFFFFFFFF, 0x1CFFu, 0, v5, v6);
    }
    CloseHandle(pHandle[0]);
  }
  else
  {
    LastError = GetLastError();
    CShellExecute::_ReportWin32(this, LastError);
    CShellExecute::Release(this);
  }
}
