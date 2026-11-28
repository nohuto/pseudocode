/*
 * XREFs of ?SHProcessMessagesUntilEvent@@YGKPAUHWND__@@PAXK@Z @ 0x101B5EB6
 * Callers:
 *     ?_EnsureApplicationActivated@CHostedApplicationActivationManager@@AAEJPBG0PAUIInspectable@@@Z @ 0x101B6210 (-_EnsureApplicationActivated@CHostedApplicationActivationManager@@AAEJPBG0PAUIInspectable@@@Z.c)
 *     ?_WaitForInvokeResult@CSystemToastPrompt@@AAEJXZ @ 0x102FD778 (-_WaitForInvokeResult@CSystemToastPrompt@@AAEJXZ.c)
 *     ??1ComponentUIHostedAppFrame@@EAE@XZ @ 0x10320049 (--1ComponentUIHostedAppFrame@@EAE@XZ.c)
 * Callees:
 *     ?SHProcessMessagesUntilEventsEx@@YGKPAUHWND__@@PAPAXKKKK@Z @ 0x1010B9C9 (-SHProcessMessagesUntilEventsEx@@YGKPAUHWND__@@PAPAXKKKK@Z.c)
 */

unsigned int __userpurge SHProcessMessagesUntilEvent@<eax>(
        unsigned int a1@<edx>,
        unsigned int a2@<ecx>,
        unsigned int a3@<esi>,
        void **a4,
        void *a5,
        unsigned int a6)
{
  HANDLE v7; // [esp+0h] [ebp-4h] BYREF
  unsigned int savedregs; // [esp+4h] [ebp+0h]

  return SHProcessMessagesUntilEventsEx(&v7, a3, (HWND)(a1 != 0), a4, a2, 0, a1, savedregs);
}
