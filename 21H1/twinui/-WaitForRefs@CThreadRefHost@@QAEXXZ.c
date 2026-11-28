/*
 * XREFs of ?WaitForRefs@CThreadRefHost@@QAEXXZ @ 0x1035D99E
 * Callers:
 *     s_RunThread @ 0x10117A60 (s_RunThread.c)
 *     ??_GCThreadRefHost@@UAEPAXI@Z @ 0x1035D310 (--_GCThreadRefHost@@UAEPAXI@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

void __thiscall CThreadRefHost::WaitForRefs(CThreadRefHost *this)
{
  int v2; // ecx
  _BYTE v3[28]; // [esp+8h] [ebp-1Ch] BYREF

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
