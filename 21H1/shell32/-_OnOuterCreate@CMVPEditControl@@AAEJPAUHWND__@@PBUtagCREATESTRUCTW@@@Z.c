/*
 * XREFs of ?_OnOuterCreate@CMVPEditControl@@AAEJPAUHWND__@@PBUtagCREATESTRUCTW@@@Z @ 0x69B3D3DA
 * Callers:
 *     ?_OuterWindowProc@CMVPEditControl@@AAEJPAUHWND__@@IIJ@Z @ 0x69B3DA49 (-_OuterWindowProc@CMVPEditControl@@AAEJPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?GetFont@CPropertyControlBase@@IAEPAUHFONT__@@PAU2@@Z @ 0x698BEB3C (-GetFont@CPropertyControlBase@@IAEPAUHFONT__@@PAU2@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_CreateEditWindow@CMVPEditControl@@AAEJPAUHWND__@@PAUtagRECT@@@Z @ 0x69B3AC32 (-_CreateEditWindow@CMVPEditControl@@AAEJPAUHWND__@@PAUtagRECT@@@Z.c)
 *     ?_LoadControlFromIUnknown@CMVPEditControl@@AAEJPAUIUnknown@@@Z @ 0x69B3C66E (-_LoadControlFromIUnknown@CMVPEditControl@@AAEJPAUIUnknown@@@Z.c)
 *     ?_UpdatePromptString@CMVPEditControl@@AAEXXZ @ 0x69B3E93C (-_UpdatePromptString@CMVPEditControl@@AAEXXZ.c)
 *     ?SetAccName@CPropertyControlBase@@IAEXPAUHWND__@@@Z @ 0x69BE789E (-SetAccName@CPropertyControlBase@@IAEXPAUHWND__@@@Z.c)
 */

int __thiscall CMVPEditControl::_OnOuterCreate(CMVPEditControl *this, HWND hWnd, const struct tagCREATESTRUCTW *a3)
{
  int ControlFromIUnknown; // ebx
  HFONT v5; // ecx
  HFONT Font; // eax
  LRESULT v7; // rax
  WPARAM v9; // [esp+0h] [ebp-28h]
  WPARAM v10; // [esp+0h] [ebp-28h]
  LPARAM v11; // [esp+8h] [ebp-20h]
  LPARAM v12; // [esp+8h] [ebp-20h]
  LPARAM v13; // [esp+8h] [ebp-20h]
  LPARAM v14; // [esp+8h] [ebp-20h]
  LPARAM v15; // [esp+8h] [ebp-20h]
  tagRECT Rect; // [esp+14h] [ebp-14h] BYREF

  *((_BYTE *)this + 468) |= 2u;
  *((_DWORD *)this + 16) = hWnd;
  *((_DWORD *)this + 53) = hWnd;
  GetClientRect(hWnd, &Rect);
  ControlFromIUnknown = CMVPEditControl::_CreateEditWindow((HWND *)this, hWnd, &Rect);
  if ( ControlFromIUnknown >= 0 )
  {
    CPropertyControlBase::SetAccName(this, *((HWND *)this + 54));
    SetWindowTheme(*((HWND *)this + 54), *((LPCWSTR *)this + 25), *((LPCWSTR *)this + 26));
    Font = CPropertyControlBase::GetFont(this, v5);
    SendMessageW(*((HWND *)this + 54), 0x30u, (unsigned int)Font, v11);
    HIDWORD(v9) = (char *)this + 236;
    LODWORD(v9) = 0;
    v7 = SendMessageW((HWND)*((_DWORD *)this + 54), 0x43Cu, v9, v12);
    ControlFromIUnknown = (***((int (__fastcall ****)(_DWORD, _DWORD, _DWORD, GUID *, char *))this + 59))(
                            ***((_DWORD ***)this + 59),
                            HIDWORD(v7),
                            *((_DWORD *)this + 59),
                            &_GUID_8cc497c0_a1df_11ce_8098_00aa0047be5d,
                            (char *)this + 240);
    if ( ControlFromIUnknown >= 0 )
    {
      (*(void (__thiscall **)(_DWORD, _DWORD, _DWORD))(**((_DWORD **)this + 60) + 72))(
        *(_DWORD *)(**((_DWORD **)this + 60) + 72),
        *((_DWORD *)this + 60),
        0);
      (*(void (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 60) + 80))(
        *(_DWORD *)(**((_DWORD **)this + 60) + 80),
        *((_DWORD *)this + 60));
      HIDWORD(v10) = (char *)this + 244;
      LODWORD(v10) = 0;
      SendMessageW(*((HWND *)this + 54), 0x446u, v10, v13);
      ControlFromIUnknown = CMVPEditControl::_LoadControlFromIUnknown(
                              (IUnknown **)this,
                              *((struct IUnknown **)this + 56));
      SendMessageW(*((HWND *)this + 54), 0x445u, 0x2C001200000000uLL, v14);
      SendMessageW(*((HWND *)this + 54), 0x441u, 0LL, v15);
      CMVPEditControl::_UpdatePromptString(this);
      (*(void (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 60) + 84))(
        *(_DWORD *)(**((_DWORD **)this + 60) + 84),
        *((_DWORD *)this + 60));
      (*(void (__thiscall **)(_DWORD, _DWORD, _DWORD))(**((_DWORD **)this + 60) + 76))(
        *(_DWORD *)(**((_DWORD **)this + 60) + 76),
        *((_DWORD *)this + 60),
        0);
    }
  }
  *((_BYTE *)this + 468) &= ~2u;
  return ControlFromIUnknown >> 31;
}
