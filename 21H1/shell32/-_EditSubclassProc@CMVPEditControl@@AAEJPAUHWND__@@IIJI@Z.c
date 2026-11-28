/*
 * XREFs of ?_EditSubclassProc@CMVPEditControl@@AAEJPAUHWND__@@IIJI@Z @ 0x69B3AFBD
 * Callers:
 *     ?s_EditSubclassProc@CMVPEditControl@@CGJPAUHWND__@@IIJIK@Z @ 0x69B3EBA0 (-s_EditSubclassProc@CMVPEditControl@@CGJPAUHWND__@@IIJIK@Z.c)
 * Callees:
 *     ?GetFont@CPropertyControlBase@@IAEPAUHFONT__@@PAU2@@Z @ 0x698BEB3C (-GetFont@CPropertyControlBase@@IAEPAUHFONT__@@PAU2@@Z.c)
 *     ?SetProvidedFont@CPropertyControlBase@@IAEXPAUHFONT__@@@Z @ 0x698E0F57 (-SetProvidedFont@CPropertyControlBase@@IAEXPAUHFONT__@@@Z.c)
 *     _RemoveWindowSubclass@12 @ 0x699553CE (_RemoveWindowSubclass@12.c)
 *     _DefSubclassProc@16 @ 0x699652D5 (_DefSubclassProc@16.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     ?_HideMCComplete@CMVPEditControl@@AAEJXZ @ 0x69B3C02C (-_HideMCComplete@CMVPEditControl@@AAEJXZ.c)
 *     ?_OnEditChar@CMVPEditControl@@AAEJIJ@Z @ 0x69B3CA54 (-_OnEditChar@CMVPEditControl@@AAEJIJ@Z.c)
 *     ?_OnEditIMEMessage@CMVPEditControl@@AAEJPAUHWND__@@IIJ@Z @ 0x69B3CBA1 (-_OnEditIMEMessage@CMVPEditControl@@AAEJPAUHWND__@@IIJ@Z.c)
 *     ?_OnEditKeyDown@CMVPEditControl@@AAEJIJ@Z @ 0x69B3CBF5 (-_OnEditKeyDown@CMVPEditControl@@AAEJIJ@Z.c)
 *     ?_OnEditKillFocus@CMVPEditControl@@AAEXPAUHWND__@@0@Z @ 0x69B3CE2A (-_OnEditKillFocus@CMVPEditControl@@AAEXPAUHWND__@@0@Z.c)
 *     ?_OnEditMouseButton@CMVPEditControl@@AAEHIIHH@Z @ 0x69B3CE56 (-_OnEditMouseButton@CMVPEditControl@@AAEHIIHH@Z.c)
 *     ?_OnEditMouseMove@CMVPEditControl@@AAEXJ@Z @ 0x69B3CF3D (-_OnEditMouseMove@CMVPEditControl@@AAEXJ@Z.c)
 *     ?_OnEditSize@CMVPEditControl@@AAEXPAUHWND__@@IIJ@Z @ 0x69B3CFEA (-_OnEditSize@CMVPEditControl@@AAEXPAUHWND__@@IIJ@Z.c)
 *     ?_OnEditStyleChanged@CMVPEditControl@@AAEXXZ @ 0x69B3D082 (-_OnEditStyleChanged@CMVPEditControl@@AAEXXZ.c)
 *     ?_OnEditThemeChanged@CMVPEditControl@@AAEXPAUHWND__@@@Z @ 0x69B3D17A (-_OnEditThemeChanged@CMVPEditControl@@AAEXPAUHWND__@@@Z.c)
 *     ?_ProtectUndoRedoMessage@CMVPEditControl@@AAEJPAUHWND__@@IIJ@Z @ 0x69B3DC8C (-_ProtectUndoRedoMessage@CMVPEditControl@@AAEJPAUHWND__@@IIJ@Z.c)
 *     ?HandleExpandCollapse@CPropertyControlBase@@IAEHPAUHWND__@@IIJPAJ@Z @ 0x69BE73EE (-HandleExpandCollapse@CPropertyControlBase@@IAEHPAUHWND__@@IIJPAJ@Z.c)
 */

