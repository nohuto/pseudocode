/*
 * XREFs of ?_FormattedSetContentString@CProgressDialogUI@@AAEXPAVElement@DirectUI@@PBGH@Z @ 0x69BC24B5
 * Callers:
 *     ?_HandleUpdateLocations@CProgressDialogUI@@AAEXW4LOCATIONTYPE@@PAULOCATIONDISPLAYINFO@@@Z @ 0x69BC2911 (-_HandleUpdateLocations@CProgressDialogUI@@AAEXW4LOCATIONTYPE@@PAULOCATIONDISPLAYINFO@@@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_FormatMessageFromId@@YAJHPAGKZZ @ 0x69A61840 (-_FormatMessageFromId@@YAJHPAGKZZ.c)
 */

void __thiscall CProgressDialogUI::_FormattedSetContentString(
        CProgressDialogUI *this,
        struct DirectUI::Element *a2,
        unsigned __int16 *a3,
        int a4)
{
  unsigned int v4; // [esp+0h] [ebp-210h]
  WCHAR Buffer[260]; // [esp+4h] [ebp-20Ch] BYREF

  if ( a4 )
  {
    _FormatMessageFromId(0x808Eu, Buffer, 0x104u, a3);
  }
  else if ( StringCchCopyW(260, (char *)Buffer, a3, v4, *(const unsigned __int16 **)Buffer) < 0 )
  {
    return;
  }
  DirectUI::Element::SetContentString(a2, Buffer);
}
