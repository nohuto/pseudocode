/*
 * XREFs of ?_OnOuterCommand@CMVPEditControl@@AAEJPAUHWND__@@H0I@Z @ 0x69B3D329
 * Callers:
 *     ?_OuterWindowProc@CMVPEditControl@@AAEJPAUHWND__@@IIJ@Z @ 0x69B3DA49 (-_OuterWindowProc@CMVPEditControl@@AAEJPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_ExpandSelectedTokens@CMVPEditControl@@AAEXXZ @ 0x69B3B566 (-_ExpandSelectedTokens@CMVPEditControl@@AAEXXZ.c)
 *     ?_SetSelEx@CMVPEditControl@@AAEXPBU_charrange@@@Z @ 0x69B3E32E (-_SetSelEx@CMVPEditControl@@AAEXPBU_charrange@@@Z.c)
 *     ?_UpdateOnUpdate@CMVPEditControl@@AAEJXZ @ 0x69B3E90A (-_UpdateOnUpdate@CMVPEditControl@@AAEJXZ.c)
 */

int __thiscall CMVPEditControl::_OnOuterCommand(HWND *this, HWND hWnd, UINT Msg, HWND a4, unsigned int a5)
{
  WPARAM v6; // [esp-8h] [ebp-24h]
  LPARAM v7; // [esp+0h] [ebp-1Ch]
  struct _charrange v8; // [esp+10h] [ebp-Ch] BYREF

  if ( a5 )
  {
    if ( Msg == 256 && a5 == 1024 )
      return CMVPEditControl::_UpdateOnUpdate((CMVPEditControl *)this);
  }
  else if ( Msg == 177 )
  {
    v8.cpMin = 0;
    v8.cpMax = -1;
    CMVPEditControl::_SetSelEx((CMVPEditControl *)this, &v8);
  }
  else if ( Msg == 400 )
  {
    CMVPEditControl::_ExpandSelectedTokens((CMVPEditControl *)this);
  }
  else if ( Msg - 768 <= 4 )
  {
    SendMessageW(this[54], Msg, 0LL, v7);
  }
  HIDWORD(v6) = a4;
  LODWORD(v6) = (unsigned __int16)a5 | ((unsigned __int16)Msg << 16);
  return DefWindowProcW(hWnd, 0x111u, v6, v7);
}
