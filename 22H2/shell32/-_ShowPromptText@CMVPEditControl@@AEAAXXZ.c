/*
 * XREFs of ?_ShowPromptText@CMVPEditControl@@AEAAXXZ @ 0x18035645C
 * Callers:
 *     ?_UpdatePromptString@CMVPEditControl@@AEAAXXZ @ 0x180356B6C (-_UpdatePromptString@CMVPEditControl@@AEAAXXZ.c)
 * Callees:
 *     ?_PlaceCursorInPromptText@CMVPEditControl@@AEAAXXZ @ 0x1803559A0 (-_PlaceCursorInPromptText@CMVPEditControl@@AEAAXXZ.c)
 *     ?_ProtectAndSelectPromptText@CMVPEditControl@@AEAAXXZ @ 0x1803559F8 (-_ProtectAndSelectPromptText@CMVPEditControl@@AEAAXXZ.c)
 *     ?_ReplaceSel@CMVPEditControl@@AEAAXPEBGH@Z @ 0x180355D10 (-_ReplaceSel@CMVPEditControl@@AEAAXPEBGH@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CMVPEditControl::_ShowPromptText(CMVPEditControl *this)
{
  char v2; // bp
  HWND v3; // rdi
  unsigned int v4; // [rsp+28h] [rbp-10h]

  if ( *((_QWORD *)this + 80) )
  {
    v2 = *((_BYTE *)this + 704);
    if ( v2 >= 0 )
    {
      *((_BYTE *)this + 704) = v2 | 2;
      v3 = (HWND)*((_QWORD *)this + 44);
      v4 = SendMessageW(v3, 0xB8u, 0LL, 0LL);
      CMVPEditControl::_ReplaceSel((HWND *)this, *((const unsigned __int16 **)this + 80), 0);
      *((_BYTE *)this + 704) |= 0x80u;
      CMVPEditControl::_ProtectAndSelectPromptText(this);
      CMVPEditControl::_PlaceCursorInPromptText(this);
      *((_BYTE *)this + 704) ^= (*((_BYTE *)this + 704) ^ v2) & 2;
      SendMessageW(v3, 0xB9u, v4, 0LL);
    }
  }
}
