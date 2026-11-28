/*
 * XREFs of ?_BindNameAndArtist@CTransportControlsManager@@AAEJXZ @ 0x103C9D68
 * Callers:
 *     ?OnMessage@CTransportControlsManager@@QAEXIIJ@Z @ 0x103C87B8 (-OnMessage@CTransportControlsManager@@QAEXIIJ@Z.c)
 *     ?_QueryInitialState@CTransportControlsManager@@AAEJ_N@Z @ 0x103CABE7 (-_QueryInitialState@CTransportControlsManager@@AAEJ_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     _WPP_SF_d@20 @ 0x101CDC78 (_WPP_SF_d@20.c)
 *     _WPP_SF_S@20 @ 0x101D44A2 (_WPP_SF_S@20.c)
 *     ??1CComPropVariant@@QAE@XZ @ 0x103029CC (--1CComPropVariant@@QAE@XZ.c)
 *     ?SetArtistName@CTransportControlsElement@@QAEJPBG@Z @ 0x103C4984 (-SetArtistName@CTransportControlsElement@@QAEJPBG@Z.c)
 *     ?SetStreamName@CTransportControlsElement@@QAEJPBG@Z @ 0x103C4AFA (-SetStreamName@CTransportControlsElement@@QAEJPBG@Z.c)
 *     ?_UseDefaultTitleIfNessesary@CTransportControlsManager@@AAEJPBG0@Z @ 0x103CB17C (-_UseDefaultTitleIfNessesary@CTransportControlsManager@@AAEJPBG0@Z.c)
 */

