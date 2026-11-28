/*
 * XREFs of ?StaticWorkerWindowMessageThread@GamingOverlayExperienceManager@@CGKPAX@Z @ 0x10275020
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?WorkerWindowMessageThread@GamingOverlayExperienceManager@@AAGKPAXPAUHWND__@@@Z @ 0x102759DA (-WorkerWindowMessageThread@GamingOverlayExperienceManager@@AAGKPAXPAUHWND__@@@Z.c)
 */

DWORD __userpurge GamingOverlayExperienceManager::StaticWorkerWindowMessageThread@<eax>(
        void *a1@<edi>,
        HWND a2@<esi>,
        _DWORD *a3)
{
  unsigned int v4; // [esp+0h] [ebp-Ch]
  const char *v5; // [esp+4h] [ebp-8h]
  GamingOverlayExperienceManager *v6; // [esp+8h] [ebp-4h]
  GamingOverlayExperienceManager *v7; // [esp+8h] [ebp-4h]
  void *retaddr; // [esp+10h] [ebp+4h]

  if ( a3 )
  {
    v7 = (GamingOverlayExperienceManager *)a3[2];
    operator delete(a3);
    return GamingOverlayExperienceManager::WorkerWindowMessageThread(v7, a1, a2);
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
      (void *)0x80004003,
      v4,
      v5,
      (int)v6);
    return 0;
  }
}
