/*
 * XREFs of ?SetInfo@CPreviewTitleAreaWorkItem@@QAEJPAVCPreviewTitleAreaInner@@PBGPAUIPropertyStoreCache@@PAUIShellItemArray@@KKPAUIUnknown@@@Z @ 0x69BED589
 * Callers:
 *     ?_QueueUpExtractionWorkItem@CPreviewTitleAreaInner@@AAEJPAUIShellItemArray@@KK@Z @ 0x69BEE4EC (-_QueueUpExtractionWorkItem@CPreviewTitleAreaInner@@AAEJPAUIShellItemArray@@KK@Z.c)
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

HRESULT __thiscall CPreviewTitleAreaWorkItem::SetInfo(
        CPreviewTitleAreaWorkItem *this,
        struct CPreviewTitleAreaInner *a2,
        const unsigned __int16 *a3,
        struct IPropertyStoreCache *a4,
        IUnknown *a5,
        unsigned int a6,
        unsigned int a7,
        struct IUnknown *punk)
{
  HRESULT CurrentBrowserProgressSession; // edi
  const WCHAR *v10; // eax
  IUnknown *v11; // eax
  int v12; // ecx
  LPCWSTR psz; // [esp+18h] [ebp-20h] BYREF
  void *ppvOut; // [esp+1Ch] [ebp-1Ch] BYREF
  IUnknown *v16; // [esp+20h] [ebp-18h] BYREF
  _DWORD v17[4]; // [esp+24h] [ebp-14h] BYREF
  int v18; // [esp+34h] [ebp-4h]

  psz = a3;
  v17[0] = a4;
  CurrentBrowserProgressSession = IUnknown_GetCurrentBrowserProgressSession(punk, (_DWORD *)this + 21);
  if ( CurrentBrowserProgressSession >= 0 )
  {
    CurrentBrowserProgressSession = SHStrDupW(psz, (LPWSTR *)this + 18);
    if ( CurrentBrowserProgressSession >= 0 )
    {
      CurrentBrowserProgressSession = PSCreatePropertyKeyStore(
                                        0,
                                        0,
                                        &_GUID_75bd59aa_f23b_4963_aba4_0b355752a91b,
                                        (char *)this + 56);
      if ( CurrentBrowserProgressSession >= 0 )
      {
        v10 = (const WCHAR *)v17[0];
        if ( v17[0] )
        {
          v17[0] = 1;
          psz = v10;
          Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease((int *)this + 10);
          CurrentBrowserProgressSession = Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
                                            (_DWORD *)this + 10,
                                            (int)&_GUID_3017056d_9a91_4e90_937d_746c72abbf4f,
                                            &psz,
                                            v17);
        }
        if ( CurrentBrowserProgressSession >= 0 )
        {
          ppvOut = 0;
          v18 = 0;
          CurrentBrowserProgressSession = IUnknown_QueryService(
                                            punk,
                                            &IID_IFolderView,
                                            &_GUID_cde725b0_ccc9_4519_917e_325d72fab4ce,
                                            &ppvOut);
          if ( CurrentBrowserProgressSession >= 0 )
          {
            v11 = a5;
            if ( a5 )
            {
              v17[0] = 1;
              psz = (LPCWSTR)a5;
              Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease((int *)this + 11);
              CurrentBrowserProgressSession = Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
                                                (_DWORD *)this + 11,
                                                (int)&_GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                                                &psz,
                                                v17);
              v11 = a5;
            }
            if ( CurrentBrowserProgressSession >= 0 )
            {
              IUnknown_Set((IUnknown **)this + 23, v11);
              v16 = 0;
              *((_DWORD *)this + 24) = a6;
              *((_DWORD *)this + 25) = a7;
              *((_DWORD *)this + 19) = a2;
              LOBYTE(v18) = 1;
              CurrentBrowserProgressSession = (*(int (__thiscall **)(_DWORD, void *, GUID *, IUnknown **))(*(_DWORD *)ppvOut + 20))(
                                                *(_DWORD *)(*(_DWORD *)ppvOut + 20),
                                                ppvOut,
                                                &_GUID_000214e6_0000_0000_c000_000000000046,
                                                &v16);
              if ( CurrentBrowserProgressSession >= 0 )
              {
                CurrentBrowserProgressSession = SHGetIDListFromObject(v16, (LPITEMIDLIST *)this + 20);
                if ( CurrentBrowserProgressSession >= 0 )
                {
                  IUnknown_QueryService(
                    punk,
                    &IID_ITrackEvents,
                    &_GUID_f002a70d_e74b_4721_9243_5704338cfc2f,
                    (void **)this + 15);
                  v12 = *((_DWORD *)this + 15);
                  if ( v12 )
                    CurrentBrowserProgressSession = (*(int (__thiscall **)(_DWORD, int, const wchar_t *, _DWORD, _DWORD))(*(_DWORD *)v12 + 12))(
                                                      *(_DWORD *)(*(_DWORD *)v12 + 12),
                                                      v12,
                                                      L"PreviewTitleAreaWorkItem",
                                                      0,
                                                      0);
                }
              }
              ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v16);
            }
          }
          ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&ppvOut);
        }
      }
    }
  }
  return CurrentBrowserProgressSession;
}
