/*
 * XREFs of ?CreateLocationFromURL@COpenSearchLocationCreator@@UAGJPAUHWND__@@PBGABU_GUID@@PAPAX@Z @ 0x69C9D140
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHCreateItemFromParsingName@16 @ 0x69913770 (_SHCreateItemFromParsingName@16.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?_CreateLocationFromStream@COpenSearchLocationCreator@@AAEJPAUIStream@@ABU_GUID@@PAPAX@Z @ 0x69C9D815 (-_CreateLocationFromStream@COpenSearchLocationCreator@@AAEJPAUIStream@@ABU_GUID@@PAPAX@Z.c)
 *     ?_CreateLocationFromTemplate@COpenSearchLocationCreator@@AAEJPBGABU_GUID@@PAPAX@Z @ 0x69C9D963 (-_CreateLocationFromTemplate@COpenSearchLocationCreator@@AAEJPBGABU_GUID@@PAPAX@Z.c)
 */

HRESULT __stdcall COpenSearchLocationCreator::CreateLocationFromURL(
        COpenSearchLocationCreator *this,
        HWND a2,
        PCWSTR pszPath,
        const struct _GUID *a4,
        void **a5)
{
  HRESULT LocationFromTemplate; // edi
  WCHAR *v6; // eax
  LPBC ppbc; // [esp+18h] [ebp-20h] BYREF
  void *ppv; // [esp+1Ch] [ebp-1Ch] BYREF
  struct IStream *v10; // [esp+20h] [ebp-18h] BYREF
  PCWSTR pszFirst[4]; // [esp+24h] [ebp-14h] BYREF
  int v12; // [esp+34h] [ebp-4h]

  *a5 = 0;
  ppv = 0;
  v12 = 0;
  LocationFromTemplate = SHCreateItemFromParsingName(pszPath, 0, &_GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &ppv);
  if ( LocationFromTemplate >= 0 )
  {
    pszFirst[0] = 0;
    LOBYTE(v12) = 1;
    if ( (*(int (__thiscall **)(_DWORD, void *, int, PCWSTR *))(*(_DWORD *)ppv + 20))(
           *(_DWORD *)(*(_DWORD *)ppv + 20),
           ppv,
           -2147123200,
           pszFirst) < 0 )
    {
      if ( (*(int (__thiscall **)(_DWORD, void *, int, PCWSTR *))(*(_DWORD *)ppv + 20))(
             *(_DWORD *)(*(_DWORD *)ppv + 20),
             ppv,
             -2147057664,
             pszFirst) >= 0 )
      {
        if ( StrStrIW(pszFirst[0], L"{searchTerms}") || StrStrIW(pszFirst[0], L"{searchTerms?}") )
        {
          LocationFromTemplate = COpenSearchLocationCreator::_CreateLocationFromTemplate(this, pszFirst[0], a4, a5);
        }
        else
        {
          ppbc = 0;
          LocationFromTemplate = CreateBindCtx(0, &ppbc);
          if ( LocationFromTemplate >= 0 )
          {
            v10 = 0;
            LOBYTE(v12) = 4;
            LocationFromTemplate = (*(int (__thiscall **)(_DWORD, void *, LPBC, const GUID *, GUID *, struct IStream **))(*(_DWORD *)ppv + 12))(
                                     *(_DWORD *)(*(_DWORD *)ppv + 12),
                                     ppv,
                                     ppbc,
                                     &BHID_Storage,
                                     &_GUID_0000000c_0000_0000_c000_000000000046,
                                     &v10);
            if ( LocationFromTemplate >= 0 )
              LocationFromTemplate = COpenSearchLocationCreator::_CreateLocationFromStream(this, v10, a4, a5);
            ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v10);
          }
          ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&ppbc);
        }
      }
    }
    else
    {
      v10 = 0;
      LOBYTE(v12) = 2;
      LocationFromTemplate = (*(int (__thiscall **)(_DWORD, void *, _DWORD, const GUID *, GUID *, struct IStream **))(*(_DWORD *)ppv + 12))(
                               *(_DWORD *)(*(_DWORD *)ppv + 12),
                               ppv,
                               0,
                               &BHID_Stream,
                               &_GUID_0000000c_0000_0000_c000_000000000046,
                               &v10);
      if ( LocationFromTemplate >= 0 )
        LocationFromTemplate = COpenSearchLocationCreator::_CreateLocationFromStream(this, v10, a4, a5);
      ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v10);
    }
    LOBYTE(v12) = 5;
    v6 = (WCHAR *)pszFirst[0];
    pszFirst[0] = 0;
    CoTaskMemFree(v6);
  }
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&ppv);
  return LocationFromTemplate;
}
