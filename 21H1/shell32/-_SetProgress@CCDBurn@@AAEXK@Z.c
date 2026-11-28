/*
 * XREFs of ?_SetProgress@CCDBurn@@AAEXK@Z @ 0x69A336A1
 * Callers:
 *     ?OnBurnUpdate@CCDBurn@@QAGJPAUIDispatch@@0@Z @ 0x69A2A881 (-OnBurnUpdate@CCDBurn@@QAGJPAUIDispatch@@0@Z.c)
 *     ?OnEraseUpdate@CCDBurn@@QAGJPAUIDispatch@@JJ@Z @ 0x69A2AAA7 (-OnEraseUpdate@CCDBurn@@QAGJPAUIDispatch@@JJ@Z.c)
 *     ?_BurnJolietImage@CCDBurn@@AAEJPAUIFileSystemImage@@PAUIDiscFormat2Data@@@Z @ 0x69A2C66E (-_BurnJolietImage@CCDBurn@@AAEJPAUIFileSystemImage@@PAUIDiscFormat2Data@@@Z.c)
 *     ?_CreateFilesystemImage@CCDBurn@@AAEJPAUIDiscFormat2Data@@JPAPAUIFileSystemImage@@@Z @ 0x69A2D580 (-_CreateFilesystemImage@CCDBurn@@AAEJPAUIDiscFormat2Data@@JPAPAUIFileSystemImage@@@Z.c)
 *     ?_EraseDisc@CCDBurn@@AAEJPAUIDiscRecorder2@@@Z @ 0x69A2ECBD (-_EraseDisc@CCDBurn@@AAEJPAUIDiscRecorder2@@@Z.c)
 *     ?_ProgressDlgProc@CCDBurn@@AAEHPAUHWND__@@IIJ@Z @ 0x69A32436 (-_ProgressDlgProc@CCDBurn@@AAEHPAUHWND__@@IIJ@Z.c)
 *     ?_ResetBurnState@CCDBurn@@AAEXXZ @ 0x69A32CB0 (-_ResetBurnState@CCDBurn@@AAEXXZ.c)
 * Callees:
 *     <none>
 */

void __thiscall CCDBurn::_SetProgress(CCDBurn *this, unsigned int wParam)
{
  HWND DlgItem; // eax
  HWND v3; // [esp-8h] [ebp-Ch]
  LPARAM _0; // [esp+0h] [ebp-4h]

  v3 = (HWND)*((_DWORD *)this + 153);
  *((_DWORD *)this + 169) = wParam;
  DlgItem = GetDlgItem(v3, 14683);
  SendMessageW(DlgItem, 0x402u, wParam, _0);
}
