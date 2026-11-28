/*
 * XREFs of ?_ProtectAndSelectPromptText@CMVPEditControl@@AAEXXZ @ 0x69B3DBE3
 * Callers:
 *     ?_OnEditThemeChanged@CMVPEditControl@@AAEXPAUHWND__@@@Z @ 0x69B3D17A (-_OnEditThemeChanged@CMVPEditControl@@AAEXPAUHWND__@@@Z.c)
 *     ?_ShowPromptText@CMVPEditControl@@AAEXXZ @ 0x69B3E3D0 (-_ShowPromptText@CMVPEditControl@@AAEXXZ.c)
 * Callees:
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ?_SelectPromptText@CMVPEditControl@@AAEXXZ @ 0x69B3E2EC (-_SelectPromptText@CMVPEditControl@@AAEXXZ.c)
 */

void __thiscall CMVPEditControl::_ProtectAndSelectPromptText(CMVPEditControl *this)
{
  __int128 v2; // [esp-8h] [ebp-84h] BYREF
  int v3; // [esp+8h] [ebp-74h]
  int v4; // [esp+Ch] [ebp-70h]
  int v5; // [esp+18h] [ebp-64h]
  char v6; // [esp+1Ch] [ebp-60h]
  char v7; // [esp+1Dh] [ebp-5Fh]
  char v8[66]; // [esp+1Eh] [ebp-5Eh] BYREF
  __int16 v9; // [esp+60h] [ebp-1Ch]

  CMVPEditControl::_SelectPromptText(this);
  DWORD1(v2) = 116;
  memset((char *)&v2 + 12, 0, *(size_t *)((char *)&v2 + 4));
  HIDWORD(v2) = 116;
  v3 = 1749024786;
  v4 = 2 * (*((_BYTE *)this + 312) != 0) + 16;
  v5 = *((_DWORD *)this + 71);
  v6 = *((_BYTE *)this + 315);
  StringCchCopyW(32, v8, (unsigned __int16 *)this + 160, DWORD2(v2), (const unsigned __int16 *)0x74);
  v9 = *((_WORD *)this + 154);
  v7 = *((_BYTE *)this + 319);
  DWORD1(v2) = (char *)&v2 + 12;
  LODWORD(v2) = 1;
  SendMessageW(*((HWND *)this + 54), 0x444u, v2, *((LPARAM *)&v2 + 1));
}
