/*
 * XREFs of ?_ItemDFMCallBack@CNetFolderUI@@CGJPAUIShellFolder@@PAUHWND__@@PAUIDataObject@@IIJ@Z @ 0x69C25190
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
 *     _StartNetConnectDisconnectDialog @ 0x69AE0E04 (_StartNetConnectDisconnectDialog.c)
 *     ?_CopyResName@CNetFolderUI@@CGPAGPBUIDNETRESOURCE@@PAGI@Z @ 0x69C25072 (-_CopyResName@CNetFolderUI@@CGPAGPBUIDNETRESOURCE@@PAGI@Z.c)
 */

int __stdcall CNetFolderUI::_ItemDFMCallBack(
        struct IShellFolder *a1,
        HWND a2,
        struct IDataObject *a3,
        unsigned int a4,
        HINSTANCE a5,
        HINSTANCE lpBuffer)
{
  int v6; // esi
  const struct _ITEMID_CHILD *v7; // eax
  char v8; // dl
  const struct IDNETRESOURCE *v9; // ecx
  unsigned int *v10; // ebx
  unsigned int i; // edi
  const struct _ITEMID_CHILD *ChildIDListPtr; // eax
  unsigned __int16 *v13; // eax
  struct tagSTGMEDIUM *v15; // [esp+0h] [ebp-22Ch]
  unsigned __int16 *v16; // [esp+0h] [ebp-22Ch]
  const struct ICIVERBTOIDMAP *v17; // [esp+4h] [ebp-228h]
  unsigned int v18; // [esp+4h] [ebp-228h]
  unsigned __int16 v19[2]; // [esp+Ch] [ebp-220h] BYREF
  unsigned __int16 v20[2]; // [esp+10h] [ebp-21Ch] BYREF
  STGMEDIUM v21; // [esp+14h] [ebp-218h] BYREF
  char v22[520]; // [esp+20h] [ebp-20Ch] BYREF

  v6 = 0;
  if ( a4 > 0xB )
  {
    if ( a4 != 12 )
    {
      if ( a4 == 13 || a4 > 0xE && a4 <= 0x10 )
        return HandleStandardDFM(a4, a5, (char *)lpBuffer, (unsigned __int16 *)&off_6982A0D0, (int)v15, v17);
      return -2147467263;
    }
    if ( a5 != (HINSTANCE)14 )
      return 1;
    _InitClipboardFormats();
    if ( (SHGetItemArrayFromDataObjEx((CIDLDataObj *)a3, &v21, v20, v15, (struct _IDA **)v17) & 0x80000000) != 0 )
      return v6;
    v10 = *(unsigned int **)v20;
    for ( i = 0; i < *v10; ++i )
    {
      ChildIDListPtr = IDA_GetChildIDListPtr(v10, i);
      if ( *((char *)ChildIDListPtr + 2) < 0 )
      {
        v13 = (unsigned __int16 *)CNetFolderUI::_CopyResName(v22, (int)ChildIDListPtr, (unsigned int)v10, v9, v16, v18);
        StartNetConnectDisconnectDialog((int)a2, 1, 0, 1, v13);
      }
    }
LABEL_25:
    ReleaseStgMediumHGLOBAL((int)v9, &v21);
    return v6;
  }
  if ( a4 == 11 )
    return HandleStandardDFM(a4, a5, (char *)lpBuffer, (unsigned __int16 *)&off_6982A0D0, (int)v15, v17);
  if ( a4 != 1 )
  {
    if ( a4 == 5 || a4 == 9 )
      return HandleStandardDFM(a4, a5, (char *)lpBuffer, (unsigned __int16 *)&off_6982A0D0, (int)v15, v17);
    return -2147467263;
  }
  if ( a3 )
  {
    *(_DWORD *)(struct HINSTANCE__ *)v20 = lpBuffer[2];
    CDefFolderMenu_MergeMenu(g_hinst, 232, 0, (int)lpBuffer);
    _InitClipboardFormats();
    if ( (SHGetItemArrayFromDataObjEx((CIDLDataObj *)a3, &v21, v19, v15, (struct _IDA **)v17) & 0x80000000) == 0 )
    {
      v7 = IDA_GetChildIDListPtr(*(unsigned int **)v19, 0);
      if ( v7
        && *((char *)v7 + 2) < v8
        && !SHRestrictionLookup(
              0x8000000,
              0,
              &dword_69803420,
              &g_rgRestrictionItemValues,
              156,
              &g_lRestrictionsVersionNumber) )
      {
        EnableMenuItem(*(HMENU *)lpBuffer, *(_DWORD *)v20 + 14, 8u);
      }
      goto LABEL_25;
    }
  }
  return v6;
}
