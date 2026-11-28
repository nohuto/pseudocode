/*
 * XREFs of ?_SetNextPage@CCDBurn@@AAEXPAUHWND__@@H@Z @ 0x69A33667
 * Callers:
 *     ?_ChangeFilesDlgProc@CCDBurn@@AAEHPAUHWND__@@IIJ@Z @ 0x69A2CCFA (-_ChangeFilesDlgProc@CCDBurn@@AAEHPAUHWND__@@IIJ@Z.c)
 *     ?_DoneDlgProc@CCDBurn@@AAEHPAUHWND__@@IIJ@Z @ 0x69A2DE2D (-_DoneDlgProc@CCDBurn@@AAEHPAUHWND__@@IIJ@Z.c)
 *     ?_PostOperation@CCDBurn@@AAEJPAUHWND__@@@Z @ 0x69A3219D (-_PostOperation@CCDBurn@@AAEJPAUHWND__@@@Z.c)
 *     ?_StartEraseDlgProc@CCDBurn@@AAEHPAUHWND__@@IIJ@Z @ 0x69A33A03 (-_StartEraseDlgProc@CCDBurn@@AAEHPAUHWND__@@IIJ@Z.c)
 *     ?_WaitForMediaDlgProc@CCDBurn@@AAEHPAUHWND__@@IIJ@Z @ 0x69A34962 (-_WaitForMediaDlgProc@CCDBurn@@AAEHPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     <none>
 */

void __thiscall CCDBurn::_SetNextPage(CCDBurn *this, HWND hWnd, int a3)
{
  int v3; // esi
  HWND Parent; // eax
  WPARAM v5; // [esp-8h] [ebp-Ch]
  LPARAM _0; // [esp+0h] [ebp-4h]

  v3 = *((_DWORD *)this + a3 + 175);
  Parent = GetParent(hWnd);
  HIDWORD(v5) = v3;
  LODWORD(v5) = -1;
  SendMessageW(Parent, 0x465u, v5, _0);
  SetWindowLongW(hWnd, 0, -1);
}
