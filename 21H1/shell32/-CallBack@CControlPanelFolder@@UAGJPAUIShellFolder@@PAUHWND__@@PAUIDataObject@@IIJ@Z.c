/*
 * XREFs of ?CallBack@CControlPanelFolder@@UAGJPAUIShellFolder@@PAUHWND__@@PAUIDataObject@@IIJ@Z @ 0x69BA9630
 * Callers:
 *     <none>
 * Callees:
 *     ?IsOS_OS_ANYSERVER@@YGHXZ @ 0x698A8A58 (-IsOS_OS_ANYSERVER@@YGHXZ.c)
 *     ?_IsValid@CControlPanelFolder@@CGPAU_IDCONTROL@@PBU_ITEMIDLIST_RELATIVE@@@Z @ 0x698A9916 (-_IsValid@CControlPanelFolder@@CGPAU_IDCONTROL@@PBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?GetExecName@CControlPanelFolder@@KGJPBU_IDCONTROL@@_NPAGI@Z @ 0x698AAFB1 (-GetExecName@CControlPanelFolder@@KGJPBU_IDCONTROL@@_NPAGI@Z.c)
 *     ?LoadShield@@YGJPAPAUHBITMAP__@@@Z @ 0x698E1626 (-LoadShield@@YGJPAPAUHBITMAP__@@@Z.c)
 *     ?SHEnableMenuCheckMarkOrBmp@@YGHPAUHMENU__@@H@Z @ 0x698F561B (-SHEnableMenuCheckMarkOrBmp@@YGHPAUHMENU__@@H@Z.c)
 *     _CDefFolderMenu_MergeMenu@16 @ 0x6994A870 (_CDefFolderMenu_MergeMenu@16.c)
 *     ?_InitClipboardFormats@@YGXXZ @ 0x699608BB (-_InitClipboardFormats@@YGXXZ.c)
 *     ?SHGetItemArrayFromDataObjEx@@YGJPAUIDataObject@@GPAUtagSTGMEDIUM@@PAPAU_IDA@@@Z @ 0x69960933 (-SHGetItemArrayFromDataObjEx@@YGJPAUIDataObject@@GPAUtagSTGMEDIUM@@PAPAU_IDA@@@Z.c)
 *     ?ReleaseStgMediumHGLOBAL@@YGXPBXPAUtagSTGMEDIUM@@@Z @ 0x699609C9 (-ReleaseStgMediumHGLOBAL@@YGXPBXPAUtagSTGMEDIUM@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ?IDA_GetChildIDListPtr@@YGPBU_ITEMID_CHILD@@PBU_IDA@@I@Z @ 0x69A2A072 (-IDA_GetChildIDListPtr@@YGPBU_ITEMID_CHILD@@PBU_IDA@@I@Z.c)
 *     ?HandleStandardDFM@@YGJPAUHINSTANCE__@@IIJPBUICIVERBTOIDMAP@@@Z @ 0x69A7649C (-HandleStandardDFM@@YGJPAUHINSTANCE__@@IIJPBUICIVERBTOIDMAP@@@Z.c)
 *     _CPL_Open@12 @ 0x69A7FAD2 (_CPL_Open@12.c)
 */

