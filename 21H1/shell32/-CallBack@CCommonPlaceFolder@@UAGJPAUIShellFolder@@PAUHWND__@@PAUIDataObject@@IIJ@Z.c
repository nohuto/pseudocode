/*
 * XREFs of ?CallBack@CCommonPlaceFolder@@UAGJPAUIShellFolder@@PAUHWND__@@PAUIDataObject@@IIJ@Z @ 0x69B10DA0
 * Callers:
 *     <none>
 * Callees:
 *     _CDefFolderMenu_MergeMenu@16 @ 0x6994A870 (_CDefFolderMenu_MergeMenu@16.c)
 *     ?HandleStandardDFM@@YGJPAUHINSTANCE__@@IIJPBUICIVERBTOIDMAP@@@Z @ 0x69A7649C (-HandleStandardDFM@@YGJPAUHINSTANCE__@@IIJPBUICIVERBTOIDMAP@@@Z.c)
 *     ?CreateAutolistShortcutsInLinksDirAsync@@YGJXZ @ 0x69B10EA4 (-CreateAutolistShortcutsInLinksDirAsync@@YGJXZ.c)
 *     ?_AddLocationInBrowser@CCommonPlaceFolder@@AAEJXZ @ 0x69B1223F (-_AddLocationInBrowser@CCommonPlaceFolder@@AAEJXZ.c)
 *     ?_CanAddFavoriteInBrowser@CCommonPlaceFolder@@AAE_NXZ @ 0x69B123C8 (-_CanAddFavoriteInBrowser@CCommonPlaceFolder@@AAE_NXZ.c)
 */

int __stdcall CCommonPlaceFolder::CallBack(
        CCommonPlaceFolder *this,
        struct IShellFolder *a2,
        HWND a3,
        struct IDataObject *a4,
        unsigned int a5,
        HINSTANCE a6,
        HINSTANCE lpBuffer)
{
  int v7; // esi
  int v10; // ebx
  int v11; // [esp+0h] [ebp-Ch]
  const struct ICIVERBTOIDMAP *v12; // [esp+4h] [ebp-8h]

  v7 = 0;
  if ( a5 > 9 )
  {
    if ( a5 == 11 || a5 == 13 || a5 > 0xE && a5 <= 0x10 )
      return HandleStandardDFM(a5, a6, (char *)lpBuffer, (unsigned __int16 *)&off_69827A68, v11, v12);
    return -2147467263;
  }
  if ( a5 == 9 )
    return HandleStandardDFM(a5, a6, (char *)lpBuffer, (unsigned __int16 *)&off_69827A68, v11, v12);
  if ( a5 != 1 )
  {
    if ( a5 == 2 )
    {
      if ( !a6 )
        return CreateAutolistShortcutsInLinksDirAsync();
      if ( a6 != (HINSTANCE)1 )
        return 1;
      return CCommonPlaceFolder::_AddLocationInBrowser((CCommonPlaceFolder *)((char *)this - 36));
    }
    if ( a5 == 5 )
      return HandleStandardDFM(a5, a6, (char *)lpBuffer, (unsigned __int16 *)&off_69827A68, v11, v12);
    return -2147467263;
  }
  if ( ((unsigned __int8)a6 & 2) == 0 )
  {
    v10 = *((_DWORD *)lpBuffer + 2);
    CDefFolderMenu_MergeMenu(g_hinst, 276, 0, (int)lpBuffer);
    if ( !CCommonPlaceFolder::_CanAddFavoriteInBrowser((CCommonPlaceFolder *)((char *)this - 36)) )
      DeleteMenu(*(HMENU *)lpBuffer, v10 + 1, 0);
  }
  return v7;
}
