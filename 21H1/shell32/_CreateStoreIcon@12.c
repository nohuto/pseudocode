/*
 * XREFs of _CreateStoreIcon@12 @ 0x69BA577E
 * Callers:
 *     ?GetIconAsBitmap@CSearchStoreCommand@@UAGJPAUIShellItemArray@@UtagSIZE@@PAPAUHBITMAP__@@@Z @ 0x69A98AB0 (-GetIconAsBitmap@CSearchStoreCommand@@UAGJPAUIShellItemArray@@UtagSIZE@@PAPAUHBITMAP__@@@Z.c)
 *     ?InitMenuPopup@COpenWithMenu@@IAEHPAUHMENU__@@@Z @ 0x69BA46D8 (-InitMenuPopup@COpenWithMenu@@IAEHPAUHMENU__@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _AssocCreateElement@12 @ 0x699296C0 (_AssocCreateElement@12.c)
 *     _SHCreateItemInKnownFolder@20 @ 0x6993B670 (_SHCreateItemInKnownFolder@20.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x699615A1 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

void *__thiscall CreateStoreIcon(_DWORD *this, unsigned int a2, int a3)
{
  void *Element; // esi
  void *v5; // eax
  void *v6; // esi
  int (__thiscall *v7)(_DWORD, void *, int, _DWORD, PCWSTR *); // edi
  void *v8; // eax
  void *v9; // eax
  unsigned int v11; // [esp+0h] [ebp-40h]
  const char *v12; // [esp+4h] [ebp-3Ch]
  int v13; // [esp+8h] [ebp-38h]
  PCWSTR pszItem; // [esp+14h] [ebp-2Ch] BYREF
  int v15; // [esp+18h] [ebp-28h]
  int v16; // [esp+1Ch] [ebp-24h]
  void *v17; // [esp+20h] [ebp-20h] BYREF
  void *ppv; // [esp+24h] [ebp-1Ch] BYREF
  void *v19; // [esp+28h] [ebp-18h] BYREF
  void *v20[5]; // [esp+2Ch] [ebp-14h] BYREF

  *this = 0;
  v20[0] = 0;
  Element = (void *)AssocCreateElement(
                      (int)&CLSID_AssocProtocolElementIgnoreUnknown,
                      (unsigned int)&_GUID_3c44ba76_de0e_4049_b6e4_6b31a5262707,
                      v20);
  if ( (int)Element >= 0
    && (Element = (void *)(*(int (__thiscall **)(_DWORD, void *, const unsigned __int16 *))(*(_DWORD *)v20[0] + 16))(
                            *(_DWORD *)(*(_DWORD *)v20[0] + 16),
                            v20[0],
                            L"ms-windows-store"),
        (int)Element >= 0) )
  {
    v17 = 0;
    v5 = (void *)(**(int (__thiscall ***)(_DWORD, void *, GUID *, void **))v20[0])(
                   **(_DWORD **)v20[0],
                   v20[0],
                   &_GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502,
                   &v17);
    Element = v5;
    if ( (int)v5 >= 0 )
    {
      v6 = v17;
      pszItem = 0;
      v15 = 0;
      v16 = 0;
      v7 = *(int (__thiscall **)(_DWORD, void *, int, _DWORD, PCWSTR *))(*(_DWORD *)v17 + 12);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&pszItem);
      v15 = -1;
      v16 = -1;
      v8 = (void *)v7(v7, v6, 458757, 0, &pszItem);
      Element = v8;
      if ( (int)v8 >= 0 )
      {
        ppv = 0;
        v9 = (void *)SHCreateItemInKnownFolder(
                       &FOLDERID_AppsFolder,
                       0x4000u,
                       pszItem,
                       &_GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
                       &ppv);
        Element = v9;
        if ( (int)v9 >= 0 )
        {
          v19 = 0;
          Element = (void *)(**(int (__thiscall ***)(_DWORD, void *, GUID *, void **))ppv)(
                              **(_DWORD **)ppv,
                              ppv,
                              &_GUID_bcc18b79_ba16_442f_80c4_8a59c30c463b,
                              &v19);
          if ( (int)Element < 0
            || (Element = (void *)(*(int (__thiscall **)(_DWORD, void *, unsigned int, int, int, _DWORD *))(*(_DWORD *)v19 + 12))(
                                    *(_DWORD *)(*(_DWORD *)v19 + 12),
                                    v19,
                                    a2,
                                    a3,
                                    536870916,
                                    this),
                (int)Element < 0) )
          {
            wil::details::in1diag3::Return_Hr(
              (wil::details::in1diag3 *)"shell\\shell32\\openwithmenu.cpp",
              Element,
              v11,
              v12,
              v13);
          }
          ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v19);
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            (wil::details::in1diag3 *)"shell\\shell32\\openwithmenu.cpp",
            v9,
            v11,
            v12,
            v13);
        }
        ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&ppv);
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          (wil::details::in1diag3 *)"shell\\shell32\\openwithmenu.cpp",
          v8,
          v11,
          v12,
          v13);
      }
      v20[4] = 0;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&pszItem);
    }
    else
    {
      wil::details::in1diag3::Return_Hr((wil::details::in1diag3 *)"shell\\shell32\\openwithmenu.cpp", v5, v11, v12, v13);
    }
    ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v17);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\openwithmenu.cpp",
      Element,
      v11,
      v12,
      v13);
  }
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v20);
  return Element;
}
