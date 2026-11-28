/*
 * XREFs of ?Stub_GetPosition@@YAXPEAUIDataObject@@PEAUHWND__@@PEAUtagPOINT@@@Z @ 0x1801FBE54
 * Callers:
 *     Printers_RegisterWindowW @ 0x1801FC6A0 (Printers_RegisterWindowW.c)
 *     ?CallBack@CDefBackgroundMenuCB@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z @ 0x180250220 (-CallBack@CDefBackgroundMenuCB@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z.c)
 *     SHOpenPropSheetW @ 0x1802D96F0 (SHOpenPropSheetW.c)
 *     _FormatThreadProc @ 0x1802D9C80 (_FormatThreadProc.c)
 *     ?_BackgroundMenuCallBack@CBitBucket@@CAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z @ 0x180342FB0 (-_BackgroundMenuCallBack@CBitBucket@@CAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z.c)
 *     ?_FileProperties@CBitBucket@@AEAAXPEAUIDataObject@@@Z @ 0x180343E70 (-_FileProperties@CBitBucket@@AEAAXPEAUIDataObject@@@Z.c)
 *     ?CallBack@CNetFolderUI@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z @ 0x180478EF0 (-CallBack@CNetFolderUI@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z.c)
 * Callees:
 *     ?DataObj_GetBlob@@YAJPEAUIDataObject@@IPEAXI@Z @ 0x180005E94 (-DataObj_GetBlob@@YAJPEAUIDataObject@@IPEAXI@Z.c)
 *     ?_InitClipboardFormats@@YAXXZ @ 0x18004EFE8 (-_InitClipboardFormats@@YAXXZ.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 */

void __fastcall Stub_GetPosition(struct IDataObject *a1, HWND hWnd, struct tagPOINT *a3)
{
  tagRECT Rect; // [rsp+20h] [rbp-38h] BYREF

  a3->y = 0x80000000;
  a3->x = 0x80000000;
  if ( a1 )
  {
    _InitClipboardFormats();
    if ( (int)DataObj_GetBlob(a1, g_cfOFFSETS_Storage, a3, 8u) >= 0 )
      return;
    a3->y = 0x80000000;
    a3->x = 0x80000000;
  }
  if ( hWnd )
  {
    if ( GetWindowRect(hWnd, &Rect) )
    {
      a3->x = Rect.left;
      a3->y = Rect.top;
    }
  }
  else
  {
    GetCursorPos(a3);
  }
}
