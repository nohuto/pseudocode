/*
 * XREFs of ?_GetFullyQualifiedFilePath@CLockScreenApplicationManagerBase@@IAEJPBG0PAUIPropertyStore@@PAPAGPAW4LS_IMAGE_QUALIFIERS@@PAK@Z @ 0x103E68F0
 * Callers:
 *     ?GetBadgeImagePath@CLockScreenApplicationManagerBase@@UAGJPBGPAPAGPAW4LS_IMAGE_QUALIFIERS@@PAK@Z @ 0x103E5290 (-GetBadgeImagePath@CLockScreenApplicationManagerBase@@UAGJPBGPAPAGPAW4LS_IMAGE_QUALIFIERS@@PAK@Z.c)
 *     ?GetFullyQualifiedFilePath@CLockScreenApplicationManagerBase@@UAGJPBG0PAPAGPAW4LS_IMAGE_QUALIFIERS@@PAK@Z @ 0x103E54F0 (-GetFullyQualifiedFilePath@CLockScreenApplicationManagerBase@@UAGJPBG0PAPAGPAW4LS_IMAGE_QUALIFIE.c)
 * Callees:
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ @ 0x100AB0F6 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x100B4BFD (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     ??0CPropertyStoreHelper@@QAE@PAUIPropertyStore@@@Z @ 0x100C9963 (--0CPropertyStoreHelper@@QAE@PAUIPropertyStore@@@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _CoTaskMemFree@4 @ 0x10126CBA (_CoTaskMemFree@4.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagpropertykey@@PAPAG@Z @ 0x1020DA13 (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagpropertyk.c)
 *     _WPP_SF_Sd@24 @ 0x102B0DB2 (_WPP_SF_Sd@24.c)
 *     _WPP_SF_SSd@28 @ 0x103E7B93 (_WPP_SF_SSd@28.c)
 *     ?CombinePaths@@YGJPBG0PAPAG@Z @ 0x103E7D0A (-CombinePaths@@YGJPBG0PAPAG@Z.c)
 *     ?GetFilePathNoMRTProtocol@@YGJPBGPAGI@Z @ 0x103E7EFD (-GetFilePathNoMRTProtocol@@YGJPBGPAGI@Z.c)
 *     ?GetMRTFilePath@@YGJPBG0PAPAGPAW4LS_IMAGE_QUALIFIERS@@PAK@Z @ 0x103E7F6F (-GetMRTFilePath@@YGJPBG0PAPAGPAW4LS_IMAGE_QUALIFIERS@@PAK@Z.c)
 */

