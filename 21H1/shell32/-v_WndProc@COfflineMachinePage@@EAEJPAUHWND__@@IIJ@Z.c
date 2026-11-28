/*
 * XREFs of ?v_WndProc@COfflineMachinePage@@EAEJPAUHWND__@@IIJ@Z @ 0x69BFB980
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnableWakeButton@COfflineMachinePage@@AAEX_N@Z @ 0x69BFB404 (-_EnableWakeButton@COfflineMachinePage@@AAEX_N@Z.c)
 *     ?_RemoveComputerFailed@COfflineMachinePage@@AAEXXZ @ 0x69BFB5C6 (-_RemoveComputerFailed@COfflineMachinePage@@AAEXXZ.c)
 */

int __userpurge COfflineMachinePage::v_WndProc@<eax>(
        IUnknown **this@<ecx>,
        unsigned int a2@<esi>,
        HWND hWnd,
        UINT Msg,
        WPARAM wParam)
{
  int v5; // ebx
  unsigned __int16 v7; // ax
  DirectUI::Element *Descendent; // eax
  LPARAM v10; // [esp+0h] [ebp-8h]

  v5 = 0;
  if ( Msg == 275 )
  {
    KillTimer(hWnd, __PAIR64__(a2, wParam));
    if ( (_DWORD)wParam == 1 )
    {
      COfflineMachinePage::_EnableWakeButton((COfflineMachinePage *)(this - 42), 1);
    }
    else if ( (_DWORD)wParam == 2 )
    {
      COfflineMachinePage::_RemoveComputerFailed(this - 42, 0);
    }
  }
  else if ( Msg == 1216 )
  {
    v7 = StrToID(L"wakesection");
    Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)(this - 42), v7);
    if ( Descendent )
      DirectUI::Element::SetLayoutPos(Descendent, -1);
  }
  else
  {
    return DefWindowProcW(hWnd, Msg, wParam, v10);
  }
  return v5;
}
