/*
 * XREFs of ?CallBack@CDrivesBackgroundMenuCB@@UAGJPAUIShellFolder@@PAUHWND__@@PAUIDataObject@@IIJ@Z @ 0x69ADA410
 * Callers:
 *     <none>
 * Callees:
 *     _CDefFolderMenu_MergeMenu@16 @ 0x6994A870 (_CDefFolderMenu_MergeMenu@16.c)
 *     _ShellExecuteExW@4 @ 0x69954310 (_ShellExecuteExW@4.c)
 *     ?_GetAttributesFromFolderAndIDList@@YGJPAUIShellFolder@@PBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@KPAK@Z @ 0x69959E46 (-_GetAttributesFromFolderAndIDList@@YGJPAUIShellFolder@@PBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@KP.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ?HandleStandardDFM@@YGJPAUHINSTANCE__@@IIJPBUICIVERBTOIDMAP@@@Z @ 0x69A7649C (-HandleStandardDFM@@YGJPAUHINSTANCE__@@IIJPBUICIVERBTOIDMAP@@@Z.c)
 *     ?SHOpenControlPanel@@YGJPBG0PAUIUnknown@@@Z @ 0x69ADBC56 (-SHOpenControlPanel@@YGJPBG0PAUIUnknown@@@Z.c)
 */

int __thiscall CDrivesBackgroundMenuCB::CallBack(
        const unsigned __int16 *ecx0,
        CDrivesBackgroundMenuCB *this,
        struct IShellFolder *a3,
        HWND a4,
        struct IDataObject *a5,
        unsigned int a6,
        HINSTANCE a7,
        char *lpBuffer)
{
  int v8; // esi
  const ITEMIDLIST *v9; // edx
  size_t v11; // [esp-4h] [ebp-50h]
  const struct ICIVERBTOIDMAP *v12; // [esp+4h] [ebp-48h]
  struct IShellFolder v13; // [esp+8h] [ebp-44h] BYREF
  SHELLEXECUTEINFOW pExecInfo; // [esp+Ch] [ebp-40h] BYREF

  v8 = 0;
  if ( a6 > 0xB )
  {
    if ( a6 == 13 )
      return HandleStandardDFM(a6, a7, lpBuffer, (unsigned __int16 *)&off_69827438, SHIDWORD(v11), v12);
    if ( a6 <= 0xE )
      return -2147467263;
    if ( a6 <= 0x10 )
      return HandleStandardDFM(a6, a7, lpBuffer, (unsigned __int16 *)&off_69827438, SHIDWORD(v11), v12);
    if ( a6 != 17 )
      return -2147467263;
    if ( ((unsigned int)a7 & 0x10002) == 0 )
    {
      v9 = (const ITEMIDLIST *)*((_DWORD *)this + 4);
      v13.lpVtbl = 0;
      _GetAttributesFromFolderAndIDList(
        v9,
        0,
        &v13,
        (IShellFolder *)0x40,
        (struct IBindCtx *)&v13,
        HIDWORD(v11),
        (unsigned int *)v12);
      if ( v13.lpVtbl )
        CDefFolderMenu_MergeMenu(g_hinst, 220, 0, (int)lpBuffer);
    }
  }
  else
  {
    switch ( a6 )
    {
      case 0xBu:
        return HandleStandardDFM(a6, a7, lpBuffer, (unsigned __int16 *)&off_69827438, SHIDWORD(v11), v12);
      case 1u:
        if ( ((unsigned __int8)a7 & 2) == 0 )
          CDefFolderMenu_MergeMenu(g_hinst, 228, 0, (int)lpBuffer);
        break;
      case 2u:
        if ( a7 )
        {
          if ( a7 == (HINSTANCE)1 )
          {
            LODWORD(v11) = 60;
            memset(&pExecInfo, 0, v11);
            pExecInfo.cbSize = 60;
            pExecInfo.lpFile = L"rundll32.exe";
            pExecInfo.lpParameters = L"shwebsvc.dll,AddNetPlaceRunDll";
            pExecInfo.nShow = 1;
            return ShellExecuteExW(&pExecInfo) ? 0 : -2147467259;
          }
          else
          {
            return 1;
          }
        }
        else
        {
          SHOpenControlPanel(ecx0, (const unsigned __int16 *)HIDWORD(v11), (struct IUnknown *)v12);
        }
        break;
      case 5u:
      case 9u:
        return HandleStandardDFM(a6, a7, lpBuffer, (unsigned __int16 *)&off_69827438, SHIDWORD(v11), v12);
      default:
        return -2147467263;
    }
  }
  return v8;
}
