/*
 * XREFs of ?CallBack@CDefBackgroundMenuCB@@UAGJPAUIShellFolder@@PAUHWND__@@PAUIDataObject@@IIJ@Z @ 0x69A75C60
 * Callers:
 *     <none>
 * Callees:
 *     _CDefFolderMenu_MergeMenu@16 @ 0x6994A870 (_CDefFolderMenu_MergeMenu@16.c)
 *     ?_GetAttributesFromFolderAndIDList@@YGJPAUIShellFolder@@PBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@KPAK@Z @ 0x69959E46 (-_GetAttributesFromFolderAndIDList@@YGJPAUIShellFolder@@PBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@KP.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?Stub_GetPosition@@YGXPAUIDataObject@@PAUHWND__@@PAUtagPOINT@@@Z @ 0x69A3608F (-Stub_GetPosition@@YGXPAUIDataObject@@PAUHWND__@@PAUtagPOINT@@@Z.c)
 *     ?HandleStandardDFM@@YGJPAUHINSTANCE__@@IIJPBUICIVERBTOIDMAP@@@Z @ 0x69A7649C (-HandleStandardDFM@@YGJPAUHINSTANCE__@@IIJPBUICIVERBTOIDMAP@@@Z.c)
 *     ?SHPropertiesForUnk@@YGJPAUHWND__@@PAUIUnknown@@PBGUtagPOINT@@@Z @ 0x69A76DCA (-SHPropertiesForUnk@@YGJPAUHWND__@@PAUIUnknown@@PBGUtagPOINT@@@Z.c)
 */

int __stdcall CDefBackgroundMenuCB::CallBack(
        CDefBackgroundMenuCB *this,
        IBindCtx_vtbl *a2,
        HWND a3,
        struct IShellFolder *a4,
        unsigned int a5,
        HINSTANCE a6,
        HINSTANCE lpBuffer)
{
  int v7; // esi
  const ITEMIDLIST *v9; // edx
  HWND v11; // [esp+0h] [ebp-1Ch]
  struct tagPOINT v12; // [esp+0h] [ebp-1Ch]
  struct tagPOINT *v13; // [esp+4h] [ebp-18h]
  struct IBindCtx v14; // [esp+Ch] [ebp-10h] BYREF
  tagPOINT v15; // [esp+10h] [ebp-Ch] BYREF

  v7 = 0;
  v14.__vftable = a2;
  if ( a5 <= 0xB )
  {
    if ( a5 != 11 )
    {
      if ( a5 == 2 )
      {
        if ( a6 )
          return 1;
        Stub_GetPosition(a3, (CIDLDataObj *)a4, &v15, v11, v13);
        return SHPropertiesForUnk((HWND)lpBuffer, (struct IUnknown *)v15.x, (const unsigned __int16 *)v15.y, v12);
      }
      if ( a5 != 5 && a5 != 9 )
        return -2147467263;
    }
    return HandleStandardDFM(
             a6,
             lpBuffer,
             (unsigned __int16 *)&c_rgidmPropertiesBGArray,
             (int)v11,
             (const struct ICIVERBTOIDMAP *)v13);
  }
  if ( a5 == 13 )
    return HandleStandardDFM(
             a6,
             lpBuffer,
             (unsigned __int16 *)&c_rgidmPropertiesBGArray,
             (int)v11,
             (const struct ICIVERBTOIDMAP *)v13);
  if ( a5 <= 0xE )
    return -2147467263;
  if ( a5 <= 0x10 )
    return HandleStandardDFM(
             a6,
             lpBuffer,
             (unsigned __int16 *)&c_rgidmPropertiesBGArray,
             (int)v11,
             (const struct ICIVERBTOIDMAP *)v13);
  if ( a5 != 17 )
    return -2147467263;
  if ( ((unsigned int)a6 & 0x10002) == 0 )
  {
    v9 = (const ITEMIDLIST *)*((_DWORD *)this + 2);
    if ( !v9
      || (v14.__vftable = 0,
          _GetAttributesFromFolderAndIDList(
            v9,
            0,
            a4,
            (IShellFolder *)0x40,
            &v14,
            (unsigned int)v11,
            (unsigned int *)v13),
          v14.__vftable) )
    {
      CDefFolderMenu_MergeMenu(g_hinst, 220, 0, (int)lpBuffer);
    }
  }
  return v7;
}
