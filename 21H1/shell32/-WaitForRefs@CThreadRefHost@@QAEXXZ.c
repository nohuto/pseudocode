/*
 * XREFs of ?WaitForRefs@CThreadRefHost@@QAEXXZ @ 0x69A27605
 * Callers:
 *     ??1CProcessAndThreadRefHost@@UAE@XZ @ 0x69A264E4 (--1CProcessAndThreadRefHost@@UAE@XZ.c)
 *     ??_GCThreadRefHost@@UAEPAXI@Z @ 0x69A26590 (--_GCThreadRefHost@@UAEPAXI@Z.c)
 *     ?OpenAs_RunDLLW@@YGXPAUHWND__@@PAUHINSTANCE__@@PBGH@Z @ 0x69A26D10 (-OpenAs_RunDLLW@@YGXPAUHWND__@@PAUHINSTANCE__@@PBGH@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CThreadRefHost::WaitForRefs(CThreadRefHost *this)
{
  int v2; // ecx
  _BYTE v3[28]; // [esp+8h] [ebp-20h] BYREF

  SHSetThreadRef(0);
  v2 = *((_DWORD *)this + 2);
  if ( v2 )
  {
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v2 + 8))(*(_DWORD *)(*(_DWORD *)v2 + 8), v2);
    *((_DWORD *)this + 2) = 0;
  }
  while ( *((_DWORD *)this + 1) )
  {
    if ( GetMessageW((LPMSG)v3, 0, 0, 0) )
    {
      TranslateMessage((const MSG *)v3);
      DispatchMessageW((const MSG *)v3);
    }
  }
}
