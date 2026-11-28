/*
 * XREFs of ?_OnEditMouseMove@CMVPEditControl@@AAEXJ@Z @ 0x69B3CF3D
 * Callers:
 *     ?_EditSubclassProc@CMVPEditControl@@AAEJPAUHWND__@@IIJI@Z @ 0x69B3AFBD (-_EditSubclassProc@CMVPEditControl@@AAEJPAUHWND__@@IIJI@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_CharacterPositionFromPoint@CMVPEditControl@@AAEJUtagPOINT@@@Z @ 0x69B3AA2F (-_CharacterPositionFromPoint@CMVPEditControl@@AAEJUtagPOINT@@@Z.c)
 */

void __userpurge CMVPEditControl::_OnEditMouseMove(HWND *this@<ecx>, int a2@<ebx>, int a3)
{
  char v4; // al
  HWND v5; // [esp-14h] [ebp-28h]
  LPARAM v6; // [esp-4h] [ebp-18h]
  LPARAM v7; // [esp-4h] [ebp-18h]
  tagPOINT Point; // [esp+8h] [ebp-Ch] BYREF

  if ( this[55] )
  {
    LODWORD(v6) = a2;
    GetCursorPos(&Point);
    MapWindowPoints(0, this[54], &Point, 1u);
    if ( (HWND)CMVPEditControl::_CharacterPositionFromPoint((CMVPEditControl *)this, Point) != this[115] )
    {
      v4 = *((_BYTE *)this + 469);
      if ( (v4 & 1) != 0 )
      {
        v5 = this[55];
        *((_BYTE *)this + 469) = v4 & 0xFE;
        SendMessageW(v5, 0x41Cu, 0LL, v6);
        SendMessageW(this[55], 0x401u, 0LL, v7);
      }
    }
    SendMessageW(this[55], 0x401u, 1uLL, v6);
  }
}
