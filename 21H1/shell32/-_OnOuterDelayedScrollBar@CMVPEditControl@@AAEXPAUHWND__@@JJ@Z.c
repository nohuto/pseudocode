/*
 * XREFs of ?_OnOuterDelayedScrollBar@CMVPEditControl@@AAEXPAUHWND__@@JJ@Z @ 0x69B3D579
 * Callers:
 *     ?_OuterWindowProc@CMVPEditControl@@AAEJPAUHWND__@@IIJ@Z @ 0x69B3DA49 (-_OuterWindowProc@CMVPEditControl@@AAEJPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_InIMEComposition@CMVPEditControl@@AAEHXZ @ 0x69B3C174 (-_InIMEComposition@CMVPEditControl@@AAEHXZ.c)
 */

void __thiscall CMVPEditControl::_OnOuterDelayedScrollBar(CMVPEditControl *this, HWND a2, int a3, int a4)
{
  BOOL v5; // eax
  WPARAM v6; // [esp-8h] [ebp-20h]
  LPARAM v7; // [esp+0h] [ebp-18h] BYREF
  int Rect_4; // [esp+8h] [ebp-10h]
  int Rect_12; // [esp+10h] [ebp-8h]

  if ( (*((_BYTE *)this + 469) & 2) != 0 )
  {
    if ( a4 != *((_DWORD *)this + 112) - *((_DWORD *)this + 110) )
      goto LABEL_10;
    GetWindowRect(*((HWND *)this + 54), (LPRECT)((char *)&v7 + 4));
    v5 = Rect_12 - Rect_4 < *((_DWORD *)this + 112) - *((_DWORD *)this + 110) && (*((_BYTE *)this + 469) & 2) != 0;
    HIDWORD(v6) = v5;
  }
  else
  {
    HIDWORD(v6) = 0;
  }
  LODWORD(v6) = 1;
  SendMessageW(*((HWND *)this + 54), 0x460u, v6, v7);
LABEL_10:
  if ( !CMVPEditControl::_InIMEComposition(this) )
    SendMessageW(*((HWND *)this + 54), 0xB7u, 0LL, v7);
}
