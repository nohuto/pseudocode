/*
 * XREFs of ?GetBadgeImagePath@CLockScreenApplicationManagerBase@@UAGJPBGPAPAGPAW4LS_IMAGE_QUALIFIERS@@PAK@Z @ 0x103E5290
 * Callers:
 *     <none>
 * Callees:
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ @ 0x100AB0F6 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _CoTaskMemFree@4 @ 0x10126CBA (_CoTaskMemFree@4.c)
 *     _WPP_SF_d@20 @ 0x101CDC78 (_WPP_SF_d@20.c)
 *     _WPP_SF_S@20 @ 0x101D44A2 (_WPP_SF_S@20.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagpropertykey@@PAPAG@Z @ 0x1020DA13 (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagpropertyk.c)
 *     ??$GetUInt32@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagpropertykey@@PAK@Z @ 0x1020DA6F (--$GetUInt32@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagpropertyk.c)
 *     _WPP_SF_Sd@24 @ 0x102B0DB2 (_WPP_SF_Sd@24.c)
 *     ?_GetFullyQualifiedFilePath@CLockScreenApplicationManagerBase@@IAEJPBG0PAUIPropertyStore@@PAPAGPAW4LS_IMAGE_QUALIFIERS@@PAK@Z @ 0x103E68F0 (-_GetFullyQualifiedFilePath@CLockScreenApplicationManagerBase@@IAEJPBG0PAUIPropertyStore@@PAPAGP.c)
 */

