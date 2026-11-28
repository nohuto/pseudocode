/*
 * XREFs of ?_EnsurePropertyStore@CExtensionListItem@@AAEJXZ @ 0x103DC781
 * Callers:
 *     ?GetPropertyStore@CExtensionListItem@@UAGJABU_GUID@@PAPAX@Z @ 0x103DBA00 (-GetPropertyStore@CExtensionListItem@@UAGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?Set@PropertyStoreHelper@wil@@QBEJABU_tagpropertykey@@ABUtagPROPVARIANT@@@Z @ 0x102E4755 (-Set@PropertyStoreHelper@wil@@QBEJABU_tagpropertykey@@ABUtagPROPVARIANT@@@Z.c)
 *     ?_GetCustomStringProperty@CExtensionListItem@@AAEJPBGPAPAG@Z @ 0x103DC966 (-_GetCustomStringProperty@CExtensionListItem@@AAEJPBGPAPAG@Z.c)
 *     ?_GetMFURank@CExtensionListItem@@AAEJPAN@Z @ 0x103DCB05 (-_GetMFURank@CExtensionListItem@@AAEJPAN@Z.c)
 */

HRESULT __thiscall CExtensionListItem::_EnsurePropertyStore(CExtensionListItem *this)
{
  HRESULT MFURank; // esi
  SHORT v3; // ax
  bool v4; // zf
  SHORT v5; // ax
  unsigned int v6; // ebx
  _DWORD **v7; // esi
  PROPVARIANT ppropvar; // [esp+10h] [ebp-30h] BYREF
  struct tagPROPVARIANT v10; // [esp+20h] [ebp-20h] BYREF
  void *ppv[3]; // [esp+30h] [ebp-10h] BYREF
  int v12; // [esp+3Ch] [ebp-4h]

  if ( !*((_DWORD *)this + 5) )
    return -2147418113;
  MFURank = 0;
  if ( !*((_DWORD *)this + 7) || *((_BYTE *)this + 560) )
  {
    ppv[0] = 0;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)ppv);
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)ppv);
    MFURank = PSCreateMemoryPropertyStore(&_GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, ppv);
    if ( MFURank >= 0 )
    {
      v3 = -1;
      v4 = (*((_BYTE *)this + 552) & 1) == 0;
      v10.vt = 11;
      if ( v4 )
        v3 = 0;
      v10.iVal = v3;
      MFURank = wil::PropertyStoreHelper::Set((wil::PropertyStoreHelper *)ppv, &PKEY_AppContract_Pinned, &v10);
      if ( MFURank >= 0 )
      {
        v4 = (*((_BYTE *)this + 552) & 2) == 0;
        v10.vt = 11;
        v5 = v4 ? 0 : -1;
        v10.iVal = v5;
        MFURank = wil::PropertyStoreHelper::Set((wil::PropertyStoreHelper *)ppv, &PKEY_AppContract_Hidden, &v10);
        if ( MFURank >= 0 )
        {
          v10.lVal = *((_DWORD *)this + 139);
          v10.vt = 19;
          MFURank = wil::PropertyStoreHelper::Set((wil::PropertyStoreHelper *)ppv, &PKEY_AppContract_PinnedOrder, &v10);
          if ( MFURank >= 0 )
          {
            MFURank = CExtensionListItem::_GetMFURank(this, &v10.dblVal);
            if ( MFURank >= 0 )
            {
              ppropvar.vt = 5;
              ppropvar.dblVal = v10.dblVal;
              MFURank = wil::PropertyStoreHelper::Set(
                          (wil::PropertyStoreHelper *)ppv,
                          &PKEY_AppContract_Relevance,
                          &ppropvar);
              if ( MFURank >= 0 )
              {
                v6 = 0;
                do
                {
                  if ( v6 >= 8 )
                    break;
                  v10.hVal.HighPart = 0;
                  if ( CExtensionListItem::_GetCustomStringProperty(this, (PCWSTR)(&off_10439690)[v6], &v10.caui.pElems) >= 0 )
                  {
                    MFURank = InitPropVariantFromStringAsVector(v10.cai.pElems, &ppropvar);
                    if ( MFURank >= 0 )
                    {
                      MFURank = (*(int (__thiscall **)(_DWORD, void *, _DWORD, PROPVARIANT *))(*(_DWORD *)ppv[0] + 24))(
                                  *(_DWORD *)(*(_DWORD *)ppv[0] + 24),
                                  ppv[0],
                                  *(int (**)[5])((char *)&off_10439694 + v6 * 4),
                                  &ppropvar);
                      PropVariantClear(&ppropvar);
                    }
                  }
                  v12 = 1;
                  CoTaskMemFree(v10.bstrblobVal.pData);
                  v12 = -1;
                  v6 += 2;
                }
                while ( MFURank >= 0 );
                if ( MFURank >= 0 )
                {
                  v7 = (_DWORD **)ppv[0];
                  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 7);
                  MFURank = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, char *))**v7)(
                              **v7,
                              v7,
                              &_GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                              (char *)this + 28);
                  *((_BYTE *)this + 560) = 0;
                }
              }
            }
          }
        }
      }
    }
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)ppv);
  }
  return MFURank;
}
