/*
 * XREFs of ?MsgHook@CMenuAgent@@SGJHIJ@Z @ 0x69CE93C0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetMessageFilter@@YGPAUCMBMsgFilter@@XZ @ 0x698CF243 (-GetMessageFilter@@YGPAUCMBMsgFilter@@XZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_OnKey@CMenuAgent@@QAEHI@Z @ 0x69CE9973 (-_OnKey@CMenuAgent@@QAEHI@Z.c)
 */

LRESULT __userpurge CMenuAgent::MsgHook@<edx:eax>(int nCode, WPARAM wParam, LPARAM a3)
{
  LONG v3; // ecx
  LONG v4; // eax
  struct CMBMsgFilter *MessageFilter; // eax
  int v6; // ecx
  WPARAM v8; // [esp-8h] [ebp-1Ch]
  LPARAM v9; // [esp+0h] [ebp-14h]
  tagPOINT Point; // [esp+8h] [ebp-Ch] BYREF

  if ( nCode != 2 )
    return CallNextHookEx(g_menuagent, nCode, wParam, v9);
  switch ( *(_DWORD *)(HIDWORD(wParam) + 4) )
  {
    case 0x100:
      if ( CMenuAgent::_OnKey((CMenuAgent *)&g_menuagent, *(_DWORD *)(HIDWORD(wParam) + 8)) )
        return CallNextHookEx(g_menuagent, nCode, wParam, v9);
LABEL_13:
      dword_69D47E64 = dword_69D47E64 & 0xFFFFFFFE | (*(_DWORD *)(HIDWORD(wParam) + 8) == 27);
      return CallNextHookEx(g_menuagent, nCode, wParam, v9);
    case 0x104:
      goto LABEL_13;
    case 0x11F:
      v6 = *(_DWORD *)(HIDWORD(wParam) + 12);
      dword_69D47E68 = *(__int16 *)(HIDWORD(wParam) + 10);
      dword_69D47E6C = v6;
      break;
    case 0x200:
      v3 = *(__int16 *)(HIDWORD(wParam) + 12);
      v4 = *(__int16 *)(HIDWORD(wParam) + 14);
      Point.x = v3;
      Point.y = v4;
      if ( ::Point != __PAIR64__(v4, v3) )
      {
        ::Point.x = v3;
        ::Point.y = v4;
        MessageFilter = GetMessageFilter();
        GetCursorPos((LPPOINT)((char *)MessageFilter + 348));
        ScreenToClient(dword_69D47E50, &Point);
        HIDWORD(v8) = LOWORD(Point.x) | (LOWORD(Point.y) << 16);
        LODWORD(v8) = *(_DWORD *)(HIDWORD(wParam) + 8);
        SendMessageW(dword_69D47E50, *(_DWORD *)(HIDWORD(wParam) + 4), v8, v9);
      }
      break;
    case 0x201:
    case 0x204:
      dword_69D47E64 &= ~1u;
      break;
  }
  return CallNextHookEx(g_menuagent, nCode, wParam, v9);
}
