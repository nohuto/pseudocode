/*
 * XREFs of ?DisplaySettingsChange@FacadeWindow@@UAGJPAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x103BB840
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?RecreateDesktopThumbnail@FacadeWindow@@AAEJXZ @ 0x103BBAA7 (-RecreateDesktopThumbnail@FacadeWindow@@AAEJXZ.c)
 */

void *__stdcall FacadeWindow::DisplaySettingsChange(int a1, int a2, char a3)
{
  int v3; // esi
  void *v4; // esi
  int v5; // edx
  int *v6; // ecx
  void *v7; // eax
  unsigned int v9; // [esp+10h] [ebp-38h]
  const char *v10; // [esp+14h] [ebp-34h]
  int v11; // [esp+18h] [ebp-30h]
  int v12; // [esp+1Ch] [ebp-2Ch] BYREF
  _DWORD v13[2]; // [esp+20h] [ebp-28h] BYREF
  int v14; // [esp+28h] [ebp-20h]
  int v15; // [esp+2Ch] [ebp-1Ch]
  int v16; // [esp+30h] [ebp-18h]
  int v17; // [esp+34h] [ebp-14h] BYREF
  int v18; // [esp+38h] [ebp-10h]
  int v19; // [esp+3Ch] [ebp-Ch]
  int v20; // [esp+40h] [ebp-8h]
  void *retaddr; // [esp+4Ch] [ebp+4h]

  v12 = 0;
  v3 = *(_DWORD *)(a1 + 28);
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v12);
  v4 = (void *)(*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v3 + 44))(
                 *(_DWORD *)(*(_DWORD *)v3 + 44),
                 v3,
                 &v12);
  if ( (int)v4 >= 0 )
  {
    if ( v12 )
    {
      v4 = (void *)(*(int (__thiscall **)(_DWORD, int, int, _DWORD *))(*(_DWORD *)a2 + 48))(
                     *(_DWORD *)(*(_DWORD *)a2 + 48),
                     a2,
                     v12,
                     v13);
      if ( (int)v4 < 0 )
      {
        v5 = 155;
        goto LABEL_11;
      }
      if ( v13[0] && *(_DWORD *)(a1 + 16) && (a3 & 0x10) != 0 )
      {
        v4 = (void *)(*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)a2 + 44))(
                       *(_DWORD *)(*(_DWORD *)a2 + 44),
                       a2,
                       &v17);
        if ( (int)v4 < 0 )
        {
          v5 = 161;
          goto LABEL_11;
        }
        v6 = (int *)(a1 + 44);
        if ( v17 != *(_DWORD *)(a1 + 44)
          || v18 != *(_DWORD *)(a1 + 48)
          || v19 != *(_DWORD *)(a1 + 52)
          || v20 != *(_DWORD *)(a1 + 56) )
        {
          v13[1] = v17;
          v16 = v20;
          v14 = v18;
          v15 = v19;
          *v6 = v17;
          *(_DWORD *)(a1 + 48) = v14;
          *(_DWORD *)(a1 + 52) = v15;
          *(_DWORD *)(a1 + 56) = v16;
          SetWindowPos(
            *(HWND *)(a1 + 16),
            0,
            *v6,
            *(_DWORD *)(a1 + 48),
            *(_DWORD *)(a1 + 52) - *v6,
            *(_DWORD *)(a1 + 56) - *(_DWORD *)(a1 + 48),
            0x14u);
          v7 = (void *)FacadeWindow::RecreateDesktopThumbnail((FacadeWindow *)(a1 - 4));
          if ( (int)v7 < 0 )
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (wil::details::in1diag3 *)"shell\\twinui\\transitioncoordinator\\lib\\facadewindow.cpp",
              v7,
              v9,
              v10,
              v11);
            ShowWindow(*(HWND *)(a1 + 16), 0);
          }
        }
      }
    }
    v4 = 0;
    goto LABEL_19;
  }
  v5 = 148;
LABEL_11:
  wil::details::in1diag3::Return_Hr(
    v5,
    (int)retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\transitioncoordinator\\lib\\facadewindow.cpp",
    v4,
    v9,
    v10,
    v11);
LABEL_19:
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v12);
  return v4;
}
