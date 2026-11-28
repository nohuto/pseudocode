/*
 * XREFs of ?SHInitializeInfotipControl@@YGXPAUHWND__@@@Z @ 0x69952841
 * Callers:
 *     ?CreateControl@CListViewHost@@UAGJPAUHWND__@@PAUIListControlHost@@PAUIViewSettings@@@Z @ 0x69951460 (-CreateControl@CListViewHost@@UAGJPAUHWND__@@PAUIListControlHost@@PAUIViewSettings@@@Z.c)
 *     ?_OnInitDialog@CTransferConfirmation@@AAEHPAUHWND__@@IJ@Z @ 0x69BD57E9 (-_OnInitDialog@CTransferConfirmation@@AAEHPAUHWND__@@IJ@Z.c)
 * Callees:
 *     <none>
 */

void __thiscall SHInitializeInfotipControl(HWND this)
{
  WPARAM v2; // [esp-8h] [ebp-14h]
  WPARAM v3; // [esp-8h] [ebp-14h]
  LPARAM v4; // [esp+0h] [ebp-Ch]
  LPARAM v5; // [esp+0h] [ebp-Ch]
  LPARAM v6; // [esp+0h] [ebp-Ch]
  LPARAM v7; // [esp+0h] [ebp-Ch]
  LPARAM v8; // [esp+0h] [ebp-Ch]

  SetWindowPos(this, HWND_MESSAGE|0x2, 0, 0, 0, 0, 0x13u);
  SendMessageW(this, 0x403u, 0x7FFF00000002uLL, v4);
  HIDWORD(v2) = (unsigned __int16)(2 * SendMessageW(this, 0x415u, 3uLL, v5));
  LODWORD(v2) = 3;
  SendMessageW(this, 0x403u, v2, v6);
  HIDWORD(v3) = dword_698435C4;
  LODWORD(v3) = 0;
  SendMessageW(this, 0x41Au, v3, v7);
  SendMessageW(this, 0x418u, 0x12C00000000uLL, v8);
}
