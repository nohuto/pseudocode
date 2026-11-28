/*
 * XREFs of ?ResizeOwnedWindows@CAppInstanceView@@UAGJXZ @ 0x1030EC30
 * Callers:
 *     ?CreateViewWindow@CAppInstanceView@@UAGJPAUIShellView@@PBUFOLDERSETTINGS@@PAUIShellBrowser@@PAUtagRECT@@PAPAUHWND__@@@Z @ 0x10309EB0 (-CreateViewWindow@CAppInstanceView@@UAGJPAUIShellView@@PBUFOLDERSETTINGS@@PAUIShellBrowser@@PAUt.c)
 *     ?OnHostedApplicationReady@CAppInstanceView@@UAGXXZ @ 0x1030DD10 (-OnHostedApplicationReady@CAppInstanceView@@UAGXXZ.c)
 *     ?s_AppInstWndProc@CAppInstanceView@@SGJPAUHWND__@@IIJ@Z @ 0x103120F0 (-s_AppInstWndProc@CAppInstanceView@@SGJPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ??$As@UIComponentUIEventHandler@@@?$ComPtr@UIComponentUIHostedActivationManager@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIComponentUIEventHandler@@@WRL@Microsoft@@@Details@12@@Z @ 0x103062DD (--$As@UIComponentUIEventHandler@@@-$ComPtr@UIComponentUIHostedActivationManager@@@WRL@Microsoft@.c)
 *     ??$As@UIComponentUIHostedAppFrame@@@?$ComPtr@UIHostedApplicationBridgeWindow@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIComponentUIHostedAppFrame@@@WRL@Microsoft@@@Details@12@@Z @ 0x1030630D (--$As@UIComponentUIHostedAppFrame@@@-$ComPtr@UIHostedApplicationBridgeWindow@@@WRL@Microsoft@@QB.c)
 */

void *__stdcall CAppInstanceView::ResizeOwnedWindows(CAppInstanceView *this)
{
  HWND v1; // ecx
  void *v2; // esi
  int v3; // edx
  int v4; // edx
  HWND v6; // [esp-10h] [ebp-58h]
  unsigned int v7; // [esp+0h] [ebp-48h]
  const char *v8; // [esp+4h] [ebp-44h]
  int v9; // [esp+8h] [ebp-40h]
  int v10; // [esp+10h] [ebp-38h] BYREF
  int v11; // [esp+14h] [ebp-34h] BYREF
  tagRECT Rect; // [esp+18h] [ebp-30h] BYREF
  tagPOINT Points; // [esp+28h] [ebp-20h] BYREF
  LONG right; // [esp+30h] [ebp-18h]
  LONG bottom; // [esp+34h] [ebp-14h]
  int v16; // [esp+44h] [ebp-4h]
  int retaddr; // [esp+4Ch] [ebp+4h]

  if ( !*((_DWORD *)this + 12) )
    return 0;
  GetClientRect(*((HWND *)this + 12), &Rect);
  Points.x = Rect.left;
  v6 = (HWND)*((_DWORD *)this + 12);
  Points.y = Rect.top;
  right = Rect.right;
  bottom = Rect.bottom;
  MapWindowPoints(v6, 0, &Points, 2u);
  v1 = (HWND)*((_DWORD *)this + 13);
  if ( !v1 )
  {
    if ( !*((_DWORD *)this + 26) )
      return 0;
    v10 = 0;
    v16 = 0;
    v2 = (void *)Microsoft::WRL::ComPtr<IHostedApplicationBridgeWindow>::As<IComponentUIHostedAppFrame>(
                   (_DWORD *)this + 26,
                   &v10);
    if ( (int)v2 < 0 )
    {
      v3 = 1786;
LABEL_9:
      wil::details::in1diag3::Return_Hr(
        v3,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\picker\\apptoapp\\appinstview.cpp",
        v2,
        v7,
        v8,
        v9);
LABEL_17:
      v16 = -1;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v10);
      return v2;
    }
    v2 = (void *)(*(int (__thiscall **)(_DWORD, int, tagPOINT *))(*(_DWORD *)v10 + 12))(
                   *(_DWORD *)(*(_DWORD *)v10 + 12),
                   v10,
                   &Points);
    if ( (int)v2 < 0 )
    {
      v3 = 1788;
      goto LABEL_9;
    }
    if ( *((_DWORD *)this + 21) && !*((_BYTE *)this + 56) )
    {
      v11 = 0;
      LOBYTE(v16) = 1;
      v2 = (void *)Microsoft::WRL::ComPtr<IComponentUIHostedActivationManager>::As<IComponentUIEventHandler>(
                     (_DWORD *)this + 21,
                     &v11);
      if ( (int)v2 < 0 )
      {
        v4 = 1794;
LABEL_16:
        wil::details::in1diag3::Return_Hr(
          v4,
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\picker\\apptoapp\\appinstview.cpp",
          v2,
          v7,
          v8,
          v9);
        LOBYTE(v16) = 0;
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v11);
        goto LABEL_17;
      }
      v2 = (void *)(*(int (__thiscall **)(_DWORD, int, LONG, LONG, LONG, LONG))(*(_DWORD *)v11 + 12))(
                     *(_DWORD *)(*(_DWORD *)v11 + 12),
                     v11,
                     Points.x,
                     Points.y,
                     right,
                     bottom);
      if ( (int)v2 < 0 )
      {
        v4 = 1795;
        goto LABEL_16;
      }
      LOBYTE(v16) = 0;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v11);
    }
    v16 = -1;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v10);
    return 0;
  }
  SetWindowPos(v1, 0, Points.x, Points.y, right - Points.x, bottom - Points.y, 0x254u);
  return 0;
}
