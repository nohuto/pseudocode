/*
 * XREFs of ?ThemeChange@CHardwareButtonFlyout@@QAEXPAUtagRECT@@@Z @ 0x103C24FF
 * Callers:
 *     ?_OnScaleChange@CAudioFlyoutController@@AAEXXZ @ 0x103B75B1 (-_OnScaleChange@CAudioFlyoutController@@AAEXXZ.c)
 *     ?OnEvent@CDUIHost@@UAEXPAUEvent@DirectUI@@@Z @ 0x103C0D20 (-OnEvent@CDUIHost@@UAEXPAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?ChangeWindowPosition@CHardwareButtonFlyout@@QAEXPAUtagRECT@@@Z @ 0x103C01F3 (-ChangeWindowPosition@CHardwareButtonFlyout@@QAEXPAUtagRECT@@@Z.c)
 *     ?ReloadStyleSheet@CHardwareButtonFlyout@@QAEJXZ @ 0x103C15F0 (-ReloadStyleSheet@CHardwareButtonFlyout@@QAEJXZ.c)
 *     ?UseDarkIcons@CHardwareButtonFlyout@@AAEHXZ @ 0x103C289F (-UseDarkIcons@CHardwareButtonFlyout@@AAEHXZ.c)
 *     _IsolationAwareLoadIconWithScaleDown@20 @ 0x103C2E47 (_IsolationAwareLoadIconWithScaleDown@20.c)
 *     ?_BindAlbumArt@CTransportControlsManager@@AAEJXZ @ 0x103C9A34 (-_BindAlbumArt@CTransportControlsManager@@AAEJXZ.c)
 *     ?DUI_SetElementIcon@@YGJPAVElement@DirectUI@@PAUHICON__@@W4ImageRtlMode@@@Z @ 0x103CCE0C (-DUI_SetElementIcon@@YGJPAVElement@DirectUI@@PAUHICON__@@W4ImageRtlMode@@@Z.c)
 */

void __thiscall CHardwareButtonFlyout::ThemeChange(CHardwareButtonFlyout *this, struct tagRECT *a2)
{
  int v3; // edi
  HICON *v4; // ebx
  HICON *v5; // eax
  HICON *v6; // eax
  HICON *v7; // eax
  HICON *v8; // eax
  HICON *v9; // eax
  HICON *v10; // eax
  int v11; // edi
  char *v12; // eax
  HICON v13; // ecx
  CHardwareButtonFlyout *v14; // ecx
  int v15; // eax
  int v16; // edi
  HICON v17; // eax
  HICON v18; // eax
  int v19; // ecx
  int v20; // eax
  CTransportControlsManager *v21; // ecx

  if ( !*((_BYTE *)this + 132) )
    return;
  CHardwareButtonFlyout::ReloadStyleSheet((DirectUI::TouchHWNDElement **)this);
  v3 = ScaleRelativePixelsForDevice(0, 36.0);
  if ( *((_DWORD *)this + 27) )
    DestroyIcon(*((HICON *)this + 27));
  IsolationAwareLoadIconWithScaleDown(v3, v3, (char *)this + 108);
  v4 = (HICON *)((char *)this + 116);
  if ( *((_DWORD *)this + 29) )
    DestroyIcon(*v4);
  IsolationAwareLoadIconWithScaleDown(v3, v3, (char *)this + 116);
  v5 = (HICON *)((char *)this + 112);
  if ( *((_DWORD *)this + 28) )
  {
    DestroyIcon(*v5);
    v5 = (HICON *)((char *)this + 112);
  }
  IsolationAwareLoadIconWithScaleDown(v3, v3, v5);
  v6 = (HICON *)((char *)this + 120);
  if ( *((_DWORD *)this + 30) )
  {
    DestroyIcon(*v6);
    v6 = (HICON *)((char *)this + 120);
  }
  IsolationAwareLoadIconWithScaleDown(v3, v3, v6);
  v7 = (HICON *)((char *)this + 92);
  if ( *((_DWORD *)this + 23) )
  {
    DestroyIcon(*v7);
    v7 = (HICON *)((char *)this + 92);
  }
  IsolationAwareLoadIconWithScaleDown(v3, v3, v7);
  v8 = (HICON *)((char *)this + 100);
  if ( *((_DWORD *)this + 25) )
  {
    DestroyIcon(*v8);
    v8 = (HICON *)((char *)this + 100);
  }
  IsolationAwareLoadIconWithScaleDown(v3, v3, v8);
  v9 = (HICON *)((char *)this + 96);
  if ( *((_DWORD *)this + 24) )
  {
    DestroyIcon(*v9);
    v9 = (HICON *)((char *)this + 96);
  }
  IsolationAwareLoadIconWithScaleDown(v3, v3, v9);
  v10 = (HICON *)((char *)this + 104);
  if ( *((_DWORD *)this + 26) )
  {
    DestroyIcon(*v10);
    v10 = (HICON *)((char *)this + 104);
  }
  IsolationAwareLoadIconWithScaleDown(v3, v3, v10);
  v11 = ScaleRelativePixelsForDevice(0, 16.0);
  v12 = (char *)this + 124;
  v13 = (HICON)*((_DWORD *)this + 31);
  if ( v13 )
  {
    DestroyIcon(v13);
    v12 = (char *)this + 124;
  }
  IsolationAwareLoadIconWithScaleDown(v11, v11, v12);
  if ( *((_DWORD *)this + 32) )
    DestroyIcon(*((HICON *)this + 32));
  IsolationAwareLoadIconWithScaleDown(v11, v11, (char *)this + 128);
  v15 = CHardwareButtonFlyout::UseDarkIcons(v14);
  switch ( *((_DWORD *)this + 51) )
  {
    case 1:
      v16 = *((_DWORD *)this + 48);
      if ( v15 )
        v17 = *v4;
      else
        v17 = (HICON)*((_DWORD *)this + 27);
      goto LABEL_40;
    case 2:
      v16 = *((_DWORD *)this + 48);
      if ( v15 )
        v17 = (HICON)*((_DWORD *)this + 30);
      else
        v17 = (HICON)*((_DWORD *)this + 28);
      goto LABEL_40;
    case 3:
      v16 = *((_DWORD *)this + 49);
      if ( v15 )
        v17 = (HICON)*((_DWORD *)this + 25);
      else
        v17 = (HICON)*((_DWORD *)this + 23);
      goto LABEL_40;
    case 4:
      v16 = *((_DWORD *)this + 49);
      v18 = DuplicateIcon(0, *((HICON *)this + 26));
      goto LABEL_41;
    case 5:
      v16 = *((_DWORD *)this + 50);
      if ( v15 )
        v17 = (HICON)*((_DWORD *)this + 32);
      else
        v17 = (HICON)*((_DWORD *)this + 31);
LABEL_40:
      v18 = DuplicateIcon(0, v17);
LABEL_41:
      if ( v16 )
      {
        DUI_SetElementIcon(v16, v18, v19);
        *((_DWORD *)this + 59) = 1;
      }
      break;
  }
  v20 = *((_DWORD *)this + 11);
  if ( v20 && *(_BYTE *)(v20 + 41) )
  {
    v21 = *(CTransportControlsManager **)(v20 + 48);
    if ( v21 )
      CTransportControlsManager::_BindAlbumArt(v21);
  }
  *((_DWORD *)this + 59) = 1;
  CHardwareButtonFlyout::ChangeWindowPosition(this, a2);
}
