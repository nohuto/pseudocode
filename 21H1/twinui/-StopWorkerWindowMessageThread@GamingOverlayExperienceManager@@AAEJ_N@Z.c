/*
 * XREFs of ?StopWorkerWindowMessageThread@GamingOverlayExperienceManager@@AAEJ_N@Z @ 0x10275204
 * Callers:
 *     ??1GamingOverlayExperienceManager@@EAE@XZ @ 0x1026C213 (--1GamingOverlayExperienceManager@@EAE@XZ.c)
 *     ?StartWorkerWindowMessageThread@GamingOverlayExperienceManager@@AAEJXZ @ 0x10274CD9 (-StartWorkerWindowMessageThread@GamingOverlayExperienceManager@@AAEJXZ.c)
 *     ?WinEventProc@GamingOverlayExperienceManager@@AAGXPAUHWINEVENTHOOK__@@KPAUHWND__@@JJKK@Z @ 0x10275595 (-WinEventProc@GamingOverlayExperienceManager@@AAGXPAUHWINEVENTHOOK__@@KPAUHWND__@@JJKK@Z.c)
 *     ?remove_TargetWindowMoved@GamingOverlayExperienceManager@@UAGJUEventRegistrationToken@@@Z @ 0x10277DA0 (-remove_TargetWindowMoved@GamingOverlayExperienceManager@@UAGJUEventRegistrationToken@@@Z.c)
 * Callees:
 *     ?close_reset@?$resource_policy@PAXP6GHPAX@Z$1?CloseHandle@@YGH0@ZU?$integral_constant@I$0A@@wistd@@PAXPAX$0A@$$T@details@wil@@SGXPAX@Z @ 0x101BBAC6 (-close_reset@-$resource_policy@PAXP6GHPAX@Z$1-CloseHandle@@YGH0@ZU-$integral_constant@I$0A@@wist.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YGXPAXIPBD@Z @ 0x101DB595 (-_Log_GetLastError@in1diag3@details@wil@@YGXPAXIPBD@Z.c)
 *     ?Log_GetLastErrorIfMsg@in1diag3@details@wil@@YA_NPAXIPBD_N1ZZ @ 0x102712DA (-Log_GetLastErrorIfMsg@in1diag3@details@wil@@YA_NPAXIPBD_N1ZZ.c)
 */

int __thiscall GamingOverlayExperienceManager::StopWorkerWindowMessageThread(HANDLE *this, bool a2)
{
  HANDLE v3; // eax
  const char *v4; // eax
  HANDLE v5; // ecx
  void *v7; // [esp+0h] [ebp-Ch]
  unsigned int v8; // [esp+4h] [ebp-8h]
  char *v9; // [esp+8h] [ebp-4h]
  void *retaddr; // [esp+10h] [ebp+4h]

  if ( this[61] )
  {
    if ( !SetEvent(this[61]) )
      wil::details::in1diag3::_Log_GetLastError(
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
        v7,
        v8,
        v9);
    this[61] = 0;
  }
  v3 = this[46];
  if ( v3 && a2 )
  {
    v4 = (const char *)WaitForSingleObject(v3, 0x1388u);
    LOBYTE(v9) = v4 != 0;
    wil::details::in1diag3::Log_GetLastErrorIfMsg(
      (wil::details::in1diag3 *)retaddr,
      (void *)0x6D9,
      (unsigned int)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
      v9,
      (int)"StopWorkerWindowMessageThread Wait Result: 0x%08X",
      v4);
  }
  this[42] = 0;
  v5 = this[46];
  if ( v5 && v5 != (HANDLE)-1 )
    wil::details::resource_policy<void *,int (__stdcall *)(void *),&int CloseHandle(void *),wistd::integral_constant<unsigned int,0>,void *,void *,0,std::nullptr_t>::close_reset(v5);
  this[46] = 0;
  return 0;
}
