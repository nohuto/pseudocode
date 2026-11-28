/*
 * XREFs of ?_StartCompletion@CAutoComplete@@IAEXHH@Z @ 0x698EEBBB
 * Callers:
 *     ?_EditWndProc@CAutoComplete@@IAEJIIJ@Z @ 0x698C1797 (-_EditWndProc@CAutoComplete@@IAEJIIJ@Z.c)
 *     ?_OnKeyDown@CAutoComplete@@IAEHI@Z @ 0x698C1A1A (-_OnKeyDown@CAutoComplete@@IAEHI@Z.c)
 *     ?ResetEnumerator@CAutoComplete@@UAGJXZ @ 0x69BA1110 (-ResetEnumerator@CAutoComplete@@UAGJXZ.c)
 *     ?UpdatePendingText@CAutoComplete@@UAGJPAG@Z @ 0x69BA1210 (-UpdatePendingText@CAutoComplete@@UAGJPAG@Z.c)
 *     ?_OnChar@CAutoComplete@@IAEJIJ@Z @ 0x69BA2032 (-_OnChar@CAutoComplete@@IAEJIJ@Z.c)
 * Callees:
 *     ?_HideDropDown@CAutoComplete@@IAEXXZ @ 0x698C1B31 (-_HideDropDown@CAutoComplete@@IAEXXZ.c)
 *     ?_StopSearch@CAutoComplete@@IAEXXZ @ 0x698C202D (-_StopSearch@CAutoComplete@@IAEXXZ.c)
 *     ?SetStr@@YGHPAPAGPBG@Z @ 0x698C2216 (-SetStr@@YGHPAPAGPBG@Z.c)
 *     ?_GetEditText@CAutoComplete@@IAEXXZ @ 0x698EECB1 (-_GetEditText@CAutoComplete@@IAEXXZ.c)
 *     _McTemplateU0z_EtwEventWriteTransfer@12 @ 0x69906DFD (_McTemplateU0z_EtwEventWriteTransfer@12.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     _DPA_GetPtr@8 @ 0x699590A0 (_DPA_GetPtr@8.c)
 *     _GetUrlSchemeW@4 @ 0x6996BD02 (_GetUrlSchemeW@4.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ___report_rangecheckfailure @ 0x6997BF4B (___report_rangecheckfailure.c)
 *     __chkstk @ 0x699A8360 (__chkstk.c)
 *     ?_ShowDropDown@CAutoComplete@@IAEXXZ @ 0x69BA29DE (-_ShowDropDown@CAutoComplete@@IAEXXZ.c)
 *     ?_StartSearch@CAutoComplete@@IAEHPBG@Z @ 0x69BA2B16 (-_StartSearch@CAutoComplete@@IAEHPBG@Z.c)
 *     ?_StrCmpLocaleW@CACString@@ABEHKPBGH0H@Z @ 0x69BA2C3D (-_StrCmpLocaleW@CACString@@ABEHKPBGH0H@Z.c)
 *     ?_UpdateCompletion@CAutoComplete@@IAEXPBGHH@Z @ 0x69BA2CCA (-_UpdateCompletion@CAutoComplete@@IAEXPBGHH@Z.c)
 *     ?GetSpecialPrefixLen@CACBackgroundJob@@KGHPBG@Z @ 0x69C5534E (-GetSpecialPrefixLen@CACBackgroundJob@@KGHPBG@Z.c)
 *     ?MatchesSpecialPrefix@CACBackgroundJob@@KGHPBG@Z @ 0x69C553D6 (-MatchesSpecialPrefix@CACBackgroundJob@@KGHPBG@Z.c)
 */