int __thiscall CTransportControlsManager::_BindNameAndArtist(CTransportControlsManager *this)
{
  int v1; // esi
  unsigned __int16 *v2; // ebx
  int v3; // esi
  CTransportControlsManager *v4; // edi
  PROPVARIANT v6; // [esp+10h] [ebp-48h] BYREF
  PROPVARIANT pvar; // [esp+20h] [ebp-38h] BYREF
  PROPVARIANT v8; // [esp+30h] [ebp-28h] BYREF
  int v9; // [esp+44h] [ebp-14h]
  CTransportControlsManager *v10; // [esp+48h] [ebp-10h]
  LPOLESTR lpsz; // [esp+4Ch] [ebp-Ch] BYREF
  unsigned __int16 *puiVal; // [esp+50h] [ebp-8h]
  int v13; // [esp+54h] [ebp-4h] BYREF

  v10 = this;
  v1 = *((_DWORD *)this + 5);
  memset(&v6, 0, sizeof(v6));
  v2 = 0;
  puiVal = 0;
  memset(&v8, 0, sizeof(v8));
  if ( !v1 )
  {
    v3 = -2147467261;
    goto LABEL_54;
  }
  v13 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v13);
  v3 = (*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v1 + 20))(*(_DWORD *)(*(_DWORD *)v1 + 20), v1, &v13);
  v9 = v3;
  if ( v3 >= 0 )
  {
    if ( (*(int (__thiscall **)(_DWORD, int, const PROPERTYKEY *, PROPVARIANT *))(*(_DWORD *)v13 + 20))(
           *(_DWORD *)(*(_DWORD *)v13 + 20),
           v13,
           &PKEY_Title,
           &v6) >= 0 )
    {
      if ( v6.vt == 31 )
      {
        if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
        {
          WPP_SF_S(
            25,
            (int)&WPP_bf3d6a3d25753c69fdbdcb7fc7f0b7a9_Traceguids,
            *((_DWORD *)WPP_GLOBAL_Control + 4),
            *((_DWORD *)WPP_GLOBAL_Control + 5),
            v6.puiVal);
        }
        puiVal = v6.puiVal;
      }
      else
      {
        puiVal = (unsigned __int16 *)&pszDefault;
      }
    }
    memset(&pvar, 0, sizeof(pvar));
    if ( (*(int (__thiscall **)(_DWORD, int, const PROPERTYKEY *, PROPVARIANT *))(*(_DWORD *)v13 + 20))(
           *(_DWORD *)(*(_DWORD *)v13 + 20),
           v13,
           &PKEY_Media_ClassPrimaryID,
           &pvar) < 0
      || pvar.vt != 31 )
    {
      if ( (*(int (__thiscall **)(_DWORD, int, const PROPERTYKEY *, PROPVARIANT *))(*(_DWORD *)v13 + 20))(
             *(_DWORD *)(*(_DWORD *)v13 + 20),
             v13,
             &PKEY_Media_SubTitle,
             &v8) >= 0
        && v8.vt == 31 )
      {
        if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
        {
          WPP_SF_S(
            29,
            (int)&WPP_bf3d6a3d25753c69fdbdcb7fc7f0b7a9_Traceguids,
            *((_DWORD *)WPP_GLOBAL_Control + 4),
            *((_DWORD *)WPP_GLOBAL_Control + 5),
            v8.puiVal);
        }
        v2 = v8.puiVal;
      }
      else
      {
        v2 = (unsigned __int16 *)&pszDefault;
      }
      goto LABEL_45;
    }
    lpsz = 0;
    if ( pvar.lVal
      && (CoTaskMemFree(0), StringFromCLSID(&ID_MS_MEDIA_SCHEMA_MUSIC, &lpsz) >= 0)
      && CompareStringOrdinal(pvar.bstrVal, -1, lpsz, -1, 1) == 2 )
    {
      if ( (*(int (__thiscall **)(_DWORD, int, const PROPERTYKEY *, PROPVARIANT *))(*(_DWORD *)v13 + 20))(
             *(_DWORD *)(*(_DWORD *)v13 + 20),
             v13,
             &PKEY_Music_AlbumArtist,
             &v8) >= 0
        && v8.vt == 31 )
      {
        if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
        {
          WPP_SF_S(
            26,
            (int)&WPP_bf3d6a3d25753c69fdbdcb7fc7f0b7a9_Traceguids,
            *((_DWORD *)WPP_GLOBAL_Control + 4),
            *((_DWORD *)WPP_GLOBAL_Control + 5),
            v8.puiVal);
        }
LABEL_34:
        v2 = v8.puiVal;
LABEL_36:
        CoTaskMemFree(lpsz);
LABEL_45:
        v4 = v10;
        if ( puiVal )
          v3 = CTransportControlsElement::SetStreamName(*((CTransportControlsElement **)v10 + 1), puiVal);
        else
          v3 = v9;
        if ( v3 >= 0 && v2 )
          v3 = CTransportControlsElement::SetArtistName(*((DirectUI::Element ***)v4 + 1), v2);
        CComPropVariant::~CComPropVariant(&pvar);
        goto LABEL_52;
      }
      if ( (*(int (__thiscall **)(_DWORD, int, const PROPERTYKEY *, PROPVARIANT *))(*(_DWORD *)v13 + 20))(
             *(_DWORD *)(*(_DWORD *)v13 + 20),
             v13,
             &PKEY_Music_Artist,
             &v8) >= 0
        && v8.vt == 31 )
      {
        if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
        {
          WPP_SF_S(
            27,
            (int)&WPP_bf3d6a3d25753c69fdbdcb7fc7f0b7a9_Traceguids,
            *((_DWORD *)WPP_GLOBAL_Control + 4),
            *((_DWORD *)WPP_GLOBAL_Control + 5),
            v8.puiVal);
        }
        goto LABEL_34;
      }
    }
    else if ( (*(int (__thiscall **)(_DWORD, int, const PROPERTYKEY *, PROPVARIANT *))(*(_DWORD *)v13 + 20))(
                *(_DWORD *)(*(_DWORD *)v13 + 20),
                v13,
                &PKEY_Media_SubTitle,
                &v8) >= 0
           && v8.vt == 31 )
    {
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_S(
          28,
          (int)&WPP_bf3d6a3d25753c69fdbdcb7fc7f0b7a9_Traceguids,
          *((_DWORD *)WPP_GLOBAL_Control + 4),
          *((_DWORD *)WPP_GLOBAL_Control + 5),
          v8.puiVal);
      }
      goto LABEL_34;
    }
    v2 = (unsigned __int16 *)&pszDefault;
    goto LABEL_36;
  }
LABEL_52:
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v13);
  this = v10;
LABEL_54:
  CTransportControlsManager::_UseDefaultTitleIfNessesary(this, puiVal, v2);
  if ( v3 < 0
    && WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_d(
      30,
      (int)&WPP_bf3d6a3d25753c69fdbdcb7fc7f0b7a9_Traceguids,
      *((_DWORD *)WPP_GLOBAL_Control + 4),
      *((_DWORD *)WPP_GLOBAL_Control + 5),
      v3);
  }
  CComPropVariant::~CComPropVariant(&v8);
  CComPropVariant::~CComPropVariant(&v6);
  return v3;
}