struct IPropertyStore *__thiscall CLockScreenApplicationManagerBase::_GetFullyQualifiedFilePath(
        CLockScreenApplicationManagerBase *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        struct IPropertyStore *a4,
        unsigned __int16 **a5,
        enum LS_IMAGE_QUALIFIERS *a6,
        unsigned int *a7)
{
  struct IPropertyStore *MRTFilePath; // esi
  const unsigned __int16 *v8; // ecx
  unsigned int v9; // kr00_4
  _BYTE v11[20]; // [esp-18h] [ebp-250h] BYREF
  struct IPropertyStore *v12; // [esp-4h] [ebp-23Ch]
  enum LS_IMAGE_QUALIFIERS *v13; // [esp+0h] [ebp-238h]
  unsigned int *v14; // [esp+4h] [ebp-234h]
  LPVOID pv; // [esp+10h] [ebp-228h] BYREF
  int v16; // [esp+14h] [ebp-224h] BYREF
  unsigned __int16 *v17; // [esp+18h] [ebp-220h] BYREF
  int v18; // [esp+1Ch] [ebp-21Ch]
  unsigned __int16 *v19; // [esp+20h] [ebp-218h]
  const unsigned __int16 *v20; // [esp+24h] [ebp-214h]
  WCHAR pszPath[262]; // [esp+28h] [ebp-210h] BYREF

  v18 = (int)a2;
  *a5 = 0;
  v20 = a3;
  *(_DWORD *)a6 = 0;
  v19 = (unsigned __int16 *)a6;
  v12 = a4;
  pv = a7;
  *a7 = 100;
  CPropertyStoreHelper::CPropertyStoreHelper((CPropertyStoreHelper *)&v16, v12);
  qmemcpy(v11, PKEY_AppUserModel_PackageFullName, sizeof(v11));
  MRTFilePath = (struct IPropertyStore *)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                                           &v16,
                                           v11[0],
                                           *(int *)&v11[4],
                                           *(int *)&v11[8],
                                           *(int *)&v11[12],
                                           *(int *)&v11[16],
                                           &v17);
  if ( (int)MRTFilePath >= 0 )
  {
    MRTFilePath = (struct IPropertyStore *)GetMRTFilePath(
                                             (const unsigned __int16 *)a5,
                                             v19,
                                             (unsigned __int16 **)pv,
                                             v13,
                                             v14);
    if ( (int)MRTFilePath < 0 )
    {
      MRTFilePath = (struct IPropertyStore *)GetFilePathNoMRTProtocol(v8, (unsigned __int16 *)v13, (unsigned int)v14);
      if ( (int)MRTFilePath < 0 )
      {
        if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0 )
          goto LABEL_19;
        v12 = MRTFilePath;
        *(_DWORD *)&v11[16] = pszPath;
        *(_DWORD *)&v11[12] = *((_DWORD *)WPP_GLOBAL_Control + 5);
        *(_DWORD *)&v11[8] = *((_DWORD *)WPP_GLOBAL_Control + 4);
        *(_DWORD *)&v11[4] = 30;
        goto LABEL_18;
      }
      if ( PathIsRelativeW(pszPath) )
      {
        qmemcpy(v11, PKEY_AppUserModel_PackageInstallPath, sizeof(v11));
        MRTFilePath = (struct IPropertyStore *)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                                                 &v16,
                                                 v11[0],
                                                 *(int *)&v11[4],
                                                 *(int *)&v11[8],
                                                 *(int *)&v11[12],
                                                 *(int *)&v11[16],
                                                 (unsigned __int16 **)&pv);
        if ( (int)MRTFilePath >= 0 )
        {
          MRTFilePath = (struct IPropertyStore *)CombinePaths(
                                                   (const unsigned __int16 *)a5,
                                                   (const unsigned __int16 *)v13,
                                                   (unsigned __int16 **)v14);
          if ( (int)MRTFilePath < 0
            && WPP_GLOBAL_Control != &WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
          {
            v12 = MRTFilePath;
            *(_DWORD *)&v11[16] = pszPath;
            *(_DWORD *)&v11[12] = pv;
            WPP_SF_SSd(*((_QWORD *)WPP_GLOBAL_Control + 2), (int)pv, (int)pszPath, (char)MRTFilePath);
          }
          CoTaskMemFree(pv);
          goto LABEL_19;
        }
        if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
        {
          v12 = MRTFilePath;
          *(_DWORD *)&v11[16] = v18;
          *(_DWORD *)&v11[12] = *((_DWORD *)WPP_GLOBAL_Control + 5);
          *(_DWORD *)&v11[8] = *((_DWORD *)WPP_GLOBAL_Control + 4);
          *(_DWORD *)&v11[4] = 29;
LABEL_18:
          WPP_SF_Sd(
            *(USHORT *)&v11[4],
            &WPP_c5699028781f3cbf94631b7606dd9bdc_Traceguids,
            *(TRACEHANDLE *)&v11[8],
            *(const unsigned __int16 **)&v11[16],
            (char)v12);
        }
      }
      else
      {
        v9 = wcslen((const unsigned __int16 *)pszPath);
        MRTFilePath = (struct IPropertyStore *)_AllocStringWorker<CTCoAllocPolicy>(
                                                 (unsigned __int16 *)pszPath,
                                                 v9,
                                                 v9,
                                                 a5);
      }
    }
LABEL_19:
    CoTaskMemFree(v17);
    goto LABEL_23;
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
  {
    v12 = MRTFilePath;
    *(_DWORD *)&v11[16] = v18;
    WPP_SF_Sd(
      0x1Fu,
      &WPP_c5699028781f3cbf94631b7606dd9bdc_Traceguids,
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      (const unsigned __int16 *)v18,
      (char)MRTFilePath);
  }
LABEL_23:
  CPropertyStoreHelperBase<IPropertyStore>::ClearPropertyStore(&v16);
  return MRTFilePath;
}
