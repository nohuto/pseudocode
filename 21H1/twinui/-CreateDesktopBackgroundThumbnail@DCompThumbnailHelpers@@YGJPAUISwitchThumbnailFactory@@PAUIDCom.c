/*
 * XREFs of ?CreateDesktopBackgroundThumbnail@DCompThumbnailHelpers@@YGJPAUISwitchThumbnailFactory@@PAUIDCompThumbnail@@ABUtagRECT@@PBUtagSIZE@@PAPAU3@@Z @ 0x103BB4F6
 * Callers:
 *     ?RecreateDesktopThumbnail@FacadeWindow@@AAEJXZ @ 0x103BBAA7 (-RecreateDesktopThumbnail@FacadeWindow@@AAEJXZ.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?IsPPIEdition@@YG_NXZ @ 0x101024FE (-IsPPIEdition@@YG_NXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _memset @ 0x10127BEE (_memset.c)
 */

int __userpurge DCompThumbnailHelpers::CreateDesktopBackgroundThumbnail@<eax>(
        int *a1@<ecx>,
        DCompThumbnailHelpers *this,
        struct ISwitchThumbnailFactory *a3,
        struct IDCompThumbnail *a4,
        const struct tagRECT *a5,
        const struct tagSIZE *a6,
        struct IDCompThumbnail **a7)
{
  HWND ShellWindow; // edi
  int v9; // esi
  int v10; // edx
  int v11; // esi
  DWORD SysColor; // eax
  int v14; // [esp-10h] [ebp-254h]
  int v15; // [esp-Ch] [ebp-250h]
  size_t v16; // [esp-4h] [ebp-248h]
  unsigned int v17; // [esp+0h] [ebp-244h]
  const char *v18; // [esp+4h] [ebp-240h]
  int v19; // [esp+8h] [ebp-23Ch]
  _DWORD v21[4]; // [esp+10h] [ebp-234h] BYREF
  tagRECT Rect; // [esp+20h] [ebp-224h] BYREF
  wchar_t pvParam[262]; // [esp+30h] [ebp-214h] BYREF
  int retaddr; // [esp+248h] [ebp+4h]

  *(_DWORD *)a4 = 0;
  LODWORD(v16) = 520;
  memset(pvParam, 0, v16);
  SystemParametersInfoW(0x73u, 0x104u, pvParam, 0);
  if ( pvParam[0] && __wcsicmp(pvParam, L"(None)") && !IsPPIEdition() )
  {
    ShellWindow = GetShellWindow();
    if ( !ShellWindow )
    {
      v9 = -2147019873;
      v10 = 258;
LABEL_10:
      wil::details::in1diag3::Return_Hr(
        v10,
        retaddr,
        (wil::details::in1diag3 *)"Shell\\twinui\\DCompThumbnailFactory\\inc\\DCompThumbnailHelpers.h",
        (void *)v9,
        v17,
        v18,
        v19);
      return v9;
    }
    memset(&Rect, 0, sizeof(Rect));
    GetWindowRect(ShellWindow, &Rect);
    v21[0] = *(_DWORD *)this - Rect.left;
    v21[2] = *((_DWORD *)this + 2) - Rect.left;
    v21[3] = *((_DWORD *)this + 3) - Rect.top;
    v21[1] = *((_DWORD *)this + 1) - Rect.top;
    v9 = (*(int (__thiscall **)(_DWORD, int *, _DWORD, HWND, _DWORD, _DWORD, _DWORD *, GUID *, struct IDCompThumbnail *))(*a1 + 32))(
           *(_DWORD *)(*a1 + 32),
           a1,
           0,
           ShellWindow,
           0,
           0,
           v21,
           &_GUID_47267895_a4f8_4012_9e98_087c619e7cfc,
           a4);
    if ( v9 < 0 )
    {
      v10 = 273;
      goto LABEL_10;
    }
  }
  else
  {
    v11 = *a1;
    v15 = *((_DWORD *)this + 3) - *((_DWORD *)this + 1);
    v14 = *((_DWORD *)this + 2) - *(_DWORD *)this;
    SysColor = GetSysColor(1);
    v9 = (*(int (__thiscall **)(_DWORD, int *, _DWORD, DWORD, int, int, GUID *, struct IDCompThumbnail *))(v11 + 52))(
           *(_DWORD *)(v11 + 52),
           a1,
           0,
           SysColor,
           v14,
           v15,
           &_GUID_47267895_a4f8_4012_9e98_087c619e7cfc,
           a4);
    if ( v9 < 0 )
    {
      v10 = 254;
      goto LABEL_10;
    }
  }
  return v9;
}
