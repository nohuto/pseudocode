/*
 * XREFs of ?_GetIDListForVolumeName@CCDBurn@@CGJPBGPAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69A30615
 * Callers:
 *     ?_NotifyThreadProc@CCDBurn@@CGKPAX@Z @ 0x6996D920 (-_NotifyThreadProc@CCDBurn@@CGKPAX@Z.c)
 *     ?_CloseBurnerView@CCDBurn@@AAEXXZ @ 0x69A2D035 (-_CloseBurnerView@CCDBurn@@AAEXXZ.c)
 *     ?_OnSetActiveWaitForMedia@CCDBurn@@AAEXPAUHWND__@@0@Z @ 0x69A31F5F (-_OnSetActiveWaitForMedia@CCDBurn@@AAEXPAUHWND__@@0@Z.c)
 *     ?_StoreDiscInfo@CCDBurn@@CGJPBG0HH@Z @ 0x69A33A8E (-_StoreDiscInfo@CCDBurn@@CGJPBG0HH@Z.c)
 *     ?_WaitForMediaDlgProc@CCDBurn@@AAEHPAUHWND__@@IIJ@Z @ 0x69A34962 (-_WaitForMediaDlgProc@CCDBurn@@AAEHPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_GetDriveIndexForVolumeName@CCDBurn@@CGJPBGPAH@Z @ 0x69A300AD (-_GetDriveIndexForVolumeName@CCDBurn@@CGJPBGPAH@Z.c)
 *     _ILCreateFromPathEx@20 @ 0x69AAB4E4 (_ILCreateFromPathEx@20.c)
 */

int __fastcall CCDBurn::_GetIDListForVolumeName(_WORD *a1, _DWORD *a2)
{
  int result; // eax
  WCHAR pszRoot; // [esp+4h] [ebp-Ch] BYREF
  int iDrive; // [esp+8h] [ebp-8h] BYREF

  *a2 = 0;
  result = CCDBurn::_GetDriveIndexForVolumeName(a1, &iDrive);
  if ( result >= 0 )
  {
    PathBuildRootW(&pszRoot, iDrive);
    if ( pszRoot )
      return ILCreateFromPathEx(2, (int)a2, 0);
    else
      return -2147467259;
  }
  return result;
}
