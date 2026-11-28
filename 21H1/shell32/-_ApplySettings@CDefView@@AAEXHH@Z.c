/*
 * XREFs of ?_ApplySettings@CDefView@@AAEXHH@Z @ 0x6991135D
 * Callers:
 *     ?CreateViewWindow3@CDefView@@UAGJPAUIShellBrowser@@PAUIShellView@@KW4FOLDERFLAGS@@2W4FOLDERVIEWMODE@@PBU_GUID@@PBUtagRECT@@PAPAUHWND__@@@Z @ 0x69910B10 (-CreateViewWindow3@CDefView@@UAGJPAUIShellBrowser@@PAUIShellView@@KW4FOLDERFLAGS@@2W4FOLDERVIEWM.c)
 *     ?_ReloadSettings@CDefView@@AAEXW4UPDATE_FLAGS@@@Z @ 0x699655B2 (-_ReloadSettings@CDefView@@AAEXW4UPDATE_FLAGS@@@Z.c)
 *     ?_OnWinIniChange@CDefView@@AAEXIPBG@Z @ 0x6996A7A2 (-_OnWinIniChange@CDefView@@AAEXIPBG@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _GetSearchDepth@8 @ 0x699115B0 (_GetSearchDepth@8.c)
 *     _SHGetSetSettings@12 @ 0x69911620 (_SHGetSetSettings@12.c)
 *     ?RefreshSettings@CListViewHost@@UAGJXZ @ 0x699125B0 (-RefreshSettings@CListViewHost@@UAGJXZ.c)
 *     ?_UpdateColors@CDefView@@AAEXXZ @ 0x69951242 (-_UpdateColors@CDefView@@AAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CDefView::_ApplySettings(CDefView *this, int a2, int a3)
{
  int v4; // esi
  int v5; // ebx
  int v6; // ecx
  int (*v7)(CListViewHost *__hidden); // esi
  CListViewHost *v8; // [esp-4h] [ebp-3Ch]
  void *ppvOut; // [esp+10h] [ebp-28h] BYREF
  struct $D321FDA48A4D82B6F6ABB6499405B63E v10; // [esp+14h] [ebp-24h] BYREF

  SHGetSetSettings(&v10, 0x1800400u, 0);
  if ( a2 || (*(_BYTE *)&v10 & 0x80) != ((*((_DWORD *)this + 113) >> 4) & 0x80) )
  {
    *((_DWORD *)this + 113) ^= (*((_DWORD *)this + 113) ^ (*(_DWORD *)&v10 >> 7 << 11)) & 0x800;
    if ( a3 )
      CDefView::_UpdateColors(this);
  }
  v4 = 0;
  v5 = 136314880;
  if ( SHRegGetBoolValueFromHKCUHKLM(
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
         L"FullRowSelect",
         1) )
  {
    v4 = 0x200000;
  }
  if ( (*((_BYTE *)&v10 + 28) & 8) != 0 )
    v4 |= 0x8000000u;
  if ( (*((_DWORD *)this + 221) & 0x1000000) == 0 )
  {
    ppvOut = 0;
    v5 = 153092096;
    if ( IUnknown_QueryService(
           *((IUnknown **)this + 20),
           (const GUID *const)&SID_STopLevelBrowser,
           &_GUID_000214e2_0000_0000_c000_000000000046,
           &ppvOut) >= 0 )
      v4 |= 0x1000000u;
    ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&ppvOut);
  }
  (*(void (__thiscall **)(_DWORD, _DWORD, int, int))(**((_DWORD **)this + 211) + 36))(
    *(_DWORD *)(**((_DWORD **)this + 211) + 36),
    *((_DWORD *)this + 211),
    v5,
    v4);
  GetSearchDepth(*((IUnknown **)this + 20));
  v6 = *((_DWORD *)this + 195);
  if ( v6 )
  {
    v8 = (CListViewHost *)*((_DWORD *)this + 195);
    v7 = *(int (**)(CListViewHost *__hidden))(*(_DWORD *)v6 + 172);
    if ( v7 == CListViewHost::RefreshSettings )
      CListViewHost::RefreshSettings(v8);
    else
      ((void (__thiscall *)(_DWORD, CListViewHost *))v7)(*(_DWORD *)(*(_DWORD *)v6 + 172), v8);
  }
}
