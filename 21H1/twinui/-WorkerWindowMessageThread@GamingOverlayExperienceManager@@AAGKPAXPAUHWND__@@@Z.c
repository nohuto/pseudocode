/*
 * XREFs of ?WorkerWindowMessageThread@GamingOverlayExperienceManager@@AAGKPAXPAUHWND__@@@Z @ 0x102759DA
 * Callers:
 *     ?StaticWorkerWindowMessageThread@GamingOverlayExperienceManager@@CGKPAX@Z @ 0x10275020 (-StaticWorkerWindowMessageThread@GamingOverlayExperienceManager@@CGKPAX@Z.c)
 * Callees:
 *     ?_Log_GetLastError@in1diag3@details@wil@@YGXPAXIPBD@Z @ 0x101DB595 (-_Log_GetLastError@in1diag3@details@wil@@YGXPAXIPBD@Z.c)
 */

unsigned int __userpurge GamingOverlayExperienceManager::WorkerWindowMessageThread@<eax>(
        void *a1@<edx>,
        GamingOverlayExperienceManager *this,
        void *a3,
        HWND a4)
{
  char v4; // bl
  DWORD v5; // eax
  DWORD v6; // eax
  DWORD v7; // eax
  BOOL i; // eax
  void *v10; // [esp+0h] [ebp-28h]
  unsigned int v11; // [esp+4h] [ebp-24h]
  const char *v12[7]; // [esp+8h] [ebp-20h] BYREF
  HANDLE pHandles; // [esp+24h] [ebp-4h] BYREF
  void *retaddr; // [esp+2Ch] [ebp+4h]

  pHandles = a1;
  v4 = 1;
  do
  {
    v5 = MsgWaitForMultipleObjectsEx(1u, &pHandles, 0xFFFFFFFF, 0x1CFFu, 6u);
    if ( !v5 )
    {
      v4 = 0;
      continue;
    }
    v6 = v5 - 1;
    if ( !v6 )
    {
      for ( i = PeekMessageW((LPMSG)v12, 0, 0, 0, 1u); i; i = PeekMessageW((LPMSG)v12, 0, 0, 0, 1u) )
      {
        TranslateMessage((const MSG *)v12);
        DispatchMessageW((const MSG *)v12);
      }
      continue;
    }
    v7 = v6 - 191;
    if ( v7 )
    {
      if ( v7 != 66 )
        break;
    }
  }
  while ( v4 );
  if ( !CloseHandle(pHandles) )
    wil::details::in1diag3::_Log_GetLastError(
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
      v10,
      v11,
      v12[0]);
  if ( !DestroyWindow((HWND)this) )
    wil::details::in1diag3::_Log_GetLastError(
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
      v10,
      v11,
      v12[0]);
  return 0;
}
