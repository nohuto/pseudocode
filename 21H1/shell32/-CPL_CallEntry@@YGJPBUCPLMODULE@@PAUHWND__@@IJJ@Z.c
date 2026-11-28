/*
 * XREFs of ?CPL_CallEntry@@YGJPBUCPLMODULE@@PAUHWND__@@IJJ@Z @ 0x698D667A
 * Callers:
 *     ?_TerminateControl@@YGXPBUCPLMODULE@@PAUCPLITEM@@@Z @ 0x698D5E49 (-_TerminateControl@@YGXPBUCPLMODULE@@PAUCPLITEM@@@Z.c)
 *     ?_InitializeControl@@YGHPBUCPLMODULE@@PAUCPLITEM@@@Z @ 0x698D5EA8 (-_InitializeControl@@YGHPBUCPLMODULE@@PAUCPLITEM@@@Z.c)
 *     ?_InitializeCPLModule@@YGHPAUCPLMODULE@@@Z @ 0x698D651F (-_InitializeCPLModule@@YGHPAUCPLMODULE@@@Z.c)
 *     ?_TerminateCPLModule@@YGXPAUCPLMODULE@@@Z @ 0x698D697B (-_TerminateCPLModule@@YGXPAUCPLMODULE@@@Z.c)
 *     ?CPL_SwitchToOrLaunch@@YGHPAUHWND__@@PAUHINSTANCE__@@PBGHK@Z @ 0x69A7EB0A (-CPL_SwitchToOrLaunch@@YGHPAUHWND__@@PAUHINSTANCE__@@PBGHK@Z.c)
 *     ?LoadAndFindApplet@@YGHPAPAUCPLMODULE@@PAPAUHICON__@@PAHPBUCPLEXECINFO@@H@Z @ 0x69A7F07F (-LoadAndFindApplet@@YGHPAPAUCPLMODULE@@PAPAUHICON__@@PAHPBUCPLEXECINFO@@H@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __userpurge CPL_CallEntry@<eax>(
        int a1@<edx>,
        int a2@<ecx>,
        const struct CPLMODULE *a3,
        HWND a4,
        unsigned int a5,
        int a6,
        int a7)
{
  int v9; // esi
  ULONG_PTR v11; // [esp-4h] [ebp-14h]
  ULONG_PTR Cookie; // [esp+8h] [ebp-8h] BYREF

  LODWORD(Cookie) = 0;
  ActivateActCtx(*(HANDLE *)(a2 + 544), &Cookie);
  v9 = (*(int (__thiscall **)(_DWORD, int, const struct CPLMODULE *, HWND, unsigned int))(a2 + 536))(
         *(_DWORD *)(a2 + 536),
         a1,
         a3,
         a4,
         a5);
  if ( (_DWORD)Cookie )
  {
    LODWORD(v11) = Cookie;
    DeactivateActCtx(0, v11);
  }
  return v9;
}