int __stdcall CControlPanelFolder::CallBack(
        CControlPanelFolder *this,
        struct IShellFolder *a2,
        HWND a3,
        struct IDataObject *a4,
        unsigned int a5,
        HINSTANCE a6,
        HINSTANCE lpBuffer)
{
  int ExecName; // esi
  int v9; // ecx
  unsigned int *v10; // ebx
  unsigned int v11; // edi
  unsigned __int16 *ChildIDListPtr; // eax
  struct _IDCONTROL *v13; // eax
  int v14; // esi
  size_t v15; // [esp-4h] [ebp-47Ch]
  unsigned __int16 *v16; // [esp+0h] [ebp-478h]
  const struct ICIVERBTOIDMAP *v17; // [esp+4h] [ebp-474h]
  unsigned int v18; // [esp+4h] [ebp-474h]
  unsigned __int16 v19[2]; // [esp+14h] [ebp-464h] BYREF
  HWND v20; // [esp+18h] [ebp-460h]
  MENUITEMINFOW mii; // [esp+1Ch] [ebp-45Ch] BYREF
  HWND__ v22; // [esp+58h] [ebp-420h] BYREF

  v20 = a3;
  ExecName = 0;
  if ( a5 > 9 )
  {
    if ( a5 == 11 || a5 == 13 || a5 > 0xE && a5 <= 0x10 )
      return HandleStandardDFM(a5, a6, (char *)lpBuffer, (unsigned __int16 *)&off_6982828C, SHIDWORD(v15), v17);
    return -2147467263;
  }
  switch ( a5 )
  {
    case 9u:
      return HandleStandardDFM(a5, a6, (char *)lpBuffer, (unsigned __int16 *)&off_6982828C, SHIDWORD(v15), v17);
    case 1u:
      v14 = *((_DWORD *)lpBuffer + 2);
      CDefFolderMenu_MergeMenu(g_hinst, 360, 0, (int)lpBuffer);
      if ( ((unsigned __int16)a6 & 0x100) != 0 || IsOS_OS_ANYSERVER() )
      {
        if ( *((_DWORD *)this + 9) || LoadShield((_DWORD *)this + 9) >= 0 )
        {
          LODWORD(v15) = 48;
          memset(&mii, 0, v15);
          mii.cch = *((_DWORD *)this + 9);
          mii.cbSize = 48;
          mii.fMask = 128;
          if ( SetMenuItemInfoW(*(HMENU *)lpBuffer, v14 + 32, 0, &mii) )
            SHEnableMenuCheckMarkOrBmp(*(HMENU *)lpBuffer);
        }
      }
      else
      {
        DeleteMenu(*(HMENU *)lpBuffer, v14 + 32, 0);
      }
      if ( ((unsigned __int8)a6 & 0x20) == 0 )
        SetMenuDefaultItem(*(HMENU *)lpBuffer, v14 + 25, 0);
      return 1;
    case 2u:
      _InitClipboardFormats();
      if ( (SHGetItemArrayFromDataObjEx(
              (CIDLDataObj *)a4,
              (LPSTGMEDIUM)&mii.hbmpItem,
              v19,
              (struct tagSTGMEDIUM *)HIDWORD(v15),
              (struct _IDA **)v17) & 0x80000000) != 0 )
        v10 = 0;
      else
        v10 = *(unsigned int **)v19;
      if ( v10 )
      {
        v11 = *v10;
        while ( (--v11 & 0x80000000) == 0 )
        {
          ChildIDListPtr = (unsigned __int16 *)IDA_GetChildIDListPtr(v10, v11);
          v13 = CControlPanelFolder::_IsValid(ChildIDListPtr);
          if ( v13 )
          {
            if ( a6 == (HINSTANCE)25 || a6 == HINSTANCE_ERROR )
            {
              ExecName = CControlPanelFolder::GetExecName((bool)v13, (const struct _IDCONTROL *)&v22, 0x20Bu, v16, v18);
              if ( ExecName >= 0 )
              {
                CPL_Open((unsigned int)&v22, v20, a6 == HINSTANCE_ERROR);
                ExecName = 0;
              }
            }
            else
            {
              ExecName = 1;
            }
          }
          else
          {
            ExecName = -2147467259;
          }
        }
        ReleaseStgMediumHGLOBAL(v9, (STGMEDIUM *)&mii.hbmpItem);
      }
      break;
    case 5u:
      return HandleStandardDFM(a5, a6, (char *)lpBuffer, (unsigned __int16 *)&off_6982828C, SHIDWORD(v15), v17);
    default:
      return -2147467263;
  }
  return ExecName;
}
