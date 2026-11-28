/*
 * XREFs of ?CreateToolbar@CMenuStaticToolbar@@UAEJPAUHWND__@@@Z @ 0x698D0A40
 * Callers:
 *     ?SetParent@CMenuStaticToolbar@@UAEXPAUHWND__@@@Z @ 0x698D0940 (-SetParent@CMenuStaticToolbar@@UAEXPAUHWND__@@@Z.c)
 * Callees:
 *     ?CreateToolbar@CMenuToolbarBase@@UAEJPAUHWND__@@@Z @ 0x698D0640 (-CreateToolbar@CMenuToolbarBase@@UAEJPAUHWND__@@@Z.c)
 *     ?_RegisterWindow@CNotifySubclassWndProc@@IAEXPAUHWND__@@PBU_ITEMIDLIST_ABSOLUTE@@JHIJPAI@Z @ 0x698D15B9 (-_RegisterWindow@CNotifySubclassWndProc@@IAEXPAUHWND__@@PBU_ITEMIDLIST_ABSOLUTE@@JHIJPAI@Z.c)
 *     ?_SubclassWindow@CNotifySubclassWndProc@@IAEHPAUHWND__@@I@Z @ 0x698D180C (-_SubclassWindow@CNotifySubclassWndProc@@IAEHPAUHWND__@@I@Z.c)
 *     _SHFusionCreateWindowEx@48 @ 0x699528F7 (_SHFusionCreateWindowEx@48.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_CreatePager@CMenuStaticToolbar@@IAEPAUHWND__@@PAU2@@Z @ 0x69CE74BC (-_CreatePager@CMenuStaticToolbar@@IAEPAUHWND__@@PAU2@@Z.c)
 */

int __thiscall CMenuStaticToolbar::CreateToolbar(CMenuStaticToolbar *this, HWND hWndNewParent)
{
  HWND Pager; // esi
  int v3; // ebx
  HWND Window; // eax
  HWND v6; // ecx
  unsigned int v7; // ecx
  int v8; // esi
  int v9; // eax
  int result; // eax
  bool v11; // sf
  int v12; // [esp-10h] [ebp-40h]
  unsigned int v13; // [esp-Ch] [ebp-3Ch]
  int v14; // [esp-8h] [ebp-38h]
  WPARAM v15; // [esp-8h] [ebp-38h]
  WPARAM v16; // [esp-8h] [ebp-38h]
  unsigned int *v17; // [esp-4h] [ebp-34h]
  LPARAM v18; // [esp+0h] [ebp-30h]
  LPARAM v19; // [esp+0h] [ebp-30h]
  LPARAM v20; // [esp+0h] [ebp-30h]
  LPARAM v21; // [esp+0h] [ebp-30h]
  LPARAM v22; // [esp+0h] [ebp-30h]
  HWND v23; // [esp+10h] [ebp-20h]
  int v24; // [esp+14h] [ebp-1Ch] BYREF
  int v25; // [esp+18h] [ebp-18h]
  _DWORD pvParam[4]; // [esp+1Ch] [ebp-14h] BYREF

  Pager = hWndNewParent;
  v3 = 0;
  v23 = hWndNewParent;
  if ( *((_DWORD *)this + 2) )
  {
    if ( GetParent(*((HWND *)this + 2)) != hWndNewParent )
      SetParent(*((HWND *)this + 2), hWndNewParent);
    return v3;
  }
  if ( *((char *)this + 24) < 0 )
  {
    Pager = CMenuStaticToolbar::_CreatePager(this, hWndNewParent);
    v23 = Pager;
  }
  Window = (HWND)SHFusionCreateWindowEx(
                   0x80u,
                   L"ToolbarWindow32",
                   L"Menu",
                   (8 * (*((_DWORD *)this + 61) & 0x20)) | 0x5600484C,
                   0,
                   0,
                   0,
                   0,
                   Pager,
                   0,
                   g_hinst,
                   0);
  *((_DWORD *)this + 2) = Window;
  if ( Window )
  {
    v6 = (HWND)*((_DWORD *)this + 56);
    if ( v6 )
    {
      HIDWORD(v16) = Window;
      LODWORD(v16) = 0;
      SendMessageW(v6, 0x1401u, v16, v18);
      Window = (HWND)*((_DWORD *)this + 2);
    }
    SendMessageW(Window, 0x41Eu, 0x14uLL, v18);
    SendMessageW(*((HWND *)this + 2), 0x2007u, 6uLL, v19);
    SendMessageW(*((HWND *)this + 2), 0x2005u, 1uLL, v20);
    CNotifySubclassWndProc::_SubclassWindow((SUBCLASSPROC)((char *)this + 200), *((HWND *)this + 2), v7);
    CNotifySubclassWndProc::_RegisterWindow(
      (CMenuStaticToolbar *)((char *)this + 200),
      *((HWND *)this + 2),
      0,
      0x8000,
      v12,
      v13,
      v14,
      v17);
    SendMessageW(*((HWND *)this + 2), 0x2007u, 6uLL, v21);
    SystemParametersInfoW(0x30u, 0x10u, pvParam, 0);
    v24 = pvParam[2] - pvParam[0];
    if ( *((_DWORD *)this + 56) )
    {
      v25 = 32000;
    }
    else
    {
      v8 = 2 * GetSystemMetrics(46);
      v25 = GetSystemMetrics(1) - v8;
    }
    HIDWORD(v15) = &v24;
    LODWORD(v15) = 0;
    SendMessageW(*((HWND *)this + 2), 0x45Du, v15, v22);
    v9 = *((_DWORD *)this + 56);
    if ( v9 )
    {
      SHSetWindowBits(v9, -16, 4, 4);
      SHSetWindowBits(*((_DWORD *)this + 56), -16, 2, 2);
      SHSetWindowBits(*((_DWORD *)this + 56), -16, 1, (*((_DWORD *)this + 21) & 2) == 0);
    }
    SetWindowTheme(*((HWND *)this + 2), &pszSubIdList, &pszSubIdList);
    return CMenuToolbarBase::CreateToolbar(this, v23);
  }
  result = GetLastError();
  v11 = result < 0;
  if ( result > 0 )
  {
    result = (unsigned __int16)result | 0x80070000;
    v11 = result < 0;
  }
  if ( !v11 )
    return -2147467259;
  return result;
}
