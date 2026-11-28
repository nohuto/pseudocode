/*
 * XREFs of ?_OnWinIniChangeDesktop@CDefView@@AEAAX_KPEBG@Z @ 0x1800D5498
 * Callers:
 *     ?_OnWinIniChange@CDefView@@AEAAX_KPEBG@Z @ 0x1800D5420 (-_OnWinIniChange@CDefView@@AEAAX_KPEBG@Z.c)
 * Callees:
 *     ?_SetViewColors@CDefView@@AEAAXXZ @ 0x18003D8EC (-_SetViewColors@CDefView@@AEAAXXZ.c)
 *     ?_RefreshView@CDefView@@AEAAJW4UPDATE_FLAGS@@@Z @ 0x1800CB948 (-_RefreshView@CDefView@@AEAAJW4UPDATE_FLAGS@@@Z.c)
 */

void __fastcall CDefView::_OnWinIniChangeDesktop(CDefView *this, __int64 a2, const unsigned __int16 *a3)
{
  __int64 v6; // r8

  if ( !a3 )
    goto LABEL_10;
  if ( !StrCmpICW(a3, L"RefreshDesktop") )
  {
    CDefView::_RefreshView((__int64)this, 0, v6);
    return;
  }
  if ( StrCmpICW(a3, L"BufferedRefresh") )
  {
LABEL_10:
    if ( (unsigned __int64)(a2 - 20) <= 1 || a2 == 4161 )
      CDefView::_SetViewColors((struct IViewSettings **)this);
  }
  else if ( (*((_DWORD *)this + 200) & 0x8000) == 0 )
  {
    SetTimer(*((HWND *)this + 79), 1uLL, 0x1388u, 0LL);
    *((_DWORD *)this + 200) |= 0x8000u;
  }
}
