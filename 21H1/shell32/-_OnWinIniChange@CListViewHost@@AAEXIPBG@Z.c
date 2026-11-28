/*
 * XREFs of ?_OnWinIniChange@CListViewHost@@AAEXIPBG@Z @ 0x6996AFAF
 * Callers:
 *     ?_ViewSubclassWndProc@CListViewHost@@AAEJPAUHWND__@@IIJ@Z @ 0x6992C910 (-_ViewSubclassWndProc@CListViewHost@@AAEJPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ?SetListViewHost@BatchPositionChangesHelper@@QAEXPAUIListViewHost@@_N@Z @ 0x6992AEB8 (-SetListViewHost@BatchPositionChangesHelper@@QAEXPAUIListViewHost@@_N@Z.c)
 *     ??1BatchPositionChangesHelper@@QAE@XZ @ 0x6992B145 (--1BatchPositionChangesHelper@@QAE@XZ.c)
 *     ?UpdateIconSpacing@CListViewHost@@AAEJXZ @ 0x6994C402 (-UpdateIconSpacing@CListViewHost@@AAEJXZ.c)
 *     ?_UpdateSelectionMode@CListViewHost@@AAEXXZ @ 0x69952709 (-_UpdateSelectionMode@CListViewHost@@AAEXXZ.c)
 *     ?_UpdateUnderlines@CListViewHost@@AAEXXZ @ 0x69952796 (-_UpdateUnderlines@CListViewHost@@AAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x69A396A9 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?RefreshImagesPerWorkArea@CListViewHost@@AAEJXZ @ 0x69C0334B (-RefreshImagesPerWorkArea@CListViewHost@@AAEJXZ.c)
 */

void __userpurge CListViewHost::_OnWinIniChange(
        CListViewHost *this@<ecx>,
        HWND a2@<ebx>,
        unsigned int a3,
        const unsigned __int16 *pszStr1)
{
  int v4; // ebp
  int v6; // eax
  void *refreshed; // eax
  unsigned int v8; // [esp+0h] [ebp-28h]
  const char *v9; // [esp+4h] [ebp-24h]
  int v10; // [esp+8h] [ebp-20h]
  __int16 v11; // [esp+14h] [ebp-14h] BYREF
  int v12; // [esp+18h] [ebp-10h]
  int v13; // [esp+24h] [ebp-4h]

  if ( a3 != 31 )
  {
    if ( a3 )
      goto LABEL_3;
    if ( !pszStr1
      || StrCmpICW(pszStr1, L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\IconUnderline")
      && StrCmpICW(pszStr1, L"ShellState") )
    {
      goto LABEL_5;
    }
  }
  CListViewHost::_UpdateUnderlines(this);
  CListViewHost::_UpdateSelectionMode(this);
LABEL_3:
  if ( a3 == 46 || a3 == 42 )
  {
    refreshed = (void *)CListViewHost::RefreshImagesPerWorkArea(this);
    if ( (int)refreshed < 0 )
      wil::details::in1diag3::_Log_Hr(
        (wil::details::in1diag3 *)"shell\\shell32\\listviewhost.cpp",
        refreshed,
        v8,
        v9,
        v10);
  }
LABEL_5:
  v6 = *((_DWORD *)this + 153);
  if ( (v6 & 0x20) != 0 && (a3 == 13 || a3 == 24) && (v6 & 4) != 0 )
  {
    v11 = 0;
    v12 = 0;
    v13 = 0;
    BatchPositionChangesHelper::SetListViewHost(
      (BatchPositionChangesHelper *)&v11,
      (CListViewHost *)((char *)this + 68),
      0);
    v13 = 1;
    CListViewHost::UpdateIconSpacing(this, a2, v4);
    BatchPositionChangesHelper::~BatchPositionChangesHelper((BatchPositionChangesHelper *)&v11);
  }
}
