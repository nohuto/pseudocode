/*
 * XREFs of ?CallBack@CPCSettingsFolder@@UAGJPAUIShellFolder@@PAUHWND__@@PAUIDataObject@@IIJ@Z @ 0x69AA7830
 * Callers:
 *     <none>
 * Callees:
 *     _IPropertyStore_GetString@12 @ 0x698C600A (_IPropertyStore_GetString@12.c)
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     _CDefFolderMenu_MergeMenu@16 @ 0x6994A870 (_CDefFolderMenu_MergeMenu@16.c)
 *     _ShellExecuteExW@4 @ 0x69954310 (_ShellExecuteExW@4.c)
 *     ?_InitClipboardFormats@@YGXXZ @ 0x699608BB (-_InitClipboardFormats@@YGXXZ.c)
 *     ?SHGetItemArrayFromDataObjEx@@YGJPAUIDataObject@@GPAUtagSTGMEDIUM@@PAPAU_IDA@@@Z @ 0x69960933 (-SHGetItemArrayFromDataObjEx@@YGJPAUIDataObject@@GPAUtagSTGMEDIUM@@PAPAU_IDA@@@Z.c)
 *     ?ReleaseStgMediumHGLOBAL@@YGXPBXPAUtagSTGMEDIUM@@@Z @ 0x699609C9 (-ReleaseStgMediumHGLOBAL@@YGXPBXPAUtagSTGMEDIUM@@@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x699615A1 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?IDA_GetChildIDListPtr@@YGPBU_ITEMID_CHILD@@PBU_IDA@@I@Z @ 0x69A2A072 (-IDA_GetChildIDListPtr@@YGPBU_ITEMID_CHILD@@PBU_IDA@@I@Z.c)
 *     ?HandleStandardDFM@@YGJPAUHINSTANCE__@@IIJPBUICIVERBTOIDMAP@@@Z @ 0x69A7649C (-HandleStandardDFM@@YGJPAUHINSTANCE__@@IIJPBUICIVERBTOIDMAP@@@Z.c)
 *     ?GetPropertyStorageFromIDList@?$CItemIDFactory@UPCSETTINGIDL@@$0IELBKKHM@@@SGJPBU_ITEMIDLIST_RELATIVE@@ABU_GUID@@PAPAX@Z @ 0x69AA83A1 (-GetPropertyStorageFromIDList@-$CItemIDFactory@UPCSETTINGIDL@@$0IELBKKHM@@@SGJPBU_ITEMIDLIST_REL.c)
 *     ?_IsValid@?$CItemIDFactory@UPCSETTINGIDL@@$0IELBKKHM@@@CGPBUCHILDITEMID@1@PBU_ITEMIDLIST_RELATIVE@@@Z @ 0x69AAA70F (-_IsValid@-$CItemIDFactory@UPCSETTINGIDL@@$0IELBKKHM@@@CGPBUCHILDITEMID@1@PBU_ITEMIDLIST_RELATIV.c)
 */