HRESULT __stdcall CLockScreenApplicationManagerBase::GetBadgeImagePath(
        CLockScreenApplicationManagerBase *this,
        const unsigned __int16 *pszItem,
        unsigned __int16 **a3,
        enum LS_IMAGE_QUALIFIERS *a4,
        unsigned int *a5)
{
  HRESULT FullyQualifiedFilePath; // edi
  CLockScreenApplicationManagerBase *v6; // ecx
  _BYTE v8[20]; // [esp-18h] [ebp-90h] BYREF
  void **p_ppv; // [esp-4h] [ebp-7Ch]
  unsigned __int16 **v10; // [esp+Ch] [ebp-6Ch]
  enum LS_IMAGE_QUALIFIERS *v11; // [esp+10h] [ebp-68h]
  unsigned int *v12; // [esp+14h] [ebp-64h]
  void *ppv; // [esp+18h] [ebp-60h] BYREF
  LPVOID pv; // [esp+1Ch] [ebp-5Ch] BYREF
  struct IPropertyStore *v15; // [esp+20h] [ebp-58h] BYREF
  int v16[5]; // [esp+24h] [ebp-54h] BYREF
  _BYTE v17[20]; // [esp+38h] [ebp-40h] BYREF
  _BYTE v18[20]; // [esp+4Ch] [ebp-2Ch] BYREF
  _BYTE v19[20]; // [esp+60h] [ebp-18h] BYREF

  *a3 = 0;
  *(_DWORD *)a4 = 0;
  v10 = a3;
  p_ppv = &ppv;
  *(_DWORD *)&v8[16] = &_GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93;
  *(_DWORD *)&v8[12] = pszItem;
  *(_DWORD *)&v8[8] = 0x4000;
  *(_DWORD *)&v8[4] = &FOLDERID_AppsFolder;
  v11 = a4;
  v12 = a5;
  *a5 = 100;
  FullyQualifiedFilePath = SHCreateItemInKnownFolder(
                             *(const KNOWNFOLDERID *const *)&v8[4],
                             *(DWORD *)&v8[8],
                             *(PCWSTR *)&v8[12],
                             *(const IID *const *)&v8[16],
                             p_ppv);
  if ( FullyQualifiedFilePath >= 0 )
  {
    v15 = 0;
    qmemcpy(v16, PKEY_AppUserModel_PackageInstallPath, sizeof(v16));
    qmemcpy(v17, PKEY_AppUserModel_PackageFullName, sizeof(v17));
    qmemcpy(v18, PKEY_Tile_BadgeLogoPath, sizeof(v18));
    qmemcpy(v19, PKEY_Tile_Flags, sizeof(v19));
    CPropertyStoreHelperBase<IPropertyStore>::ClearPropertyStore(&v15);
    FullyQualifiedFilePath = (*(int (__thiscall **)(_DWORD, void *, int *, int, int, GUID *, struct IPropertyStore **))(*(_DWORD *)ppv + 40))(
                               *(_DWORD *)(*(_DWORD *)ppv + 40),
                               ppv,
                               v16,
                               4,
                               1,
                               &_GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                               &v15);
    if ( FullyQualifiedFilePath < 0 )
    {
      if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0 )
        goto LABEL_24;
      p_ppv = (void **)FullyQualifiedFilePath;
      *(_DWORD *)&v8[16] = pszItem;
      *(_DWORD *)&v8[12] = *((_DWORD *)WPP_GLOBAL_Control + 5);
      *(_DWORD *)&v8[8] = *((_DWORD *)WPP_GLOBAL_Control + 4);
      *(_DWORD *)&v8[4] = 23;
    }
    else
    {
      qmemcpy(v8, PKEY_Tile_Flags, sizeof(v8));
      FullyQualifiedFilePath = CPropertyStoreHelperBase<IPropertyStore>::GetUInt32<_tagpropertykey>(
                                 (int *)&v15,
                                 v8[0],
                                 *(int *)&v8[4],
                                 *(int *)&v8[8],
                                 *(int *)&v8[12],
                                 *(int *)&v8[16],
                                 (LONG *)&pv);
      if ( FullyQualifiedFilePath >= 0 )
      {
        FullyQualifiedFilePath = -2147023266;
        if ( ((unsigned __int8)pv & 8) != 0 )
        {
          qmemcpy(v8, PKEY_Tile_BadgeLogoPath, sizeof(v8));
          FullyQualifiedFilePath = CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                                     (int *)&v15,
                                     v8[0],
                                     *(int *)&v8[4],
                                     *(int *)&v8[8],
                                     *(int *)&v8[12],
                                     *(int *)&v8[16],
                                     (unsigned __int16 **)&pv);
          if ( FullyQualifiedFilePath < 0 )
          {
            if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
              WPP_SF_d(
                20,
                (int)&WPP_c5699028781f3cbf94631b7606dd9bdc_Traceguids,
                *((_DWORD *)WPP_GLOBAL_Control + 4),
                *((_DWORD *)WPP_GLOBAL_Control + 5),
                FullyQualifiedFilePath);
          }
          else
          {
            FullyQualifiedFilePath = CLockScreenApplicationManagerBase::_GetFullyQualifiedFilePath(
                                       v6,
                                       pszItem,
                                       (const unsigned __int16 *)pv,
                                       v15,
                                       v10,
                                       v11,
                                       v12);
            if ( FullyQualifiedFilePath < 0
              && WPP_GLOBAL_Control != &WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
            {
              p_ppv = (void **)FullyQualifiedFilePath;
              *(_DWORD *)&v8[16] = pszItem;
              WPP_SF_Sd(
                0x13u,
                &WPP_c5699028781f3cbf94631b7606dd9bdc_Traceguids,
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                pszItem,
                FullyQualifiedFilePath);
            }
            CoTaskMemFree(pv);
          }
        }
        else if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
        {
          WPP_SF_S(
            21,
            (int)&WPP_c5699028781f3cbf94631b7606dd9bdc_Traceguids,
            *((_DWORD *)WPP_GLOBAL_Control + 4),
            *((_DWORD *)WPP_GLOBAL_Control + 5),
            pszItem);
        }
        goto LABEL_24;
      }
      if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0 )
      {
LABEL_24:
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
        CPropertyStoreHelperBase<IPropertyStore>::ClearPropertyStore(&v15);
        return FullyQualifiedFilePath;
      }
      p_ppv = (void **)FullyQualifiedFilePath;
      *(_DWORD *)&v8[16] = pszItem;
      *(_DWORD *)&v8[12] = *((_DWORD *)WPP_GLOBAL_Control + 5);
      *(_DWORD *)&v8[8] = *((_DWORD *)WPP_GLOBAL_Control + 4);
      *(_DWORD *)&v8[4] = 22;
    }
    WPP_SF_Sd(
      *(USHORT *)&v8[4],
      &WPP_c5699028781f3cbf94631b7606dd9bdc_Traceguids,
      *(TRACEHANDLE *)&v8[8],
      *(const unsigned __int16 **)&v8[16],
      (char)p_ppv);
    goto LABEL_24;
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
    WPP_SF_d(
      24,
      (int)&WPP_c5699028781f3cbf94631b7606dd9bdc_Traceguids,
      *((_DWORD *)WPP_GLOBAL_Control + 4),
      *((_DWORD *)WPP_GLOBAL_Control + 5),
      FullyQualifiedFilePath);
  return FullyQualifiedFilePath;
}
