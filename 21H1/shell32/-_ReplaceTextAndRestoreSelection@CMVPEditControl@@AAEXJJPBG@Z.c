/*
 * XREFs of ?_ReplaceTextAndRestoreSelection@CMVPEditControl@@AAEXJJPBG@Z @ 0x69B3DF99
 * Callers:
 *     ?_RespondToDelimiter@CMVPEditControl@@AAEXPBG0@Z @ 0x69B3E041 (-_RespondToDelimiter@CMVPEditControl@@AAEXPBG0@Z.c)
 *     ?_RespondToNewFreeText@CMVPEditControl@@AAEXXZ @ 0x69B3E198 (-_RespondToNewFreeText@CMVPEditControl@@AAEXXZ.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?_AdjustPosition@CMVPEditControl@@AAEXPAU_charrange@@JJJ@Z @ 0x69B3A91D (-_AdjustPosition@CMVPEditControl@@AAEXPAU_charrange@@JJJ@Z.c)
 *     ?_GetRestorableSelection@CMVPEditControl@@AAEXPAU_charrange@@@Z @ 0x69B3BDD8 (-_GetRestorableSelection@CMVPEditControl@@AAEXPAU_charrange@@@Z.c)
 *     ?_ReplaceSel@CMVPEditControl@@AAEXPBGH@Z @ 0x69B3DE7D (-_ReplaceSel@CMVPEditControl@@AAEXPBGH@Z.c)
 *     ?_SetSelEx@CMVPEditControl@@AAEXPBU_charrange@@@Z @ 0x69B3E32E (-_SetSelEx@CMVPEditControl@@AAEXPBU_charrange@@@Z.c)
 *     ?_UpdateCurrentText@CMVPEditControl@@AAEJXZ @ 0x69B3E7EE (-_UpdateCurrentText@CMVPEditControl@@AAEJXZ.c)
 */

void __thiscall CMVPEditControl::_ReplaceTextAndRestoreSelection(
        HWND *this,
        LONG a2,
        LONG a3,
        unsigned __int16 *lpString)
{
  int v5; // eax
  CMVPEditControl *v6; // ecx
  LPARAM v7; // [esp+0h] [ebp-3Ch]
  LPARAM v8; // [esp+0h] [ebp-3Ch]
  HWND hWnd; // [esp+10h] [ebp-2Ch]
  unsigned int wParam; // [esp+14h] [ebp-28h]
  struct _charrange v12; // [esp+1Ch] [ebp-20h] BYREF
  struct _charrange v13; // [esp+24h] [ebp-18h] BYREF
  int v14; // [esp+38h] [ebp-4h]

  CMVPEditControl::_GetRestorableSelection(this, (int)lpString, &v12);
  hWnd = this[54];
  wParam = SendMessageW(hWnd, 0xB8u, 0LL, v7);
  v14 = 0;
  v13.cpMin = a2;
  v13.cpMax = a3;
  CMVPEditControl::_SetSelEx((CMVPEditControl *)this, &v13);
  CMVPEditControl::_ReplaceSel(this, lpString, 1u);
  CMVPEditControl::_UpdateCurrentText((CMVPEditControl *)this);
  v5 = lstrlenW(lpString);
  CMVPEditControl::_AdjustPosition(v6, &v12, a2, a3, v5);
  CMVPEditControl::_SetSelEx((CMVPEditControl *)this, &v12);
  v14 = 1;
  SendMessageW(hWnd, 0xB9u, wParam, v8);
}
