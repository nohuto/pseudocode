/*
 * XREFs of ?_WndProc@CCloseSession@@AAGJPAUHWND__@@IIJ@Z @ 0x69C1C61A
 * Callers:
 *     ?s_WndProc@CCloseSession@@CGJPAUHWND__@@IIJ@Z @ 0x69C1C6D0 (-s_WndProc@CCloseSession@@CGJPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     <none>
 */

int __userpurge CCloseSession::_WndProc@<eax>(
        HWND a1@<edx>,
        int a2@<ecx>,
        CCloseSession *this,
        WPARAM wParam,
        unsigned int a5,
        int a6)
{
  int v6; // esi
  DWORD CurrentThreadId; // eax
  _BYTE _FFFFFFFC[12]; // [esp-4h] [ebp-8h]

  v6 = 0;
  if ( this == (CCloseSession *)275 )
  {
    if ( (_DWORD)wParam != 786 )
      return v6;
LABEL_8:
    CurrentThreadId = GetCurrentThreadId();
    PostThreadMessageW(CurrentThreadId, 0x12u, 0LL, *(LPARAM *)&_FFFFFFFC[4]);
    return v6;
  }
  if ( this != (CCloseSession *)1125 )
    return DefWindowProcW(a1, (UINT)this, wParam, *(LPARAM *)&_FFFFFFFC[4]);
  if ( (unsigned int)(HIDWORD(wParam) - 1027) <= 2 && *(_DWORD *)(a2 + 4) )
  {
    *(_DWORD *)_FFFFFFFC = 786;
    KillTimer(a1, *(UINT_PTR *)_FFFFFFFC);
    goto LABEL_8;
  }
  return v6;
}
