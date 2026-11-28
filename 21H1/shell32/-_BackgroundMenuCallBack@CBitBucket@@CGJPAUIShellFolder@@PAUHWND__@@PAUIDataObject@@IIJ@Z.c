/*
 * XREFs of ?_BackgroundMenuCallBack@CBitBucket@@CGJPAUIShellFolder@@PAUHWND__@@PAUIDataObject@@IIJ@Z @ 0x69AF4330
 * Callers:
 *     <none>
 * Callees:
 *     _CDefFolderMenu_MergeMenu@16 @ 0x6994A870 (_CDefFolderMenu_MergeMenu@16.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?Stub_GetPosition@@YGXPAUIDataObject@@PAUHWND__@@PAUtagPOINT@@@Z @ 0x69A3608F (-Stub_GetPosition@@YGXPAUIDataObject@@PAUHWND__@@PAUtagPOINT@@@Z.c)
 *     ?HandleStandardDFM@@YGJPAUHINSTANCE__@@IIJPBUICIVERBTOIDMAP@@@Z @ 0x69A7649C (-HandleStandardDFM@@YGJPAUHINSTANCE__@@IIJPBUICIVERBTOIDMAP@@@Z.c)
 *     ?SHPropertiesForUnk@@YGJPAUHWND__@@PAUIUnknown@@PBGUtagPOINT@@@Z @ 0x69A76DCA (-SHPropertiesForUnk@@YGJPAUHWND__@@PAUIUnknown@@PBGUtagPOINT@@@Z.c)
 */

HRESULT __stdcall CBitBucket::_BackgroundMenuCallBack(
        IUnknown *psf,
        HWND hwnd,
        IDataObject *pdtobj,
        UINT uMsg,
        WPARAM wParam,
        LPARAM lParam)
{
  int v6; // esi
  UINT v7; // ebx
  HWND v10; // [esp+0h] [ebp-1Ch]
  struct tagPOINT v11; // [esp+0h] [ebp-1Ch]
  const struct ICIVERBTOIDMAP *v12; // [esp+4h] [ebp-18h]
  tagPOINT v13; // [esp+10h] [ebp-Ch] BYREF

  v6 = 0;
  switch ( uMsg )
  {
    case 5u:
    case 9u:
    case 0xBu:
    case 0xDu:
    case 0xFu:
    case 0x10u:
      return HandleStandardDFM(
               uMsg,
               (HINSTANCE)wParam,
               (char *)HIDWORD(wParam),
               (unsigned __int16 *)&c_rgidmPropertiesBGArray,
               (int)v10,
               v12);
    case 0xCu:
      if ( !(_DWORD)wParam )
        goto LABEL_10;
      if ( (_DWORD)wParam == -7 )
        return 1;
      if ( (_DWORD)wParam != -5 )
        return -2147467259;
LABEL_10:
      Stub_GetPosition(hwnd, (CIDLDataObj *)pdtobj, &v13, v10, (struct tagPOINT *)v12);
      return SHPropertiesForUnk(
               psf,
               *(HWND *)(HIDWORD(wParam) + 8),
               (struct IUnknown *)v13.x,
               (unsigned __int16 *)v13.y,
               v11);
    case 0x11u:
      if ( (wParam & 0x10002) == 0 )
      {
        v7 = *(_DWORD *)(HIDWORD(wParam) + 8);
        CDefFolderMenu_MergeMenu(g_hinst, 220, 0, SHIDWORD(wParam));
        if ( SHRestrictionLookup(
               1073741942,
               0,
               &dword_69803420,
               &g_rgRestrictionItemValues,
               156,
               &g_lRestrictionsVersionNumber) )
        {
          EnableMenuItem(*(HMENU *)HIDWORD(wParam), v7, 1u);
        }
      }
      return v6;
    default:
      return -2147467263;
  }
}