// local variable allocation has failed, the output may be wrong!
int __thiscall CMVPEditControl::_EditSubclassProc(
        CMVPEditControl *this,
        HWND hWnd,
        unsigned int a3,
        HWND a4,
        UINT uMsg,
        unsigned int a6)
{
  HWND v7; // edi
  HWND v8; // ecx
  int v9; // edi
  int v10; // esi
  unsigned int v12; // [esp-Ch] [ebp-30h]
  unsigned int v13; // [esp-8h] [ebp-2Ch]
  int v14; // [esp-4h] [ebp-28h]
  WPARAM v15; // [esp+0h] [ebp-24h]
  WPARAM v16; // [esp+0h] [ebp-24h]
  LPARAM v17; // [esp+0h] [ebp-24h]
  SUBCLASSPROC v18; // [esp+0h] [ebp-24h]
  LPARAM v19; // [esp+8h] [ebp-1Ch] OVERLAPPED
  int v20[3]; // [esp+14h] [ebp-10h] BYREF
  int v21; // [esp+20h] [ebp-4h]

  v7 = hWnd;
  if ( !CPropertyControlBase::HandleExpandCollapse(this, hWnd, a3, (unsigned int)this, (int)this, v20) )
  {
    if ( a3 <= 0x104 )
    {
      if ( a3 == 260 )
      {
        if ( a4 == (HWND)8
          && (uMsg & 0x20000000) != 0
          && (unsigned int)SendMessageW((HWND)*((_DWORD *)this + 54), 0xC6u, 0LL, v15) )
        {
          return CMVPEditControl::_ProtectUndoRedoMessage(this, hWnd, 0x104u, (HWND)8, uMsg);
        }
        goto LABEL_13;
      }
      if ( a3 <= 0x31 )
      {
        switch ( a3 )
        {
          case 0x31u:
            return (int)CPropertyControlBase::GetFont(this, (HFONT)v8);
          case 2u:
            CMVPEditControl::_HideMCComplete(this);
            *((_DWORD *)this + 12) = SendMessageW((HWND)*((_DWORD *)this + 54), 0xB8u, 0LL, v15);
            RemoveWindowSubclass((HWND)0x100, v18, *(LPARAM *)((char *)&v19 - 4));
            *((_DWORD *)this + 54) = 0;
            v7 = hWnd;
            break;
          case 5u:
            CMVPEditControl::_OnEditSize(this, hWnd, v12, v13, v14);
            break;
          case 7u:
            if ( (*((_BYTE *)this + 468) & 8) == 0 )
              IUnknown_OnFocusChangeIS(*((_DWORD *)this + 1), (char *)this + 12, 1);
            break;
          case 8u:
            CMVPEditControl::_OnEditKillFocus(this, v8, a4);
            break;
          case 0x30u:
            v9 = SendMessageW(hWnd, 0xB8u, 0LL, v15);
            v20[0] = v9;
            v21 = 0;
            CPropertyControlBase::SetProvidedFont((HWND *)this, a4);
            CMVPEditControl::_OnEditStyleChanged(this);
            v10 = DefSubclassProc(a4, uMsg, v16, v19);
            v21 = 1;
            SendMessageW(hWnd, 0xB9u, (unsigned int)v9, v17);
            return v10;
        }
        goto LABEL_13;
      }
      if ( a3 == 135 )
        return 4;
      if ( a3 != 199 )
      {
        if ( a3 == 256 )
          return CMVPEditControl::_OnEditKeyDown(this, a4, uMsg);
        if ( a3 == 258 )
          return CMVPEditControl::_OnEditChar(this, (unsigned int)a4, uMsg);
        goto LABEL_13;
      }
      goto LABEL_50;
    }
    if ( a3 > 0x286 )
    {
      if ( a3 < 0x290 )
        goto LABEL_13;
      if ( a3 > 0x291 )
      {
        if ( a3 != 772 )
        {
          if ( a3 == 794 )
          {
            CMVPEditControl::_OnEditThemeChanged(this, hWnd);
          }
          else if ( a3 == 1108 && (unsigned int)SendMessageW((HWND)*((_DWORD *)this + 54), 0x455u, 0LL, v15) )
          {
            return CMVPEditControl::_ProtectUndoRedoMessage(this, hWnd, a3, a4, uMsg);
          }
          goto LABEL_13;
        }
LABEL_50:
        if ( (unsigned int)SendMessageW((HWND)*((_DWORD *)this + 54), 0xC6u, 0LL, v15) )
          return CMVPEditControl::_ProtectUndoRedoMessage(this, hWnd, a3, a4, uMsg);
LABEL_13:
        if ( IsWindow(v7) )
          return DefSubclassProc(a4, uMsg, v15, v19);
        return v20[0];
      }
    }
    else if ( a3 < 0x281 )
    {
      if ( a3 < 0x10D )
        goto LABEL_13;
      if ( a3 > 0x10E )
      {
        if ( a3 == 512 )
        {
          CMVPEditControl::_OnEditMouseMove(this, (int)v8);
        }
        else if ( a3 > 0x200
               && (a3 <= 0x206 || a3 - 523 <= 1)
               && CMVPEditControl::_OnEditMouseButton(this, a3, uMsg, (unsigned __int16)uMsg, HIWORD(uMsg)) )
        {
          return 0;
        }
        goto LABEL_13;
      }
    }
    return CMVPEditControl::_OnEditIMEMessage(this, hWnd, a3, (unsigned int)a4, uMsg);
  }
  return v20[0];
}
