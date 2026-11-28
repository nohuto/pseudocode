/*
 * XREFs of ?_WndProc@CRawInputProvider@@AAEJIIJ@Z @ 0x103482CA
 * Callers:
 *     ?s_WndProc@CRawInputProvider@@CGJPAUHWND__@@IIJ@Z @ 0x10348360 (-s_WndProc@CRawInputProvider@@CGJPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ?_OnRawInput@CRawInputProvider@@AAEXPAUHRAWINPUT__@@@Z @ 0x10347DD9 (-_OnRawInput@CRawInputProvider@@AAEXPAUHRAWINPUT__@@@Z.c)
 */

int __thiscall CRawInputProvider::_WndProc(CRawInputProvider *this, UINT Msg, unsigned int wParam, HRAWINPUT wParam_4)
{
  int v4; // esi
  WPARAM v6; // [esp-8h] [ebp-Ch]
  LPARAM _0; // [esp+0h] [ebp-4h]

  HIDWORD(v6) = wParam_4;
  v4 = 0;
  if ( Msg == 255 )
  {
    CRawInputProvider::_OnRawInput(this, wParam_4);
  }
  else
  {
    LODWORD(v6) = wParam;
    return DefWindowProcW((HWND)*((_DWORD *)this + 25), Msg, v6, _0);
  }
  return v4;
}
