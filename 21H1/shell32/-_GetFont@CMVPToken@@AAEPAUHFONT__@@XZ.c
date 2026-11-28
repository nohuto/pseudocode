/*
 * XREFs of ?_GetFont@CMVPToken@@AAEPAUHFONT__@@XZ @ 0x69B3BC6F
 * Callers:
 *     ?Draw@CMVPToken@@UAGJKJPAXPAUtagDVTARGETDEVICE@@PAUHDC__@@2PBU_RECTL@@3P6GHK@ZK@Z @ 0x69B391E0 (-Draw@CMVPToken@@UAGJKJPAXPAUtagDVTARGETDEVICE@@PAUHDC__@@2PBU_RECTL@@3P6GHK@ZK@Z.c)
 *     ?GetExtent@CMVPToken@@UAGJKPAUtagSIZE@@@Z @ 0x69B396A0 (-GetExtent@CMVPToken@@UAGJKPAUtagSIZE@@@Z.c)
 * Callees:
 *     <none>
 */

LRESULT __thiscall CMVPToken::_GetFont(CMVPToken *this)
{
  LRESULT result; // rax
  HWND Parent; // eax
  LPARAM v4; // [esp+0h] [ebp-8h]
  LPARAM v5; // [esp+0h] [ebp-8h]

  result = SendMessageW((HWND)*((_DWORD *)this + 11), 0x31u, 0LL, v4);
  if ( !(_DWORD)result )
  {
    Parent = GetParent(*((HWND *)this + 11));
    return SendMessageW(Parent, 0x31u, 0LL, v5);
  }
  return result;
}
