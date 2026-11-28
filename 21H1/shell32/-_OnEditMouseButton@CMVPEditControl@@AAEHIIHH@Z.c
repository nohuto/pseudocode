/*
 * XREFs of ?_OnEditMouseButton@CMVPEditControl@@AAEHIIHH@Z @ 0x69B3CE56
 * Callers:
 *     ?_EditSubclassProc@CMVPEditControl@@AAEJPAUHWND__@@IIJI@Z @ 0x69B3AFBD (-_EditSubclassProc@CMVPEditControl@@AAEJPAUHWND__@@IIJI@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_GetPromptCharRange@CMVPEditControl@@AAEXPAU_charrange@@@Z @ 0x69B3BD7A (-_GetPromptCharRange@CMVPEditControl@@AAEXPAU_charrange@@@Z.c)
 *     ?_OnEditDoubleClick@CMVPEditControl@@AAEHHHI@Z @ 0x69B3CA7C (-_OnEditDoubleClick@CMVPEditControl@@AAEHHHI@Z.c)
 *     ?_PlaceCursorInPromptText@CMVPEditControl@@AAEXXZ @ 0x69B3DB5E (-_PlaceCursorInPromptText@CMVPEditControl@@AAEXXZ.c)
 */

int __thiscall CMVPEditControl::_OnEditMouseButton(
        CMVPEditControl *this,
        unsigned int a2,
        unsigned int a3,
        LONG a4,
        LONG a5)
{
  int v6; // edi
  LONG v7; // ebx
  WPARAM v9; // [esp-8h] [ebp-30h]
  WPARAM v10; // [esp-8h] [ebp-30h]
  LPARAM v11; // [esp+0h] [ebp-28h]
  LPARAM v12; // [esp+0h] [ebp-28h]
  struct _charrange v13; // [esp+Ch] [ebp-1Ch] BYREF
  int v14; // [esp+14h] [ebp-14h] BYREF
  int v15; // [esp+18h] [ebp-10h]
  WPARAM wParam; // [esp+1Ch] [ebp-Ch] BYREF

  v6 = 0;
  if ( *((char *)this + 468) < 0 && a2 == 513 )
  {
    v14 = a4;
    v15 = a5;
    HIDWORD(v9) = &v14;
    LODWORD(v9) = 0;
    v7 = SendMessageW((HWND)*((_DWORD *)this + 54), 0xD7u, v9, v11);
    wParam = 0LL;
    HIDWORD(v10) = v7;
    LODWORD(v10) = &wParam;
    SendMessageW(*((HWND *)this + 54), 0xD6u, v10, v12);
    if ( v7 > 0 && (v15 < SHIDWORD(wParam) || v14 < (int)wParam && v15 > SHIDWORD(wParam)) )
      --v7;
    CMVPEditControl::_GetPromptCharRange(this, &v13);
    if ( v7 >= v13.cpMin )
    {
      CMVPEditControl::_PlaceCursorInPromptText(this);
      return 1;
    }
  }
  else if ( a2 == 515 )
  {
    return CMVPEditControl::_OnEditDoubleClick((HWND *)this, a4, a5, (unsigned int)this);
  }
  return v6;
}
