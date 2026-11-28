/*
 * XREFs of ?_ShowPromptText@CMVPEditControl@@AAEXXZ @ 0x69B3E3D0
 * Callers:
 *     ?_UpdatePromptString@CMVPEditControl@@AAEXXZ @ 0x69B3E93C (-_UpdatePromptString@CMVPEditControl@@AAEXXZ.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     ?_PlaceCursorInPromptText@CMVPEditControl@@AAEXXZ @ 0x69B3DB5E (-_PlaceCursorInPromptText@CMVPEditControl@@AAEXXZ.c)
 *     ?_ProtectAndSelectPromptText@CMVPEditControl@@AAEXXZ @ 0x69B3DBE3 (-_ProtectAndSelectPromptText@CMVPEditControl@@AAEXXZ.c)
 *     ?_ReplaceSel@CMVPEditControl@@AAEXPBGH@Z @ 0x69B3DE7D (-_ReplaceSel@CMVPEditControl@@AAEXPBGH@Z.c)
 */

void __thiscall CMVPEditControl::_ShowPromptText(CMVPEditControl *this)
{
  char v2; // al
  HWND v3; // edi
  LPARAM v4; // [esp+0h] [ebp-28h]
  LPARAM v5; // [esp+0h] [ebp-28h]
  unsigned int v6; // [esp+14h] [ebp-14h]
  char v7; // [esp+1Bh] [ebp-Dh]

  if ( *((_DWORD *)this + 106) )
  {
    v2 = *((_BYTE *)this + 468);
    v7 = v2;
    if ( v2 >= 0 )
    {
      v3 = (HWND)*((_DWORD *)this + 54);
      *((_BYTE *)this + 468) = v2 | 2;
      v6 = SendMessageW(v3, 0xB8u, 0LL, v4);
      CMVPEditControl::_ReplaceSel((HWND *)this, *((unsigned __int16 **)this + 106), 0);
      *((_BYTE *)this + 468) |= 0x80u;
      CMVPEditControl::_ProtectAndSelectPromptText(this);
      CMVPEditControl::_PlaceCursorInPromptText(this);
      *((_BYTE *)this + 468) ^= (v7 ^ *((_BYTE *)this + 468)) & 2;
      SendMessageW(v3, 0xB9u, v6, v5);
    }
  }
}
