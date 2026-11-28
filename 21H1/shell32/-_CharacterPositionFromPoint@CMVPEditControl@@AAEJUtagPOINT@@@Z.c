/*
 * XREFs of ?_CharacterPositionFromPoint@CMVPEditControl@@AAEJUtagPOINT@@@Z @ 0x69B3AA2F
 * Callers:
 *     ?_OnEditMouseMove@CMVPEditControl@@AAEXJ@Z @ 0x69B3CF3D (-_OnEditMouseMove@CMVPEditControl@@AAEXJ@Z.c)
 *     ?_OnOuterTTNeedText@CMVPEditControl@@AAEJPAUtagNMTTDISPINFOW@@@Z @ 0x69B3D88A (-_OnOuterTTNeedText@CMVPEditControl@@AAEJPAUtagNMTTDISPINFOW@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall CMVPEditControl::_CharacterPositionFromPoint(CMVPEditControl *this, struct tagPOINT a2)
{
  int v2; // esi
  int v3; // eax
  WPARAM v5; // [esp-8h] [ebp-18h]
  _BYTE v6[12]; // [esp+0h] [ebp-10h] BYREF

  *(struct tagPOINT *)&v6[4] = a2;
  v2 = 0;
  HIDWORD(v5) = &v6[4];
  LODWORD(v5) = 0;
  v3 = SendMessageW((HWND)*((_DWORD *)this + 54), 0xD7u, v5, *(LPARAM *)v6) - 1;
  if ( v3 >= 0 )
    return v3;
  return v2;
}
