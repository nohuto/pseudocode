/*
 * XREFs of ?_ValidateTemplate@COpenSearchLocationCreator@@AAEJPBG@Z @ 0x69C9E7F9
 * Callers:
 *     ?_FinalizeLocation@COpenSearchLocationCreator@@AAEJXZ @ 0x69C9D9CD (-_FinalizeLocation@COpenSearchLocationCreator@@AAEJXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _IPropertyStore_GetString@12 @ 0x698C600A (_IPropertyStore_GetString@12.c)
 *     ?DetachInitializeIfEmpty@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAEJPAPAG@Z @ 0x698F9306 (-DetachInitializeIfEmpty@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows.c)
 *     ?Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAEJPBG@Z @ 0x699242B0 (-Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAEJPBG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x699615A1 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?ConcatFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAAJPBGZZ @ 0x69A1EB65 (-ConcatFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAAJPBGZZ.c)
 */

HRESULT __thiscall COpenSearchLocationCreator::_ValidateTemplate(
        COpenSearchLocationCreator *this,
        const unsigned __int16 *pwzURI)
{
  HRESULT Uri; // esi
  BSTR v4; // eax
  const unsigned __int16 *v5; // eax
  int v6; // eax
  WCHAR *v7; // edi
  int *v8; // eax
  int v9; // esi
  int v10; // ecx
  DWORD_PTR v12; // [esp-8h] [ebp-5Ch]
  WCHAR *v13; // [esp-4h] [ebp-58h]
  IUri **v14; // [esp+0h] [ebp-54h]
  __int16 v15[4]; // [esp+10h] [ebp-44h] BYREF
  WCHAR *v16; // [esp+18h] [ebp-3Ch]
  int v17[3]; // [esp+20h] [ebp-34h] BYREF
  unsigned int v18; // [esp+2Ch] [ebp-28h] BYREF
  BSTR v19; // [esp+30h] [ebp-24h] BYREF
  BSTR bstrString; // [esp+34h] [ebp-20h] BYREF
  PCWSTR psz2; // [esp+38h] [ebp-1Ch] BYREF
  PCWSTR psz1; // [esp+3Ch] [ebp-18h] BYREF
  void *v23[4]; // [esp+40h] [ebp-14h] BYREF
  int v24; // [esp+50h] [ebp-4h]

  v23[0] = 0;
  v24 = 0;
  HIDWORD(v12) = v23;
  LODWORD(v12) = 0;
  Uri = CreateUri(pwzURI, 0, v12, v14);
  if ( Uri >= 0 )
  {
    if ( (*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v23[0] + 96))(
           *(_DWORD *)(*(_DWORD *)v23[0] + 96),
           v23[0],
           &v18) >= 0
      && (v18 == 2 || v18 == 11) )
    {
      v19 = 0;
      LOBYTE(v24) = 1;
      Uri = (*(int (__thiscall **)(_DWORD, void *, BSTR *))(*(_DWORD *)v23[0] + 76))(
              *(_DWORD *)(*(_DWORD *)v23[0] + 76),
              v23[0],
              &v19);
      if ( Uri >= 0 )
      {
        memset(v17, 0, sizeof(v17));
        LOBYTE(v24) = 2;
        v4 = v19;
        if ( !v19 )
          v4 = (BSTR)&pszSubIdList;
        Uri = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::ConcatFormat(
                (int)v17,
                (int)L"%s%s",
                v4,
                L"://");
        if ( Uri >= 0 )
        {
          bstrString = 0;
          LOBYTE(v24) = 3;
          Uri = (*(int (__thiscall **)(_DWORD, void *, BSTR *))(*(_DWORD *)v23[0] + 32))(
                  *(_DWORD *)(*(_DWORD *)v23[0] + 32),
                  v23[0],
                  &bstrString);
          if ( Uri >= 0 )
          {
            v5 = bstrString;
            if ( !bstrString )
              v5 = &pszSubIdList;
            Uri = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(v17, v5);
            if ( Uri >= 0 )
            {
              psz2 = 0;
              LOBYTE(v24) = 4;
              v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::DetachInitializeIfEmpty(
                     v17,
                     &psz2);
              v7 = (WCHAR *)psz2;
              Uri = v6;
              if ( v6 >= 0 )
              {
                psz1 = 0;
                LOBYTE(v24) = 5;
                if ( IPropertyStore_GetString(
                       *((void **)this + 5),
                       (unsigned int)PKEY_Search_ProviderWebDomain,
                       (PWSTR *)&psz1) >= 0
                  && *psz1 )
                {
                  Uri = UrlCompareW(psz1, v7, 0) != 0 ? 0x80028CA0 : 0;
                }
                else if ( StrChrW(v7, 0x25u) )
                {
                  Uri = -2147286953;
                }
                else
                {
                  v8 = (int *)*((_DWORD *)this + 5);
                  v15[0] = 31;
                  v9 = *v8;
                  v10 = *(_DWORD *)(*v8 + 24);
                  v16 = v7;
                  Uri = (*(int (__thiscall **)(int, int *, int *, __int16 *))(v9 + 24))(
                          v10,
                          v8,
                          PKEY_Search_ProviderWebDomain,
                          v15);
                }
                LOBYTE(v24) = 8;
                v13 = (WCHAR *)psz1;
                psz1 = 0;
                CoTaskMemFree(v13);
                LOBYTE(v24) = 4;
              }
              LOBYTE(v24) = 11;
              psz2 = 0;
              CoTaskMemFree(v7);
              LOBYTE(v24) = 3;
            }
          }
          LOBYTE(v24) = 2;
          SysFreeString(bstrString);
        }
        LOBYTE(v24) = 12;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v17);
        LOBYTE(v24) = 1;
      }
      LOBYTE(v24) = 0;
      SysFreeString(v19);
    }
    else
    {
      Uri = -2147286953;
    }
  }
  v24 = -1;
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v23);
  return Uri;
}
