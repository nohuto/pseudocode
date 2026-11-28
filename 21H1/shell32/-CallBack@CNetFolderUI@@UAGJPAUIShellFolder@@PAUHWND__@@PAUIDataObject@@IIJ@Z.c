/*
 * XREFs of ?CallBack@CNetFolderUI@@UAGJPAUIShellFolder@@PAUHWND__@@PAUIDataObject@@IIJ@Z @ 0x69C23D90
 * Callers:
 *     <none>
 * Callees:
 *     _CDefFolderMenu_MergeMenu@16 @ 0x6994A870 (_CDefFolderMenu_MergeMenu@16.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?Stub_GetPosition@@YGXPAUIDataObject@@PAUHWND__@@PAUtagPOINT@@@Z @ 0x69A3608F (-Stub_GetPosition@@YGXPAUIDataObject@@PAUHWND__@@PAUtagPOINT@@@Z.c)
 *     ?HandleStandardDFM@@YGJPAUHINSTANCE__@@IIJPBUICIVERBTOIDMAP@@@Z @ 0x69A7649C (-HandleStandardDFM@@YGJPAUHINSTANCE__@@IIJPBUICIVERBTOIDMAP@@@Z.c)
 *     ?SHPropertiesForUnk@@YGJPAUHWND__@@PAUIUnknown@@PBGUtagPOINT@@@Z @ 0x69A76DCA (-SHPropertiesForUnk@@YGJPAUHWND__@@PAUIUnknown@@PBGUtagPOINT@@@Z.c)
 *     ?GetResourceDisplayType@CNetFolderUI@@QAEIXZ @ 0x69C247A1 (-GetResourceDisplayType@CNetFolderUI@@QAEIXZ.c)
 */

HRESULT __stdcall CNetFolderUI::CallBack(
        CNetFolderUI *this,
        IUnknown *a2,
        HWND a3,
        struct IDataObject *a4,
        unsigned int a5,
        HINSTANCE a6,
        char *lpBuffer)
{
  int v7; // esi
  HWND v10; // [esp+0h] [ebp-20h]
  struct tagPOINT v11; // [esp+0h] [ebp-20h]
  struct tagPOINT *v12; // [esp+4h] [ebp-1Ch]
  tagPOINT v13; // [esp+14h] [ebp-Ch] BYREF

  v7 = 0;
  if ( a5 <= 0xB )
  {
    if ( a5 != 11 )
    {
      if ( a5 == 2 )
      {
        if ( a6 )
          return 1;
        Stub_GetPosition(a3, (CIDLDataObj *)a4, &v13, v10, v12);
        return SHPropertiesForUnk(a2, (HWND)lpBuffer, (struct IUnknown *)v13.x, (unsigned __int16 *)v13.y, v11);
      }
      if ( a5 != 5 && a5 != 9 )
        return -2147467263;
    }
    return HandleStandardDFM(
             a5,
             a6,
             lpBuffer,
             (unsigned __int16 *)&off_6982A0B0,
             (int)v10,
             (const struct ICIVERBTOIDMAP *)v12);
  }
  if ( a5 == 13 )
    return HandleStandardDFM(
             a5,
             a6,
             lpBuffer,
             (unsigned __int16 *)&off_6982A0B0,
             (int)v10,
             (const struct ICIVERBTOIDMAP *)v12);
  if ( a5 <= 0xE )
    return -2147467263;
  if ( a5 <= 0x10 )
    return HandleStandardDFM(
             a5,
             a6,
             lpBuffer,
             (unsigned __int16 *)&off_6982A0B0,
             (int)v10,
             (const struct ICIVERBTOIDMAP *)v12);
  if ( a5 != 17 )
    return -2147467263;
  if ( CNetFolderUI::GetResourceDisplayType((CNetFolderUI *)((char *)this - 8)) == 3
    && ((unsigned int)a6 & 0x10002) == 0 )
  {
    CDefFolderMenu_MergeMenu(g_hinst, 220, 0, (int)lpBuffer);
  }
  return v7;
}
