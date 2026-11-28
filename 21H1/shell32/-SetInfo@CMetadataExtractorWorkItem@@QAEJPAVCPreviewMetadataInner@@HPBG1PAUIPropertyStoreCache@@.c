/*
 * XREFs of ?SetInfo@CMetadataExtractorWorkItem@@QAEJPAVCPreviewMetadataInner@@HPBG1PAUIPropertyStoreCache@@PAUIShellItemArray@@KKPAUIUnknown@@HH@Z @ 0x69BEAE07
 * Callers:
 *     ?_QueueUpExtractionWorkItem@CPreviewMetadataInner@@AAEJPAUIShellItemArray@@KK@Z @ 0x69BEC974 (-_QueueUpExtractionWorkItem@CPreviewMetadataInner@@AAEJPAUIShellItemArray@@KK@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@ABU_GUID@@AAPAUIUnknown@@AAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YGJPAPAVCMarshalStream@CMarshaledInterface@@ABU_GUID@@AAPAUIUnknown@@AAW4MARSHAL_KIND@@@Z @ 0x698C6C61 (--$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@ABU_GUID@@AAPAUIUnknown@@AAW4MARSH.c)
 *     ?InternalRelease@?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IAEKXZ @ 0x698E08D6 (-InternalRelease@-$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?IUnknown_GetCurrentBrowserProgressSession@@YGJPAUIUnknown@@PAK@Z @ 0x698F3251 (-IUnknown_GetCurrentBrowserProgressSession@@YGJPAUIUnknown@@PAK@Z.c)
 *     _SHGetIDListFromObject@8 @ 0x6993B9C0 (_SHGetIDListFromObject@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

HRESULT __thiscall CMetadataExtractorWorkItem::SetInfo(
        CMetadataExtractorWorkItem *this,
        struct CPreviewMetadataInner *a2,
        int a3,
        LPCWSTR psz,
        const unsigned __int16 *a5,
        struct IPropertyStoreCache *a6,
        IUnknown *a7,
        unsigned int a8,
        unsigned int a9,
        struct IUnknown *a10,
        int a11,
        int a12)
{
  HRESULT v13; // edi
  const WCHAR *v14; // eax
  IUnknown *v15; // eax
  int v16; // eax
  LPCWSTR v18; // [esp+18h] [ebp-20h] BYREF
  void *ppvOut; // [esp+1Ch] [ebp-1Ch] BYREF
  IUnknown *v20; // [esp+20h] [ebp-18h] BYREF
  _DWORD v21[4]; // [esp+24h] [ebp-14h] BYREF
  int v22; // [esp+34h] [ebp-4h]

  v18 = a5;
  v21[0] = a6;
  IUnknown_GetCurrentBrowserProgressSession(a10, (_DWORD *)this + 23);
  v13 = SHStrDupW(psz, (LPWSTR *)this + 19);
  if ( v13 >= 0 )
  {
    v13 = SHStrDupW(v18, (LPWSTR *)this + 20);
    if ( v13 >= 0 )
    {
      *((_DWORD *)this + 17) = a3 != 0;
      v13 = PSCreatePropertyKeyStore(0, 0, &_GUID_75bd59aa_f23b_4963_aba4_0b355752a91b, (char *)this + 56);
      if ( v13 >= 0 )
      {
        v14 = (const WCHAR *)v21[0];
        if ( v21[0] )
        {
          v21[0] = 1;
          v18 = v14;
          Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease((int *)this + 10);
          v13 = Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
                  (_DWORD *)this + 10,
                  (int)&_GUID_3017056d_9a91_4e90_937d_746c72abbf4f,
                  &v18,
                  v21);
        }
        if ( v13 >= 0 )
        {
          ppvOut = 0;
          v22 = 0;
          v13 = IUnknown_QueryService(a10, &IID_IFolderView, &_GUID_cde725b0_ccc9_4519_917e_325d72fab4ce, &ppvOut);
          if ( v13 >= 0 )
          {
            v15 = a7;
            if ( a7 )
            {
              v21[0] = 1;
              v18 = (LPCWSTR)a7;
              Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease((int *)this + 11);
              v13 = Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
                      (_DWORD *)this + 11,
                      (int)&_GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                      &v18,
                      v21);
              v15 = a7;
            }
            if ( v13 >= 0 )
            {
              IUnknown_Set((IUnknown **)this + 25, v15);
              v20 = 0;
              *((_DWORD *)this + 26) = a8;
              *((_DWORD *)this + 27) = a9;
              *((_DWORD *)this + 21) = a2;
              *((_DWORD *)this + 28) = a11;
              *((_DWORD *)this + 29) = a12;
              LOBYTE(v22) = 1;
              v13 = (*(int (__thiscall **)(_DWORD, void *, GUID *, IUnknown **))(*(_DWORD *)ppvOut + 20))(
                      *(_DWORD *)(*(_DWORD *)ppvOut + 20),
                      ppvOut,
                      &_GUID_000214e6_0000_0000_c000_000000000046,
                      &v20);
              if ( v13 >= 0 )
              {
                v13 = SHGetIDListFromObject(v20, (LPITEMIDLIST *)this + 22);
                if ( v13 >= 0 )
                {
                  IUnknown_QueryService(
                    a10,
                    &IID_ITrackEvents,
                    &_GUID_f002a70d_e74b_4721_9243_5704338cfc2f,
                    (void **)this + 15);
                  v16 = *((_DWORD *)this + 15);
                  if ( v16 )
                    (*(void (__thiscall **)(_DWORD, int, const wchar_t *, _DWORD, _DWORD))(*(_DWORD *)v16 + 12))(
                      *(_DWORD *)(*(_DWORD *)v16 + 12),
                      v16,
                      L"MetadataExtractorWorkItem",
                      0,
                      0);
                }
              }
              ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v20);
            }
          }
          ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&ppvOut);
        }
      }
    }
  }
  return v13;
}
