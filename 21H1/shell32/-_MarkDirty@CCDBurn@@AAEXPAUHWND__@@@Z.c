/*
 * XREFs of ?_MarkDirty@CCDBurn@@AAEXPAUHWND__@@@Z @ 0x69A31C3A
 * Callers:
 *     ?s_DlgProc@CCDBurn@@CGHPAUHWND__@@IIJ@Z @ 0x69A34EF0 (-s_DlgProc@CCDBurn@@CGHPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     <none>
 */

void __thiscall CCDBurn::_MarkDirty(CCDBurn *this, HWND hWnd)
{
  HWND Parent; // eax
  LPARAM _0; // [esp+0h] [ebp-4h]

  Parent = GetParent(hWnd);
  SendMessageW(Parent, 0x468u, (unsigned int)hWnd, _0);
  *((_DWORD *)this + 149) = 1;
}
