/*
 * XREFs of ?_HidePromptText@CMVPEditControl@@AAEXXZ @ 0x69B3C0A9
 * Callers:
 *     ?_OnEditIMEMessage@CMVPEditControl@@AAEJPAUHWND__@@IIJ@Z @ 0x69B3CBA1 (-_OnEditIMEMessage@CMVPEditControl@@AAEJPAUHWND__@@IIJ@Z.c)
 *     ?_OnEditKeyDown@CMVPEditControl@@AAEJIJ@Z @ 0x69B3CBF5 (-_OnEditKeyDown@CMVPEditControl@@AAEJIJ@Z.c)
 *     ?_OnOuterNotify@CMVPEditControl@@AAEJPAUHWND__@@HPAUtagNMHDR@@@Z @ 0x69B3D71D (-_OnOuterNotify@CMVPEditControl@@AAEJPAUHWND__@@HPAUtagNMHDR@@@Z.c)
 *     ?_UpdatePromptString@CMVPEditControl@@AAEXXZ @ 0x69B3E93C (-_UpdatePromptString@CMVPEditControl@@AAEXXZ.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?_AdjustPosition@CMVPEditControl@@AAEXPAU_charrange@@JJJ@Z @ 0x69B3A91D (-_AdjustPosition@CMVPEditControl@@AAEXPAU_charrange@@JJJ@Z.c)
 *     ?_GetPromptCharRange@CMVPEditControl@@AAEXPAU_charrange@@@Z @ 0x69B3BD7A (-_GetPromptCharRange@CMVPEditControl@@AAEXPAU_charrange@@@Z.c)
 *     ?_GetRestorableSelection@CMVPEditControl@@AAEXPAU_charrange@@@Z @ 0x69B3BDD8 (-_GetRestorableSelection@CMVPEditControl@@AAEXPAU_charrange@@@Z.c)
 *     ?_ReplaceSel@CMVPEditControl@@AAEXPBGH@Z @ 0x69B3DE7D (-_ReplaceSel@CMVPEditControl@@AAEXPBGH@Z.c)
 *     ?_SelectPromptText@CMVPEditControl@@AAEXXZ @ 0x69B3E2EC (-_SelectPromptText@CMVPEditControl@@AAEXXZ.c)
 *     ?_SetSelEx@CMVPEditControl@@AAEXPBU_charrange@@@Z @ 0x69B3E32E (-_SetSelEx@CMVPEditControl@@AAEXPBU_charrange@@@Z.c)
 */

void __thiscall CMVPEditControl::_HidePromptText(CMVPEditControl *this)
{
  char v2; // al
  CMVPEditControl *v3; // ecx
  HWND cpMin; // edi
  LONG v5; // esi
  LPARAM v6; // [esp+0h] [ebp-38h]
  LPARAM v7; // [esp+0h] [ebp-38h]
  struct _charrange v8; // [esp+10h] [ebp-28h] BYREF
  char v9; // [esp+1Bh] [ebp-1Dh]
  struct _charrange v10; // [esp+1Ch] [ebp-1Ch] BYREF
  int v11; // [esp+34h] [ebp-4h]

  if ( *((_DWORD *)this + 106) )
  {
    v2 = *((_BYTE *)this + 468);
    v9 = v2;
    if ( v2 < 0 )
    {
      *((_BYTE *)this + 468) = v2 | 2;
      CMVPEditControl::_GetRestorableSelection((HWND *)this, (int)this, &v10);
      CMVPEditControl::_GetPromptCharRange(this, &v8);
      CMVPEditControl::_AdjustPosition(v3, &v10, v8.cpMin, v8.cpMax, 0);
      v8.cpMin = *((_DWORD *)this + 54);
      cpMin = (HWND)v8.cpMin;
      v5 = SendMessageW((HWND)v8.cpMin, 0xB8u, 0LL, v6);
      v8.cpMax = v5;
      v11 = 0;
      CMVPEditControl::_SelectPromptText(this);
      CMVPEditControl::_ReplaceSel(this, &pszSubIdList, 0);
      CMVPEditControl::_SetSelEx(this, &v10);
      *((_BYTE *)this + 468) = *((_BYTE *)this + 468) & 0x7D | v9 & 2;
      v11 = 1;
      SendMessageW(cpMin, 0xB9u, (unsigned int)v5, v7);
    }
  }
}
