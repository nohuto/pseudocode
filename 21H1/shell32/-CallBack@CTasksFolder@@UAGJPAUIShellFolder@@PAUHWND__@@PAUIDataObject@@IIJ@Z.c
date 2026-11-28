/*
 * XREFs of ?CallBack@CTasksFolder@@UAGJPAUIShellFolder@@PAUHWND__@@PAUIDataObject@@IIJ@Z @ 0x69B82AA0
 * Callers:
 *     <none>
 * Callees:
 *     _CDefFolderMenu_MergeMenu@16 @ 0x6994A870 (_CDefFolderMenu_MergeMenu@16.c)
 *     ?_InitClipboardFormats@@YGXXZ @ 0x699608BB (-_InitClipboardFormats@@YGXXZ.c)
 *     ?SHGetItemArrayFromDataObjEx@@YGJPAUIDataObject@@GPAUtagSTGMEDIUM@@PAPAU_IDA@@@Z @ 0x69960933 (-SHGetItemArrayFromDataObjEx@@YGJPAUIDataObject@@GPAUtagSTGMEDIUM@@PAPAU_IDA@@@Z.c)
 *     ?ReleaseStgMediumHGLOBAL@@YGXPBXPAUtagSTGMEDIUM@@@Z @ 0x699609C9 (-ReleaseStgMediumHGLOBAL@@YGXPBXPAUtagSTGMEDIUM@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?IDA_GetChildIDListPtr@@YGPBU_ITEMID_CHILD@@PBU_IDA@@I@Z @ 0x69A2A072 (-IDA_GetChildIDListPtr@@YGPBU_ITEMID_CHILD@@PBU_IDA@@I@Z.c)
 *     ?HandleStandardDFM@@YGJPAUHINSTANCE__@@IIJPBUICIVERBTOIDMAP@@@Z @ 0x69A7649C (-HandleStandardDFM@@YGJPAUHINSTANCE__@@IIJPBUICIVERBTOIDMAP@@@Z.c)
 *     ?GetStringPropertyAlloc@@YGJPAUIShellFolder2@@PBU_ITEMID_CHILD@@ABU_tagpropertykey@@PAPAG@Z @ 0x69B83610 (-GetStringPropertyAlloc@@YGJPAUIShellFolder2@@PBU_ITEMID_CHILD@@ABU_tagpropertykey@@PAPAG@Z.c)
 *     ?_ControlPanelItemLaunchedSQM@CTasksFolder@@AAEXPBU_ITEMID_CHILD@@_N@Z @ 0x69B83F4B (-_ControlPanelItemLaunchedSQM@CTasksFolder@@AAEXPBU_ITEMID_CHILD@@_N@Z.c)
 *     ?_ExecuteApplet@CTasksFolder@@AAEJPBU_ITEMID_CHILD@@PAUHWND__@@@Z @ 0x69B83FDB (-_ExecuteApplet@CTasksFolder@@AAEJPBU_ITEMID_CHILD@@PAUHWND__@@@Z.c)
 *     ?_IsValid@?$CItemIDFactory@UTASKIDL@@$0CDABILDD@@@CGPBUCHILDITEMID@1@PBU_ITEMIDLIST_RELATIVE@@@Z @ 0x69B84A9C (-_IsValid@-$CItemIDFactory@UTASKIDL@@$0CDABILDD@@@CGPBUCHILDITEMID@1@PBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?ExecuteTask@CControlPanelTasks@@SGJPAUIUnknown@@PBG_NPBU_ITEMID_CHILD@@@Z @ 0x69C0FD17 (-ExecuteTask@CControlPanelTasks@@SGJPAUIUnknown@@PBG_NPBU_ITEMID_CHILD@@@Z.c)
 */