int __stdcall CPCSettingsFolder::CallBack(
        CPCSettingsFolder *this,
        struct IShellFolder *a2,
        HWND a3,
        struct IDataObject *a4,
        unsigned int a5,
        HINSTANCE a6,
        char *lpBuffer)
{
  int PropertyStorageFromIDList; // esi
  int v9; // ecx
  unsigned int *v10; // eax
  unsigned int v11; // edi
  const struct _ITEMID_CHILD *ChildIDListPtr; // esi
  int IsValid; // eax
  signed int LastError; // eax
  bool v15; // sf
  int v16; // edi
  size_t v17; // [esp-4h] [ebp-84h]
  struct tagSTGMEDIUM *v18; // [esp+0h] [ebp-80h]
  const struct ICIVERBTOIDMAP *v19; // [esp+4h] [ebp-7Ch]
  unsigned __int16 v20[2]; // [esp+14h] [ebp-6Ch] BYREF
  SHELLEXECUTEINFOW pExecInfo; // [esp+18h] [ebp-68h] BYREF
  STGMEDIUM v22; // [esp+54h] [ebp-2Ch] BYREF
  PWSTR ppszOut; // [esp+60h] [ebp-20h] BYREF
  int v24; // [esp+64h] [ebp-1Ch]
  int v25; // [esp+68h] [ebp-18h]
  void *v26[4]; // [esp+6Ch] [ebp-14h] BYREF
  int v27; // [esp+7Ch] [ebp-4h]

  if ( a5 > 9 )
  {
    if ( a5 == 11 || a5 == 13 || a5 > 0xE && a5 <= 0x10 )
      return HandleStandardDFM(a5, a6, lpBuffer, (unsigned __int16 *)&off_698271FC, (int)v18, v19);
    return -2147467263;
  }
  switch ( a5 )
  {
    case 9u:
      return HandleStandardDFM(a5, a6, lpBuffer, (unsigned __int16 *)&off_698271FC, (int)v18, v19);
    case 1u:
      v16 = *((_DWORD *)lpBuffer + 2);
      CDefFolderMenu_MergeMenu(g_hinst, 351, 0, (int)lpBuffer);
      if ( ((unsigned __int8)a6 & 0x20) == 0 )
        SetMenuDefaultItem(*(HMENU *)lpBuffer, v16 + 25, 0);
      return 1;
    case 2u:
      _InitClipboardFormats();
      if ( (SHGetItemArrayFromDataObjEx((CIDLDataObj *)a4, &v22, v20, v18, (struct _IDA **)v19) & 0x80000000) != 0 )
      {
        v10 = 0;
        *(_DWORD *)v20 = 0;
      }
      else
      {
        v10 = *(unsigned int **)v20;
      }
      if ( v10 )
      {
        v11 = *v10;
        PropertyStorageFromIDList = 0;
        while ( (--v11 & 0x80000000) == 0 && PropertyStorageFromIDList >= 0 )
        {
          ChildIDListPtr = IDA_GetChildIDListPtr(v10, v11);
          IsValid = CItemIDFactory<PCSETTINGIDL,2226236028>::_IsValid(ChildIDListPtr);
          v9 = -(IsValid != 0);
          if ( (v9 & (IsValid + 14)) != 0 )
          {
            v26[0] = 0;
            v27 = 0;
            Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)v26);
            PropertyStorageFromIDList = CItemIDFactory<PCSETTINGIDL,2226236028>::GetPropertyStorageFromIDList(
                                          ChildIDListPtr,
                                          &_GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                                          v26);
            if ( PropertyStorageFromIDList >= 0 )
            {
              ppszOut = 0;
              v24 = 0;
              v25 = 0;
              LOBYTE(v27) = 1;
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&ppszOut);
              v24 = -1;
              v25 = -1;
              PropertyStorageFromIDList = IPropertyStore_GetString(v26[0], (unsigned int)&PKEY_ParsingPath, &ppszOut);
              if ( PropertyStorageFromIDList >= 0 )
              {
                LODWORD(v17) = 56;
                pExecInfo.cbSize = 60;
                memset(&pExecInfo.fMask, 0, v17);
                pExecInfo.lpFile = ppszOut;
                pExecInfo.fMask = 134218240;
                pExecInfo.nShow = 1;
                pExecInfo.lpVerb = L"open";
                pExecInfo.hInstApp = (HINSTANCE)*((_DWORD *)this + 6);
                if ( ShellExecuteExW(&pExecInfo) )
                {
                  PropertyStorageFromIDList = 0;
                }
                else
                {
                  LastError = GetLastError();
                  PropertyStorageFromIDList = LastError;
                  v15 = LastError < 0;
                  if ( LastError > 0 )
                  {
                    PropertyStorageFromIDList = (unsigned __int16)LastError | 0x80070000;
                    v15 = 1;
                  }
                  if ( !v15 )
                    PropertyStorageFromIDList = -2147467259;
                }
              }
              LOBYTE(v27) = 2;
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&ppszOut);
              LOBYTE(v27) = 0;
            }
            v27 = -1;
            Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)v26);
          }
          else
          {
            PropertyStorageFromIDList = -2147024809;
          }
          v10 = *(unsigned int **)v20;
        }
        ReleaseStgMediumHGLOBAL(v9, &v22);
      }
      else
      {
        return -2147024809;
      }
      break;
    case 5u:
      return HandleStandardDFM(a5, a6, lpBuffer, (unsigned __int16 *)&off_698271FC, (int)v18, v19);
    default:
      return -2147467263;
  }
  return PropertyStorageFromIDList;
}
