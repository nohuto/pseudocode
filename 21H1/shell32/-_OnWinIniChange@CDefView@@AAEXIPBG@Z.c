/*
 * XREFs of ?_OnWinIniChange@CDefView@@AAEXIPBG@Z @ 0x6996A7A2
 * Callers:
 *     ?WndProc@CDefView@@AAEJPAUHWND__@@IIJ@Z @ 0x6993087E (-WndProc@CDefView@@AAEJPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_SetTextFilter@CDefView@@AAEJPBG0W4SET_TEXT_FILTER_FLAGS@@@Z @ 0x698EEFEA (-_SetTextFilter@CDefView@@AAEJPBG0W4SET_TEXT_FILTER_FLAGS@@@Z.c)
 *     ?_ApplySettings@CDefView@@AAEXHH@Z @ 0x6991135D (-_ApplySettings@CDefView@@AAEXHH@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x6991C1F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     ?_SetViewColors@CDefView@@AAEXXZ @ 0x69930406 (-_SetViewColors@CDefView@@AAEXXZ.c)
 *     ?_RefreshView@CDefView@@AAEJW4UPDATE_FLAGS@@@Z @ 0x6996547A (-_RefreshView@CDefView@@AAEJW4UPDATE_FLAGS@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?GetScopeFromSearch@@YGJPAUIShellItem@@PAPAU1@@Z @ 0x69A3F6A2 (-GetScopeFromSearch@@YGJPAUIShellItem@@PAPAU1@@Z.c)
 *     ?_SearchOnTextFilter@CDefView@@AAEJXZ @ 0x69A5136B (-_SearchOnTextFilter@CDefView@@AAEJXZ.c)
 */

void __thiscall CDefView::_OnWinIniChange(CDefView *this, unsigned int a2, const unsigned __int16 *pszStr1)
{
  const WCHAR *v4; // edx
  char *v5; // ecx
  __int16 v6; // ax
  _WORD *v7; // ecx
  int v9; // eax
  struct IShellItem *v10; // [esp+0h] [ebp-34h]
  struct IShellItem **v11; // [esp+4h] [ebp-30h]
  _WORD *v12; // [esp+10h] [ebp-24h]
  void *v13; // [esp+18h] [ebp-1Ch] BYREF
  LPVOID v14; // [esp+1Ch] [ebp-18h] BYREF
  LPVOID pv; // [esp+20h] [ebp-14h] BYREF
  int v16; // [esp+30h] [ebp-4h]

  if ( pszStr1 )
  {
    if ( !StrCmpICW(pszStr1, L"VisualEffects")
      || !StrCmpICW(pszStr1, L"ShellState")
      || !StrCmpICW(pszStr1, L"ShowRecent")
      || !StrCmpICW(pszStr1, L"ShowFrequent") )
    {
      CDefView::_RefreshView((int)this, 0);
    }
    if ( !StrCmpICW(pszStr1, L"SearchOptions") )
    {
      CDefView::_ApplySettings(this, 0, 0);
      if ( *((_DWORD *)this + 164) )
      {
        v13 = 0;
        v16 = 0;
        if ( GetScopeFromSearch(v10, v11) >= 0 )
        {
          v14 = 0;
          LOBYTE(v16) = 1;
          CoTaskMemFree(0);
          v4 = (const WCHAR *)*((_DWORD *)this + 164);
          v5 = (char *)v4;
          pv = (LPVOID)(v4 + 1);
          do
          {
            v6 = *(_WORD *)v5;
            v5 += 2;
          }
          while ( v6 );
          if ( _AllocStringWorker<CTCoAllocPolicy>(v4, (v5 - (_BYTE *)pv) >> 1, (v5 - (_BYTE *)pv) >> 1, (char **)&v14) >= 0 )
          {
            pv = 0;
            LOBYTE(v16) = 2;
            CoTaskMemFree(0);
            v7 = (_WORD *)*((_DWORD *)this + 166);
            v12 = v7 + 1;
            while ( *v7++ )
              ;
            if ( _AllocStringWorker<CTCoAllocPolicy>(*((const WCHAR **)this + 166), v7 - v12, v7 - v12, (char **)&pv) >= 0 )
            {
              v9 = CDefView::_SetTextFilter((int)this, (const WCHAR *)v14, (unsigned __int16 *)pv, 1);
              *((_DWORD *)this + 129) = 0;
              if ( v9 >= 0 )
              {
                SafeRelease<IBrowserProgressSessionProvider>((int *)this + 103);
                (**(void (__thiscall ***)(_DWORD, void *, GUID *, char *))v13)(
                  **(_DWORD **)v13,
                  v13,
                  &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                  (char *)this + 412);
                CDefView::_SearchOnTextFilter(this);
              }
            }
            LOBYTE(v16) = 3;
            CoTaskMemFree(pv);
          }
          LOBYTE(v16) = 4;
          CoTaskMemFree(v14);
        }
        v16 = -1;
        ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v13);
      }
    }
  }
  if ( (*((_DWORD *)this + 113) & 0x10000000) != 0 )
  {
    if ( !pszStr1 )
      goto LABEL_30;
    if ( !StrCmpICW(pszStr1, L"RefreshDesktop") )
    {
      CDefView::_RefreshView((int)this, 0);
      return;
    }
    if ( StrCmpICW(pszStr1, L"BufferedRefresh") )
    {
LABEL_30:
      if ( a2 == 20 || a2 == 21 || a2 == 4161 )
        CDefView::_SetViewColors(this);
    }
    else if ( (*((_DWORD *)this + 113) & 0x8000) == 0 )
    {
      SetTimer(*((HWND *)this + 89), 0x138800000001uLL, 0, (TIMERPROC)v10);
      *((_DWORD *)this + 113) |= 0x8000u;
    }
  }
}
