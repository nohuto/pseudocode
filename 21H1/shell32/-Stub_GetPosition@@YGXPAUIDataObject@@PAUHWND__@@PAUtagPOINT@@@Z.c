/*
 * XREFs of ?Stub_GetPosition@@YGXPAUIDataObject@@PAUHWND__@@PAUtagPOINT@@@Z @ 0x69A3608F
 * Callers:
 *     _Printers_RegisterWindowW@16 @ 0x69A364F0 (_Printers_RegisterWindowW@16.c)
 *     ?CallBack@CDefBackgroundMenuCB@@UAGJPAUIShellFolder@@PAUHWND__@@PAUIDataObject@@IIJ@Z @ 0x69A75C60 (-CallBack@CDefBackgroundMenuCB@@UAGJPAUIShellFolder@@PAUHWND__@@PAUIDataObject@@IIJ@Z.c)
 *     _SHOpenPropSheetW@28 @ 0x69ADF490 (_SHOpenPropSheetW@28.c)
 *     __FormatThreadProc@4 @ 0x69ADF7A0 (__FormatThreadProc@4.c)
 *     ?_BackgroundMenuCallBack@CBitBucket@@CGJPAUIShellFolder@@PAUHWND__@@PAUIDataObject@@IIJ@Z @ 0x69AF4330 (-_BackgroundMenuCallBack@CBitBucket@@CGJPAUIShellFolder@@PAUHWND__@@PAUIDataObject@@IIJ@Z.c)
 *     ?_FileProperties@CBitBucket@@AAEXPAUIDataObject@@@Z @ 0x69AF4E5C (-_FileProperties@CBitBucket@@AAEXPAUIDataObject@@@Z.c)
 *     ?CallBack@CNetFolderUI@@UAGJPAUIShellFolder@@PAUHWND__@@PAUIDataObject@@IIJ@Z @ 0x69C23D90 (-CallBack@CNetFolderUI@@UAGJPAUIShellFolder@@PAUHWND__@@PAUIDataObject@@IIJ@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?DataObj_GetInvokePoint@@YGJPAUIDataObject@@PAUtagPOINT@@@Z @ 0x69A35ABB (-DataObj_GetInvokePoint@@YGJPAUIDataObject@@PAUtagPOINT@@@Z.c)
 */

void __userpurge Stub_GetPosition(
        HWND a1@<edx>,
        CIDLDataObj *a2@<ecx>,
        tagPOINT *lpPoint,
        HWND a4,
        struct tagPOINT *a5)
{
  tagRECT Rect; // [esp+8h] [ebp-14h] BYREF

  lpPoint->y = 0x80000000;
  lpPoint->x = 0x80000000;
  if ( !a2 || DataObj_GetInvokePoint(a2, (struct IDataObject *)lpPoint) < 0 )
  {
    if ( a1 )
    {
      if ( GetWindowRect(a1, &Rect) )
      {
        lpPoint->x = Rect.left;
        lpPoint->y = Rect.top;
      }
    }
    else
    {
      GetCursorPos(lpPoint);
    }
  }
}
