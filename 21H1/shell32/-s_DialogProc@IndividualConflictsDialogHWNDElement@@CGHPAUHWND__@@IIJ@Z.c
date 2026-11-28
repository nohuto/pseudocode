/*
 * XREFs of ?s_DialogProc@IndividualConflictsDialogHWNDElement@@CGHPAUHWND__@@IIJ@Z @ 0x69C36A70
 * Callers:
 *     <none>
 * Callees:
 *     ?_DialogProc@IndividualConflictsDialogHWNDElement@@AAEHIIJ@Z @ 0x69C33FFA (-_DialogProc@IndividualConflictsDialogHWNDElement@@AAEHIIJ@Z.c)
 */

int __stdcall IndividualConflictsDialogHWNDElement::s_DialogProc(
        HWND hWnd,
        unsigned int a2,
        unsigned int a3,
        IndividualConflictsDialogHWNDElement *dwNewLong)
{
  int v4; // ebx
  int v5; // ecx
  IndividualConflictsDialogHWNDElement *WindowLongW; // esi

  v4 = 0;
  WindowLongW = (IndividualConflictsDialogHWNDElement *)GetWindowLongW(hWnd, 8);
  if ( a2 == 272 )
  {
    WindowLongW = dwNewLong;
    *((_DWORD *)dwNewLong + 47) = hWnd;
    SetWindowLongW(hWnd, 8, (LONG)dwNewLong);
  }
  if ( WindowLongW )
    return IndividualConflictsDialogHWNDElement::_DialogProc(WindowLongW, a2, a3, v5);
  return v4;
}
