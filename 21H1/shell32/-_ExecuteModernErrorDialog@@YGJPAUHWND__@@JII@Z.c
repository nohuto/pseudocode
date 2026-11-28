/*
 * XREFs of ?_ExecuteModernErrorDialog@@YGJPAUHWND__@@JII@Z @ 0x69AD6AF5
 * Callers:
 *     _SHExecuteErrorMessageBox@20 @ 0x69AD6C50 (_SHExecuteErrorMessageBox@20.c)
 * Callees:
 *     ?SHProcessMessagesUntilEventsEx@@YGKPAUHWND__@@PAPAXKKKK@Z @ 0x6995B2C4 (-SHProcessMessagesUntilEventsEx@@YGKPAUHWND__@@PAPAXKKKK@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

unsigned int __userpurge _ExecuteModernErrorDialog@<eax>(
        HWND a1@<edx>,
        HWND a2@<ecx>,
        unsigned int *a3@<ebx>,
        HWND Ancestor@<esi>,
        HWND a5,
        int a6,
        unsigned int a7,
        unsigned int a8)
{
  unsigned int v8; // esi
  signed int LastError; // eax
  bool v10; // sf
  unsigned int v12; // [esp+0h] [ebp-28h]
  unsigned int v13; // [esp+4h] [ebp-24h]
  HWND pData[5]; // [esp+8h] [ebp-20h] BYREF
  unsigned int v15; // [esp+1Ch] [ebp-Ch]
  HANDLE pHandle; // [esp+20h] [ebp-8h] BYREF

  pData[1] = a2;
  pData[0] = 0;
  pData[2] = a1;
  pData[3] = (HWND)9741;
  pData[4] = (HWND)9743;
  v15 = 0;
  if ( a2 )
  {
    Ancestor = GetAncestor(a2, 2u);
    if ( IsWindowEnabled(Ancestor) )
    {
      if ( !EnableWindow(Ancestor, 0) )
        pData[0] = Ancestor;
    }
  }
  if ( SHCreateThreadWithHandle((LPTHREAD_START_ROUTINE)_ExecModernErrorDialogThreadProc, pData, 8u, 0, &pHandle) )
  {
    SHProcessMessagesUntilEventsEx(
      &pHandle,
      a3,
      (unsigned int)Ancestor,
      (HWND)1,
      (void **)0xFFFFFFFF,
      0x1CFFu,
      0,
      v12,
      v13);
    CloseHandle(pHandle);
    v8 = v15;
  }
  else
  {
    LastError = GetLastError();
    v8 = LastError;
    v10 = LastError < 0;
    if ( LastError > 0 )
    {
      v8 = (unsigned __int16)LastError | 0x80070000;
      v10 = 1;
    }
    if ( !v10 )
      v8 = -2147467259;
  }
  if ( pData[0] )
    EnableWindow(pData[0], 1);
  return v8;
}
