/*
 * XREFs of ?CreateControl@CListViewHost@@UAGJPAUHWND__@@PAUIListControlHost@@PAUIViewSettings@@@Z @ 0x69951460
 * Callers:
 *     ?_OnCreate@CDefView@@AAEJPAUHWND__@@@Z @ 0x69950FD1 (-_OnCreate@CDefView@@AAEJPAUHWND__@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?SHComputeDPI@@YGXPAUHWND__@@PAH1@Z @ 0x6994C923 (-SHComputeDPI@@YGXPAUHWND__@@PAH1@Z.c)
 *     _SetWindowSubclass@16 @ 0x69951857 (_SetWindowSubclass@16.c)
 *     ?OnSettingsChanged@CListViewHost@@UAGJK@Z @ 0x699518B0 (-OnSettingsChanged@CListViewHost@@UAGJK@Z.c)
 *     _GetFontCharWidth@4 @ 0x6995265E (_GetFontCharWidth@4.c)
 *     ?_UpdateSelectionMode@CListViewHost@@AAEXXZ @ 0x69952709 (-_UpdateSelectionMode@CListViewHost@@AAEXXZ.c)
 *     ?_UpdateUnderlines@CListViewHost@@AAEXXZ @ 0x69952796 (-_UpdateUnderlines@CListViewHost@@AAEXXZ.c)
 *     ?SHInitializeInfotipControl@@YGXPAUHWND__@@@Z @ 0x69952841 (-SHInitializeInfotipControl@@YGXPAUHWND__@@@Z.c)
 *     _SHFusionCreateWindowEx@48 @ 0x699528F7 (_SHFusionCreateWindowEx@48.c)
 *     ?_GetInitialListViewStyle@CListViewHost@@AAEKXZ @ 0x69952AC2 (-_GetInitialListViewStyle@CListViewHost@@AAEKXZ.c)
 *     ?_RegisterViewSettings@CListViewHost@@AAEJPAUIViewSettings@@@Z @ 0x69952B0F (-_RegisterViewSettings@CListViewHost@@AAEJPAUIViewSettings@@@Z.c)
 *     ?IsOS_OS_TERMINALSERVER@@YGHXZ @ 0x69953D8C (-IsOS_OS_TERMINALSERVER@@YGHXZ.c)
 *     ?_AutoSizeColumns@CListViewHost@@AAEXXZ @ 0x6995EB2A (-_AutoSizeColumns@CListViewHost@@AAEXXZ.c)
 *     ?_UnregisterViewSettings@CListViewHost@@AAEXXZ @ 0x6997876B (-_UnregisterViewSettings@CListViewHost@@AAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __stdcall CListViewHost::CreateControl(
        CListViewHost *this,
        HWND a2,
        struct IListControlHost *a3,
        struct IViewSettings *a4)
{
  CListViewHost *v4; // esi
  int result; // eax
  int v6; // edx
  unsigned int InitialListViewStyle; // edi
  DWORD v8; // ecx
  struct HWND__ *Window; // eax
  _DWORD *v10; // edi
  int v11; // eax
  int v12; // edi
  void (__thiscall *v13)(_DWORD, _DWORD, int, int, _DWORD); // ecx
  const WCHAR *v14; // eax
  int v15; // esi
  void (__thiscall *v16)(_DWORD, int, int); // edi
  void *v17; // eax
  int FontCharWidth; // eax
  int (__thiscall *v19)(_DWORD, _DWORD, unsigned int *); // ecx
  void (__thiscall *v20)(_DWORD, _DWORD, unsigned int); // ecx
  int v21; // eax
  int v22; // eax
  int v23; // [esp+30h] [ebp-3Ch]
  int v24; // [esp+30h] [ebp-3Ch]
  WPARAM v25; // [esp+34h] [ebp-38h]
  int v26; // [esp+34h] [ebp-38h]
  int v27; // [esp+34h] [ebp-38h]
  int *v28; // [esp+3Ch] [ebp-30h]
  LPARAM v29; // [esp+3Ch] [ebp-30h]
  LPARAM v30; // [esp+3Ch] [ebp-30h]
  LPARAM v31; // [esp+3Ch] [ebp-30h]
  UINT_PTR v32; // [esp+3Ch] [ebp-30h]
  UINT_PTR v33; // [esp+3Ch] [ebp-30h]
  LPARAM v34; // [esp+3Ch] [ebp-30h]
  UINT_PTR v35; // [esp+3Ch] [ebp-30h]
  int *v36; // [esp+40h] [ebp-2Ch]
  DWORD_PTR v37; // [esp+44h] [ebp-28h]
  DWORD_PTR v38; // [esp+44h] [ebp-28h]
  DWORD_PTR v39; // [esp+44h] [ebp-28h]
  int punk; // [esp+4Ch] [ebp-20h]
  unsigned int v41; // [esp+54h] [ebp-18h] BYREF
  unsigned int v42[4]; // [esp+58h] [ebp-14h] BYREF

  v4 = (CListViewHost *)((char *)this - 36);
  result = CListViewHost::_RegisterViewSettings((CListViewHost *)((char *)this - 36), a4);
  if ( result >= 0 )
  {
    *((_DWORD *)this + 111) = a2;
    IUnknown_Set((IUnknown **)this + 10, (IUnknown *)a3);
    v6 = *((_DWORD *)this + 160);
    *(_DWORD *)(v6 + 8) = *((_DWORD *)this + 111);
    IUnknown_Set((IUnknown **)(v6 + 16), this != (CListViewHost *)36 ? (IUnknown *)this + 7 : 0);
    CListViewHost::OnSettingsChanged((CListViewHost *)((char *)this + 4), 0x10u);
    InitialListViewStyle = CListViewHost::_GetInitialListViewStyle(v4);
    if ( (GetWindowLongW(a2, -20) & 0x400000) != 0 && *((int *)this + 144) >= 0 )
      v8 = 0x2000;
    else
      v8 = 0;
    punk = -2147467259;
    Window = (struct HWND__ *)SHFusionCreateWindowEx(
                                v8,
                                L"SysListView32",
                                L"FolderView",
                                InitialListViewStyle | 0x46001040,
                                0,
                                0,
                                0,
                                0,
                                a2,
                                (HMENU)1,
                                g_hinst,
                                0);
    *((_DWORD *)this + 112) = Window;
    if ( Window
      && (SHComputeDPI((int *)this + 118, Window, 0, v28, v36),
          v10 = (_DWORD *)((char *)this + 476),
          HIDWORD(v25) = (char *)this + 476,
          LODWORD(v25) = &IID_IListView,
          (unsigned int)SendMessageW((HWND)*((_DWORD *)this + 112), 0x10BDu, v25, v29)) )
    {
      punk = 0;
      (*(void (__thiscall **)(_DWORD, _DWORD, char *))(*(_DWORD *)*v10 + 448))(
        *(_DWORD *)(*(_DWORD *)*v10 + 448),
        *v10,
        this != (CListViewHost *)36 ? (char *)this - 28 : 0);
      (*(void (__thiscall **)(_DWORD, _DWORD, char *))(*(_DWORD *)*v10 + 564))(
        *(_DWORD *)(*(_DWORD *)*v10 + 564),
        *v10,
        this != (CListViewHost *)36 ? (char *)this - 24 : 0);
      v11 = *((_DWORD *)this + 144);
      if ( (v11 & 0x20) != 0 )
      {
        v12 = 75514896;
        if ( (unsigned int)GetSystemMetrics(80) > 1 )
          v12 = 75523088;
        if ( !IsOS_OS_TERMINALSERVER() )
          v12 |= 0x10000u;
        v11 = *((_DWORD *)this + 144);
      }
      else
      {
        v12 = -1006550000;
        if ( (v11 & 0x1000000) == 0 )
          v12 = -972995568;
      }
      if ( (v11 & 0x20) == 0 )
        v12 |= 0x1000000u;
      v13 = *(void (__thiscall **)(_DWORD, _DWORD, int, int, _DWORD))(**((_DWORD **)this + 119) + 324);
      v13(v13, *((_DWORD *)this + 119), -1, v12, 0);
      (*(void (__thiscall **)(_DWORD, _DWORD, int, int))(**((_DWORD **)this + 119) + 104))(
        *(_DWORD *)(**((_DWORD **)this + 119) + 104),
        *((_DWORD *)this + 119),
        1,
        1);
      SendMessageW(*((HWND *)this + 112), 0x2009u, (unsigned int)a2, v30);
      v14 = L"Desktop";
      if ( (*((_BYTE *)this + 576) & 0x20) == 0 )
        v14 = L"Explorer";
      SetWindowTheme(*((HWND *)this + 112), v14, 0);
      if ( (*((_BYTE *)this + 576) & 0x20) == 0 )
        SendMessageW(*((HWND *)this + 112), 0x200Cu, 1uLL, v31);
      v15 = *((_DWORD *)this + 147);
      v16 = *(void (__thiscall **)(_DWORD, int, int))(*(_DWORD *)v15 + 92);
      v17 = (void *)SendMessageW((HWND)*((_DWORD *)this + 112), 0x31u, 0LL, v31);
      FontCharWidth = GetFontCharWidth(v17);
      v16(v16, v15, FontCharWidth);
      v19 = *(int (__thiscall **)(_DWORD, _DWORD, unsigned int *))(**((_DWORD **)this + 119) + 560);
      if ( v19(v19, *((_DWORD *)this + 119), v42) >= 0 )
      {
        v20 = *(void (__thiscall **)(_DWORD, _DWORD, unsigned int))(**((_DWORD **)this + 147) + 100);
        v20(v20, *((_DWORD *)this + 147), v42[0] + v42[2]);
      }
      if ( (*(int (__thiscall **)(_DWORD, _DWORD, unsigned int *))(**((_DWORD **)this + 119) + 336))(
             *(_DWORD *)(**((_DWORD **)this + 119) + 336),
             *((_DWORD *)this + 119),
             &v41) >= 0 )
        SHInitializeInfotipControl((HWND)v32);
      *((_DWORD *)this + 144) = 0;
      CListViewHost::OnSettingsChanged((CListViewHost *)((char *)this + 4), 0x393u);
      CListViewHost::_UpdateUnderlines((CListViewHost *)((char *)this - 36));
      CListViewHost::_UpdateSelectionMode((CListViewHost *)((char *)this - 36));
      SetWindowSubclass(0, (SUBCLASSPROC)((char *)this - 36), v32, v37);
      SetWindowSubclass(0, (SUBCLASSPROC)((char *)this - 36), v33, v38);
      v21 = SendMessageW((HWND)*((_DWORD *)this + 112), 0x101Fu, 0LL, 0x10000FFFFFFF0LL);
      SHSetWindowBits(v21, v23, v26, 0x10000);
      if ( (unsigned int)SendMessageW((HWND)*((_DWORD *)this + 112), 0x101Fu, 0LL, v34) )
        SetWindowSubclass(0, (SUBCLASSPROC)((char *)this - 36), v35, v39);
      if ( *((_DWORD *)this + 145) != 4 && (*((_BYTE *)this + 576) & 0x20) == 0 )
      {
        v22 = SendMessageW((HWND)*((_DWORD *)this + 112), 0x101Fu, 0LL, 0x800FFFFFFF0LL);
        SHSetWindowBits(v22, v24, v27, 2048);
        CListViewHost::_AutoSizeColumns((CListViewHost *)((char *)this - 36));
      }
    }
    else
    {
      CListViewHost::_UnregisterViewSettings(v4);
    }
    return punk;
  }
  return result;
}
