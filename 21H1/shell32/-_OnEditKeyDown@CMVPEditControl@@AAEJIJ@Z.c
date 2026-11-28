/*
 * XREFs of ?_OnEditKeyDown@CMVPEditControl@@AAEJIJ@Z @ 0x69B3CBF5
 * Callers:
 *     ?_EditSubclassProc@CMVPEditControl@@AAEJPAUHWND__@@IIJI@Z @ 0x69B3AFBD (-_EditSubclassProc@CMVPEditControl@@AAEJPAUHWND__@@IIJI@Z.c)
 * Callees:
 *     _DefSubclassProc@16 @ 0x699652D5 (_DefSubclassProc@16.c)
 *     ?_GetPromptCharRange@CMVPEditControl@@AAEXPAU_charrange@@@Z @ 0x69B3BD7A (-_GetPromptCharRange@CMVPEditControl@@AAEXPAU_charrange@@@Z.c)
 *     ?_HidePromptText@CMVPEditControl@@AAEXXZ @ 0x69B3C0A9 (-_HidePromptText@CMVPEditControl@@AAEXXZ.c)
 *     ?_InIMEComposition@CMVPEditControl@@AAEHXZ @ 0x69B3C174 (-_InIMEComposition@CMVPEditControl@@AAEHXZ.c)
 *     ?_OnEditExpandKey@CMVPEditControl@@AAEJH@Z @ 0x69B3CAF2 (-_OnEditExpandKey@CMVPEditControl@@AAEJH@Z.c)
 *     ?_ProtectUndoRedoMessage@CMVPEditControl@@AAEJPAUHWND__@@IIJ@Z @ 0x69B3DC8C (-_ProtectUndoRedoMessage@CMVPEditControl@@AAEJPAUHWND__@@IIJ@Z.c)
 *     ?OnActiveKeyDown@CPropertyControlBase@@IAEHPAUHWND__@@IHI@Z @ 0x69BE77BA (-OnActiveKeyDown@CPropertyControlBase@@IAEHPAUHWND__@@IHI@Z.c)
 */

int __thiscall CMVPEditControl::_OnEditKeyDown(CMVPEditControl *this, HWND hWnd, UINT uMsg)
{
  int v4; // ebx
  HWND v5; // eax
  HWND v6; // ecx
  int v7; // ecx
  BOOL v9; // eax
  bool v10; // zf
  WPARAM v12; // [esp+0h] [ebp-24h]
  LPARAM v13; // [esp+0h] [ebp-24h]
  LPARAM v14; // [esp+8h] [ebp-1Ch] BYREF
  int v15; // [esp+14h] [ebp-10h]
  int v16; // [esp+18h] [ebp-Ch]
  BOOL v17; // [esp+1Ch] [ebp-8h]
  BOOL v18; // [esp+20h] [ebp-4h]

  v4 = 0;
  v5 = (HWND)*((_DWORD *)this + 55);
  if ( v5 )
  {
    SendMessageW(v5, 0x41Cu, 0LL, v12);
    SendMessageW(*((HWND *)this + 55), 0x401u, 0LL, v13);
    *((_BYTE *)this + 469) &= ~1u;
  }
  if ( !CMVPEditControl::_InIMEComposition(this)
    && CPropertyControlBase::OnActiveKeyDown(this, v6, (unsigned int)hWnd, (int)v6, (unsigned int)v6) )
  {
    return v4;
  }
  v15 = 1;
  v18 = GetKeyState(17) < 0;
  v17 = GetKeyState(18) < 0;
  v7 = GetKeyState(16) < 0;
  v16 = v7;
  if ( hWnd == (HWND)37 )
  {
    if ( *((char *)this + 468) >= 0 )
      goto LABEL_29;
    CMVPEditControl::_GetPromptCharRange(this, (struct _charrange *)((char *)&v14 + 4));
    if ( SHIDWORD(v14) > 0 )
      CMVPEditControl::_HidePromptText(this);
LABEL_28:
    v7 = v16;
    goto LABEL_29;
  }
  if ( hWnd == (HWND)75 )
  {
    v9 = v18;
    if ( !v18 )
      return DefSubclassProc(hWnd, uMsg, v12, v14);
    if ( !v17 )
      return CMVPEditControl::_OnEditExpandKey(this, v7);
    goto LABEL_30;
  }
  if ( hWnd == (HWND)89 )
  {
    v9 = v18;
    if ( !v18 )
      return DefSubclassProc(hWnd, uMsg, v12, v14);
    if ( v17 )
      goto LABEL_30;
    if ( (unsigned int)SendMessageW((HWND)*((_DWORD *)this + 54), 0x455u, 0LL, v12) )
      return CMVPEditControl::_ProtectUndoRedoMessage(this, *((HWND *)this + 54), 0x100u, (HWND)0x59, uMsg);
    goto LABEL_28;
  }
  if ( hWnd == (HWND)90 )
  {
    v9 = v18;
    if ( !v18 )
      return DefSubclassProc(hWnd, uMsg, v12, v14);
    if ( v17 )
      goto LABEL_30;
    if ( (unsigned int)SendMessageW((HWND)*((_DWORD *)this + 54), 0xC6u, 0LL, v12) )
      return CMVPEditControl::_ProtectUndoRedoMessage(this, *((HWND *)this + 54), 0x100u, (HWND)0x5A, uMsg);
    goto LABEL_28;
  }
  if ( hWnd != (HWND)113 )
  {
LABEL_29:
    v9 = v18;
LABEL_30:
    if ( !v9 )
      return DefSubclassProc(hWnd, uMsg, v12, v14);
    goto LABEL_31;
  }
  if ( !v18 )
  {
    if ( !v17 )
    {
      v7 ^= 1u;
      return CMVPEditControl::_OnEditExpandKey(this, v7);
    }
    return DefSubclassProc(hWnd, uMsg, v12, v14);
  }
LABEL_31:
  if ( v17 )
    return DefSubclassProc(hWnd, uMsg, v12, v14);
  if ( v7 )
  {
    if ( hWnd == (HWND)65 || hWnd == (HWND)76 )
      goto LABEL_51;
    if ( (unsigned int)hWnd <= 0xBA )
      goto LABEL_52;
    if ( (unsigned int)hWnd <= 0xBC )
      goto LABEL_51;
    v10 = hWnd == (HWND)190;
    goto LABEL_50;
  }
  if ( (unsigned int)hWnd > 0x45 )
  {
    if ( hWnd == (HWND)74 || hWnd == (HWND)76 || hWnd == (HWND)82 )
      goto LABEL_51;
    v10 = (HWND)((char *)hWnd - 82) == (HWND)45;
LABEL_50:
    if ( !v10 )
      goto LABEL_52;
    goto LABEL_51;
  }
  if ( hWnd == (HWND)69
    || hWnd == (HWND)8
    || hWnd == (HWND)46
    || (unsigned int)hWnd > 0x30 && ((unsigned int)hWnd <= 0x32 || hWnd == (HWND)53) )
  {
LABEL_51:
    v15 = 0;
  }
LABEL_52:
  if ( (hWnd != (HWND)187 ? v15 : 0) != 0 )
    return DefSubclassProc(hWnd, uMsg, v12, v14);
  return v4;
}
