/*
 * XREFs of ?OpenAs_RunDLLW@@YGXPAUHWND__@@PAUHINSTANCE__@@PBGH@Z @ 0x69A26D10
 * Callers:
 *     <none>
 * Callees:
 *     ?SHCoInitialize@@YGJXZ @ 0x69913601 (-SHCoInitialize@@YGJXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?WaitForRefs@CThreadRefHost@@QAEXXZ @ 0x69A27605 (-WaitForRefs@CThreadRefHost@@QAEXXZ.c)
 *     ?_OpenWithDialogImmersive@@YGJPAUHWND__@@PBU_openasinfo@@@Z @ 0x69A276AB (-_OpenWithDialogImmersive@@YGJPAUHWND__@@PBU_openasinfo@@@Z.c)
 */

void __stdcall OpenAs_RunDLLW(HWND a1, HINSTANCE a2, LPCWSTR pszPath, int a4)
{
  HRESULT v4; // ebx
  HWND v5; // [esp+0h] [ebp-38h]
  const struct _openasinfo *v6; // [esp+4h] [ebp-34h]
  void **v7; // [esp+1Ch] [ebp-1Ch] BYREF
  LONG pcRef; // [esp+20h] [ebp-18h] BYREF
  IUnknown *ppunk; // [esp+24h] [ebp-14h] BYREF
  int v10; // [esp+34h] [ebp-4h]

  SetProcessDPIAware();
  pcRef = 0;
  v4 = SHCoInitialize();
  ppunk = 0;
  SHCreateThreadRef(&pcRef, &ppunk);
  SHSetThreadRef(ppunk);
  v7 = &CThreadRefHost::`vftable';
  SetProcessReference(ppunk);
  v10 = 0;
  PathIsURLW(pszPath);
  _OpenWithDialogImmersive(v5, v6);
  CThreadRefHost::WaitForRefs((CThreadRefHost *)&v7);
  if ( !v4 )
    CoUninitialize();
  v10 = 1;
  v7 = &CThreadRefHost::`vftable';
  CThreadRefHost::WaitForRefs((CThreadRefHost *)&v7);
}