int __stdcall CTasksFolder::CallBack(
        CTasksFolder *this,
        struct IShellFolder *a2,
        HWND a3,
        struct IDataObject *a4,
        unsigned int a5,
        HINSTANCE a6,
        HINSTANCE lpBuffer)
{
  int StringPropertyAlloc; // esi
  CTasksFolder *v9; // ecx
  unsigned int *v10; // ebx
  unsigned int v11; // edi
  const struct _ITEMID_CHILD *ChildIDListPtr; // esi
  int IsValid; // eax
  CTasksFolder *v14; // ecx
  int v15; // esi
  struct tagSTGMEDIUM *v16; // [esp+0h] [ebp-30h]
  const struct _tagpropertykey *v17; // [esp+0h] [ebp-30h]
  const struct ICIVERBTOIDMAP *v18; // [esp+4h] [ebp-2Ch]
  unsigned __int16 **v19; // [esp+4h] [ebp-2Ch]
  struct _ITEMID_CHILD *v20; // [esp+14h] [ebp-1Ch]
  CTasksFolder *v21; // [esp+18h] [ebp-18h]
  LPVOID pv; // [esp+1Ch] [ebp-14h] BYREF
  STGMEDIUM v23; // [esp+20h] [ebp-10h] BYREF

  StringPropertyAlloc = 0;
  if ( a5 > 9 )
  {
    if ( a5 == 11 || a5 == 13 || a5 > 0xE && a5 <= 0x10 )
      return HandleStandardDFM(a5, a6, (char *)lpBuffer, (unsigned __int16 *)&off_698280A4, (int)v16, v18);
    return -2147467263;
  }
  switch ( a5 )
  {
    case 9u:
      return HandleStandardDFM(a5, a6, (char *)lpBuffer, (unsigned __int16 *)&off_698280A4, (int)v16, v18);
    case 1u:
      v15 = *((_DWORD *)lpBuffer + 2);
      CDefFolderMenu_MergeMenu(g_hinst, 351, 0, (int)lpBuffer);
      if ( ((unsigned __int8)a6 & 0x20) == 0 )
        SetMenuDefaultItem(*(HMENU *)lpBuffer, v15 + 25, 0);
      return 1;
    case 2u:
      _InitClipboardFormats();
      if ( (SHGetItemArrayFromDataObjEx((CIDLDataObj *)a4, &v23, &pv, v16, (struct _IDA **)v18) & 0x80000000) != 0 )
        v10 = 0;
      else
        v10 = (unsigned int *)pv;
      if ( v10 )
      {
        v11 = *v10;
        while ( 1 )
        {
          while ( 1 )
          {
            if ( (--v11 & 0x80000000) != 0 )
            {
              ReleaseStgMediumHGLOBAL((int)v9, &v23);
              return StringPropertyAlloc;
            }
            ChildIDListPtr = IDA_GetChildIDListPtr(v10, v11);
            v20 = ChildIDListPtr;
            IsValid = CItemIDFactory<TASKIDL,587303731>::_IsValid(ChildIDListPtr);
            v9 = IsValid != 0 ? (CTasksFolder *)(IsValid + 14) : 0;
            v21 = v9;
            if ( v9 )
              break;
            StringPropertyAlloc = -2147024809;
          }
          if ( *(_BYTE *)(IsValid != 0 ? IsValid + 14 + 0x21 : 33) )
          {
            if ( a6 == (HINSTANCE)25 || a6 == HINSTANCE_ERROR )
            {
              CTasksFolder::_ControlPanelItemLaunchedSQM(v9, ChildIDListPtr, 1);
              StringPropertyAlloc = CTasksFolder::_ExecuteApplet(v14, ChildIDListPtr, a3);
            }
            else
            {
LABEL_20:
              StringPropertyAlloc = 1;
            }
          }
          else
          {
            if ( a6 != (HINSTANCE)25 )
              goto LABEL_20;
            StringPropertyAlloc = GetStringPropertyAlloc(
                                    (struct IShellFolder2 *)&stru_69889378,
                                    (const struct _ITEMID_CHILD *)&pv,
                                    v17,
                                    v19);
            if ( StringPropertyAlloc >= 0 )
            {
              CTasksFolder::_ControlPanelItemLaunchedSQM(v9, v20, 0);
              StringPropertyAlloc = CControlPanelTasks::ExecuteTask(
                                      (struct IUnknown *)*((unsigned __int8 *)v21 + 32),
                                      (const unsigned __int16 *)v20,
                                      (bool)v17,
                                      (const struct _ITEMID_CHILD *)v19);
              CoTaskMemFree(pv);
            }
          }
        }
      }
      break;
    case 5u:
      return HandleStandardDFM(a5, a6, (char *)lpBuffer, (unsigned __int16 *)&off_698280A4, (int)v16, v18);
    default:
      return -2147467263;
  }
  return StringPropertyAlloc;
}
