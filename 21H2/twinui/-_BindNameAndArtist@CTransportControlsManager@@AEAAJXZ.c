/*
 * XREFs of ?_BindNameAndArtist@CTransportControlsManager@@AEAAJXZ @ 0x1803F5B84
 * Callers:
 *     ?OnMessage@CTransportControlsManager@@QEAAXI_K_J@Z @ 0x1803F3F28 (-OnMessage@CTransportControlsManager@@QEAAXI_K_J@Z.c)
 *     ?_QueryInitialState@CTransportControlsManager@@AEAAJ_N@Z @ 0x1803F6C5C (-_QueryInitialState@CTransportControlsManager@@AEAAJ_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_d @ 0x18016EB48 (WPP_SF_d.c)
 *     WPP_SF_S @ 0x1801769EC (WPP_SF_S.c)
 *     ??1CComPropVariant@@QEAA@XZ @ 0x1802F4C6C (--1CComPropVariant@@QEAA@XZ.c)
 *     ?SetArtistName@CTransportControlsElement@@QEAAJPEBG@Z @ 0x1803EE868 (-SetArtistName@CTransportControlsElement@@QEAAJPEBG@Z.c)
 *     ?SetStreamName@CTransportControlsElement@@QEAAJPEBG@Z @ 0x1803EEAAC (-SetStreamName@CTransportControlsElement@@QEAAJPEBG@Z.c)
 *     ?_UseDefaultTitleIfNessesary@CTransportControlsManager@@AEAAJPEBG0@Z @ 0x1803F742C (-_UseDefaultTitleIfNessesary@CTransportControlsManager@@AEAAJPEBG0@Z.c)
 */

__int64 __fastcall CTransportControlsManager::_BindNameAndArtist(CTransportControlsManager *this)
{
  __int64 v1; // rdi
  const unsigned __int16 *puiVal; // rsi
  const unsigned __int16 *v3; // rbx
  int v5; // edi
  _QWORD *v6; // rcx
  unsigned __int16 v7; // dx
  PROPVARIANT v9; // [rsp+30h] [rbp-50h] BYREF
  PROPVARIANT lpString1; // [rsp+48h] [rbp-38h] BYREF
  PROPVARIANT v11; // [rsp+60h] [rbp-20h] BYREF
  __int64 v12; // [rsp+B0h] [rbp+30h] BYREF
  LPOLESTR lpsz; // [rsp+B8h] [rbp+38h] BYREF

  v1 = *((_QWORD *)this + 5);
  puiVal = 0LL;
  v3 = 0LL;
  memset(&v11, 0, sizeof(v11));
  memset(&v9, 0, sizeof(v9));
  if ( !v1 )
  {
    v5 = -2147467261;
    goto LABEL_52;
  }
  v12 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
  v5 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v1 + 40LL))(v1, &v12);
  if ( v5 >= 0 )
  {
    v3 = (const unsigned __int16 *)&word_1804A34A3[1];
    if ( (*(int (__fastcall **)(__int64, const PROPERTYKEY *, PROPVARIANT *))(*(_QWORD *)v12 + 40LL))(
           v12,
           &PKEY_Title,
           &v11) >= 0 )
    {
      if ( v11.vt == 31 )
      {
        if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
        {
          WPP_SF_S(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x19u,
            (__int64)&WPP_bf3d6a3d25753c69fdbdcb7fc7f0b7a9_Traceguids,
            v11.puiVal);
        }
        puiVal = v11.puiVal;
      }
      else
      {
        puiVal = (const unsigned __int16 *)&word_1804A34A3[1];
      }
    }
    memset(&lpString1, 0, sizeof(lpString1));
    if ( (*(int (__fastcall **)(__int64, const PROPERTYKEY *, PROPVARIANT *))(*(_QWORD *)v12 + 40LL))(
           v12,
           &PKEY_Media_ClassPrimaryID,
           &lpString1) < 0
      || lpString1.vt != 31 )
    {
      if ( (*(int (__fastcall **)(__int64, const PROPERTYKEY *, PROPVARIANT *))(*(_QWORD *)v12 + 40LL))(
             v12,
             &PKEY_Media_SubTitle,
             &v9) >= 0
        && v9.vt == 31 )
      {
        if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
        {
          WPP_SF_S(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x1Du,
            (__int64)&WPP_bf3d6a3d25753c69fdbdcb7fc7f0b7a9_Traceguids,
            v9.puiVal);
        }
        v3 = v9.puiVal;
      }
      goto LABEL_37;
    }
    lpsz = 0LL;
    if ( lpString1.hVal.QuadPart
      && (CoTaskMemFree(0LL), StringFromCLSID(&ID_MS_MEDIA_SCHEMA_MUSIC, &lpsz) >= 0)
      && CompareStringOrdinal(lpString1.bstrVal, -1, lpsz, -1, 1) == 2 )
    {
      if ( (*(int (__fastcall **)(__int64, const PROPERTYKEY *, PROPVARIANT *))(*(_QWORD *)v12 + 40LL))(
             v12,
             &PKEY_Music_AlbumArtist,
             &v9) >= 0
        && v9.vt == 31 )
      {
        v6 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
        {
          goto LABEL_35;
        }
        v7 = 26;
      }
      else
      {
        if ( (*(int (__fastcall **)(__int64, const PROPERTYKEY *, PROPVARIANT *))(*(_QWORD *)v12 + 40LL))(
               v12,
               &PKEY_Music_Artist,
               &v9) < 0
          || v9.vt != 31 )
        {
          goto LABEL_36;
        }
        v6 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
        {
LABEL_35:
          v3 = v9.puiVal;
LABEL_36:
          CoTaskMemFree(lpsz);
LABEL_37:
          if ( puiVal )
            v5 = CTransportControlsElement::SetStreamName(*((CTransportControlsElement **)this + 1), puiVal);
          if ( v5 >= 0 && v3 )
            v5 = CTransportControlsElement::SetArtistName(*((DirectUI::Element ***)this + 1), v3);
          CComPropVariant::~CComPropVariant(&lpString1);
          goto LABEL_43;
        }
        v7 = 27;
      }
    }
    else
    {
      if ( (*(int (__fastcall **)(__int64, const PROPERTYKEY *, PROPVARIANT *))(*(_QWORD *)v12 + 40LL))(
             v12,
             &PKEY_Media_SubTitle,
             &v9) < 0
        || v9.vt != 31 )
      {
        goto LABEL_36;
      }
      v6 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
      {
        goto LABEL_35;
      }
      v7 = 28;
    }
    WPP_SF_S(v6[2], v7, (__int64)&WPP_bf3d6a3d25753c69fdbdcb7fc7f0b7a9_Traceguids, v9.puiVal);
    goto LABEL_35;
  }
LABEL_43:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
LABEL_52:
  CTransportControlsManager::_UseDefaultTitleIfNessesary(this, puiVal, v3);
  if ( v5 < 0
    && WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x1Eu, (__int64)&WPP_bf3d6a3d25753c69fdbdcb7fc7f0b7a9_Traceguids, v5);
  }
  CComPropVariant::~CComPropVariant(&v9);
  CComPropVariant::~CComPropVariant(&v11);
  return (unsigned int)v5;
}
