/*
 * XREFs of ?GetFullyQualifiedFilePath@CLockScreenApplicationManagerBase@@UAGJPBG0PAPAGPAW4LS_IMAGE_QUALIFIERS@@PAK@Z @ 0x103E54F0
 * Callers:
 *     <none>
 * Callees:
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ @ 0x100AB0F6 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _WPP_SF_Sd@24 @ 0x102B0DB2 (_WPP_SF_Sd@24.c)
 *     ?_GetFullyQualifiedFilePath@CLockScreenApplicationManagerBase@@IAEJPBG0PAUIPropertyStore@@PAPAGPAW4LS_IMAGE_QUALIFIERS@@PAK@Z @ 0x103E68F0 (-_GetFullyQualifiedFilePath@CLockScreenApplicationManagerBase@@IAEJPBG0PAUIPropertyStore@@PAPAGP.c)
 */

HRESULT __userpurge CLockScreenApplicationManagerBase::GetFullyQualifiedFilePath@<eax>(
        int a1@<esi>,
        CLockScreenApplicationManagerBase *this,
        PCWSTR pszItem,
        const unsigned __int16 *a4,
        unsigned __int16 **a5,
        enum LS_IMAGE_QUALIFIERS *a6,
        unsigned int *a7)
{
  HRESULT FullyQualifiedFilePath; // edi
  CLockScreenApplicationManagerBase *v8; // ecx
  void *ppv; // [esp+18h] [ebp-34h] BYREF
  struct IPropertyStore *v11; // [esp+1Ch] [ebp-30h] BYREF
  _BYTE v12[20]; // [esp+20h] [ebp-2Ch] BYREF
  _BYTE v13[20]; // [esp+34h] [ebp-18h] BYREF

  *a5 = 0;
  *(_DWORD *)a6 = 0;
  *a7 = 100;
  FullyQualifiedFilePath = SHCreateItemInKnownFolder(
                             &FOLDERID_AppsFolder,
                             0x4000u,
                             pszItem,
                             &_GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
                             &ppv);
  if ( FullyQualifiedFilePath < 0 )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
      WPP_SF_Sd(
        0x1Bu,
        &WPP_c5699028781f3cbf94631b7606dd9bdc_Traceguids,
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        (const unsigned __int16 *)pszItem,
        FullyQualifiedFilePath);
  }
  else
  {
    v11 = 0;
    qmemcpy(v12, PKEY_AppUserModel_PackageInstallPath, sizeof(v12));
    qmemcpy(v13, PKEY_AppUserModel_PackageFullName, sizeof(v13));
    CPropertyStoreHelperBase<IPropertyStore>::ClearPropertyStore(&v11);
    FullyQualifiedFilePath = (*(int (__thiscall **)(_DWORD, void *, _BYTE *, int, int, GUID *, struct IPropertyStore **, int))(*(_DWORD *)ppv + 40))(
                               *(_DWORD *)(*(_DWORD *)ppv + 40),
                               ppv,
                               v12,
                               2,
                               1,
                               &_GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                               &v11,
                               a1);
    if ( FullyQualifiedFilePath < 0 )
    {
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
        WPP_SF_Sd(
          0x1Au,
          &WPP_c5699028781f3cbf94631b7606dd9bdc_Traceguids,
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          (const unsigned __int16 *)pszItem,
          FullyQualifiedFilePath);
    }
    else
    {
      FullyQualifiedFilePath = CLockScreenApplicationManagerBase::_GetFullyQualifiedFilePath(
                                 v8,
                                 (const unsigned __int16 *)pszItem,
                                 a4,
                                 v11,
                                 a5,
                                 a6,
                                 a7);
      if ( FullyQualifiedFilePath < 0
        && WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
      {
        WPP_SF_Sd(
          0x19u,
          &WPP_c5699028781f3cbf94631b7606dd9bdc_Traceguids,
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          (const unsigned __int16 *)pszItem,
          FullyQualifiedFilePath);
      }
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
    CPropertyStoreHelperBase<IPropertyStore>::ClearPropertyStore(&v11);
  }
  return FullyQualifiedFilePath;
}