void __thiscall CAutoComplete::_StartCompletion(CAutoComplete *this, int a2, int a3)
{
  unsigned __int16 **v4; // edi
  int v5; // ebx
  const WCHAR *v6; // eax
  PWSTR v7; // eax
  HWND v8; // eax
  unsigned int v9; // eax
  int v10; // eax
  struct _DPA *v11; // ecx
  CACString **Ptr; // eax
  int v13; // eax
  int SpecialPrefixLen; // ecx
  int v15; // eax
  bool v16; // zf
  int v17; // ecx
  int v18; // ebx
  WCHAR v19; // ax
  unsigned int v20; // ebx
  HWND v21; // [esp-10h] [ebp-10C0h]
  _BYTE v22[12]; // [esp-4h] [ebp-10B4h]
  int UrlSchemeW; // [esp+18h] [ebp-1098h]
  int v24; // [esp+1Ch] [ebp-1094h]
  int v25; // [esp+1Ch] [ebp-1094h]
  int nChar; // [esp+20h] [ebp-1090h]
  _BYTE v27[12]; // [esp+24h] [ebp-108Ch] BYREF
  int v28; // [esp+30h] [ebp-1080h]
  int v29; // [esp+34h] [ebp-107Ch]
  WCHAR psz2[2086]; // [esp+60h] [ebp-1050h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0z_EtwEventWriteTransfer(*((_DWORD *)this + 274));
  v4 = (unsigned __int16 **)((char *)this + 1096);
  if ( *((_DWORD *)this + 274) )
    StringCchCopyW(*v4, *(unsigned int *)&v22[4], *(const unsigned __int16 **)&v22[8]);
  CAutoComplete::_GetEditText(this);
  if ( *v4 )
  {
    v5 = lstrlenW(*v4);
    v6 = (const WCHAR *)*((_DWORD *)this + 274);
  }
  else
  {
    v5 = 0;
    v6 = 0;
  }
  v7 = StrStrW(v6, L"\\\\");
  if ( v7 && v7 != *v4 )
  {
LABEL_17:
    CAutoComplete::_HideDropDown(this);
    goto LABEL_18;
  }
  if ( a3 && !v5 && *((_DWORD *)this + 275) >= 2u )
  {
    v5 = 1;
    **v4 = 1;
    (*v4)[1] = 0;
  }
  if ( *((_DWORD *)this + 285) && *v4 && !StrCmpIW(*v4, psz2) )
  {
    if ( !*((_DWORD *)this + 293) || !IsWindowVisible(*((HWND *)this + 293)) )
    {
      v10 = *((_DWORD *)this + 286);
      if ( v10 != -1 && (*((_BYTE *)this + 1160) & 1) != 0 )
      {
        v11 = (struct _DPA *)*((_DWORD *)this + 281);
        if ( v11 )
        {
          if ( *((_DWORD *)this + 287) != v10
            || (*(_DWORD *)v22 = *((_DWORD *)this + 286),
                Ptr = (CACString **)g_pfn_DPA_GetPtr(v11, *(INT_PTR *)v22),
                CACString::_StrCmpLocaleW(Ptr[2], 0x1001u, (PCNZWCH)Ptr[4] + (_DWORD)Ptr[2], -1, *v4, -1)) )
          {
            CAutoComplete::_ShowDropDown(this);
          }
        }
      }
    }
    goto LABEL_18;
  }
  v8 = (HWND)*((_DWORD *)this + 294);
  if ( v8 )
  {
    v9 = SendMessageW(v8, 0x100Cu, 0x2FFFFFFFFuLL, *(LPARAM *)&v22[4]);
    if ( v9 != -1 )
    {
      v28 = 0;
      v21 = (HWND)*((_DWORD *)this + 294);
      v29 = 15;
      SendMessageW(v21, 0x102Bu, __PAIR64__(v27, v9), *(LPARAM *)&v22[4]);
    }
  }
  if ( !v5 )
  {
    if ( !*v4 )
      goto LABEL_18;
    CAutoComplete::_StopSearch(this);
    if ( *v4 )
    {
      SetStr((volatile __int32 *)this + 274, 0);
      *((_DWORD *)this + 275) = 0;
    }
    goto LABEL_17;
  }
  if ( *((_DWORD *)this + 285) )
    v13 = lstrlenW(*((LPCWSTR *)this + 285));
  else
    v13 = 0;
  UrlSchemeW = 0;
  nChar = v13;
  if ( (*((_BYTE *)this + 1160) & 8) != 0 )
  {
    SpecialPrefixLen = CACBackgroundJob::GetSpecialPrefixLen(*(const unsigned __int16 **)&v22[4]);
    v24 = SpecialPrefixLen;
  }
  else
  {
    SpecialPrefixLen = 0;
    v24 = 0;
  }
  v15 = nChar;
  if ( nChar )
  {
    if ( (*((_BYTE *)this + 1156) & 2) == 0 )
    {
      if ( SpecialPrefixLen <= 0
        || SpecialPrefixLen >= v5
        || (v16 = CACBackgroundJob::MatchesSpecialPrefix(*(const unsigned __int16 **)&v22[4]) == 0, v15 = nChar, v16) )
      {
        v16 = StrCmpNIW(*((PCWSTR *)this + 285), *v4, v15) == 0;
        v15 = nChar;
        if ( v16 )
        {
          if ( !StrChrIW(&(*v4)[nChar], 0x5Cu) )
          {
            if ( !StrChrIW(&(*v4)[nChar], 0x2Fu) || (UrlSchemeW = GetUrlSchemeW(*v4), UrlSchemeW != 1) )
            {
              if ( *((_DWORD *)this + 281) )
                CAutoComplete::_UpdateCompletion(this, *v4, v17, a2);
              goto LABEL_18;
            }
          }
          v15 = nChar;
        }
      }
    }
  }
  v25 = v24 + 1;
  if ( (*((_BYTE *)this + 1156) & 2) != 0 )
    v25 = v15 + 1;
  v18 = v5 - 1;
  if ( StringCchCopyW(*v4, *(unsigned int *)&v22[4], *(const unsigned __int16 **)&v22[8]) >= 0 )
  {
    for ( ; v18 > 0; --v18 )
    {
      v19 = psz2[v18];
      if ( v19 == 92 || v19 == 47 && UrlSchemeW == 1 )
        break;
      if ( v18 < v25 )
        break;
    }
    v20 = 2 * v18 + 2;
    if ( v20 >= 0x1048 )
      __report_rangecheckfailure();
    *(WCHAR *)((char *)psz2 + v20) = 0;
    if ( CAutoComplete::_StartSearch(this, psz2) )
      SetStr((volatile __int32 *)this + 285, psz2);
  }
LABEL_18:
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0z_EtwEventWriteTransfer(*v4);
}
