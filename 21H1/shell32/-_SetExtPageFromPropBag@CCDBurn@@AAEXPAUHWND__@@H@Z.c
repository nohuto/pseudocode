/*
 * XREFs of ?_SetExtPageFromPropBag@CCDBurn@@AAEXPAUHWND__@@H@Z @ 0x69A3360E
 * Callers:
 *     ?_NameSpeedDlgProc@CCDBurn@@AAEHPAUHWND__@@IIJ@Z @ 0x69A31E42 (-_NameSpeedDlgProc@CCDBurn@@AAEHPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_GetExtPageFromPropBag@CCDBurn@@AAEJHPAPAU_PSP@@@Z @ 0x69A3049E (-_GetExtPageFromPropBag@CCDBurn@@AAEJHPAPAU_PSP@@@Z.c)
 */

void __userpurge CCDBurn::_SetExtPageFromPropBag(CCDBurn *hWnd@<ecx>, int a2@<esi>, HWND hWnda, int a4)
{
  struct _PSP *v4; // esi
  HWND Parent; // eax
  WPARAM v6; // [esp-Ch] [ebp-18h]
  LPARAM v7; // [esp-4h] [ebp-10h]
  struct _PSP *v8; // [esp+4h] [ebp-8h] BYREF

  if ( CCDBurn::_GetExtPageFromPropBag(hWnd, 1, &v8) >= 0 )
  {
    LODWORD(v7) = a2;
    v4 = v8;
    Parent = GetParent(hWnda);
    HIDWORD(v6) = v4;
    LODWORD(v6) = -1;
    SendMessageW(Parent, 0x465u, v6, v7);
    SetWindowLongW(hWnda, 0, -1);
  }
}
