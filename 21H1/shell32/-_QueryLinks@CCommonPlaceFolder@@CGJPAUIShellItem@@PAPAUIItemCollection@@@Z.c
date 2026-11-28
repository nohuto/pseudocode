/*
 * XREFs of ?_QueryLinks@CCommonPlaceFolder@@CGJPAUIShellItem@@PAPAUIItemCollection@@@Z @ 0x69B1274E
 * Callers:
 *     _lambda_bb90d810bbe8ae1b694f714a1c89b0cf_::operator() @ 0x69995CB5 (_lambda_bb90d810bbe8ae1b694f714a1c89b0cf_--operator().c)
 *     ?GetState@CCommonPlaceFolder@@UAGJPAUIShellItemArray@@HPAK@Z @ 0x69B11440 (-GetState@CCommonPlaceFolder@@UAGJPAUIShellItemArray@@HPAK@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Destroy@?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IAEXXZ @ 0x6990D3B3 (-Destroy@-$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0I.c)
 *     ?Instance@FileExplorerLogging@@KGPAV1@XZ @ 0x6990D4E6 (-Instance@FileExplorerLogging@@KGPAV1@XZ.c)
 *     ??0?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@PBD_N@Z @ 0x6990FA25 (--0-$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvi.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x699228E4 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ @ 0x699604FA (-ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x699615A1 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?reset@shared_buffer@details@wil@@QAEXXZ @ 0x69964646 (-reset@shared_buffer@details@wil@@QAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?SHCreateLeafConditionEx@@YGJABU_tagpropertykey@@W4tagCONDITION_OPERATION@@ABUtagPROPVARIANT@@PBG3PAUIRichChunk@@44PAUIConditionFactory2@@ABU_GUID@@PAPAX@Z @ 0x69A215D0 (-SHCreateLeafConditionEx@@YGJABU_tagpropertykey@@W4tagCONDITION_OPERATION@@ABUtagPROPVARIANT@@PB.c)
 *     ??$_tlgWriteActivityAutoStop@$0CAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z @ 0x69A26451 (--$_tlgWriteActivityAutoStop@$0CAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z.c)
 *     ??_GRefAndObject@?$shared_object@V?$ActivityData@VFileExplorerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QAEPAXI@Z @ 0x69A3B5F3 (--_GRefAndObject@-$shared_object@V-$ActivityData@VFileExplorerLogging@@U_TlgReflecto_ea_69A3B5F3.c)
 *     ?Stop@?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXJ@Z @ 0x69A4626E (-Stop@-$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsPr.c)
 *     ??$As@UIResultShape@@@?$ComPtr@UIInitializeResultShape@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIResultShape@@@WRL@Microsoft@@@Details@12@@Z @ 0x69B10765 (--$As@UIResultShape@@@-$ComPtr@UIInitializeResultShape@@@WRL@Microsoft@@QBEJV-$ComPtrRef@V-$ComP.c)
 *     ?StartActivity@Shell_Favorites_QueryLinksActivity@FavoritesTelemetry@@QAEXXZ @ 0x69B11D9B (-StartActivity@Shell_Favorites_QueryLinksActivity@FavoritesTelemetry@@QAEXXZ.c)
 */

void *__fastcall CCommonPlaceFolder::_QueryLinks(int a1, _DWORD *a2)
{
  int (__thiscall *v3)(_DWORD, int, int, unsigned __int16 **); // esi
  void *v4; // eax
  void *v5; // edi
  void *v6; // eax
  void *v7; // eax
  LPVOID v8; // esi
  int (__thiscall *v9)(_DWORD, LPVOID, GUID *, void **); // edi
  void *v10; // eax
  LPVOID v11; // esi
  int (__thiscall *v12)(_DWORD, LPVOID, void *, int, int, int, GUID *, unsigned int *); // edi
  void *Instance; // eax
  void *v14; // eax
  void *v15; // eax
  void *v16; // eax
  void *v17; // ecx
  struct FileExplorerLogging *v18; // eax
  unsigned int v20; // [esp+0h] [ebp-348h]
  const unsigned __int16 *v21; // [esp+4h] [ebp-344h]
  int v22; // [esp+8h] [ebp-340h]
  struct tagPROPVARIANT v23; // [esp+10h] [ebp-338h] BYREF
  _DWORD *v24; // [esp+20h] [ebp-328h]
  void **v25; // [esp+24h] [ebp-324h] BYREF
  _BYTE v26[12]; // [esp+28h] [ebp-320h] BYREF
  int v27; // [esp+34h] [ebp-314h]
  int v28; // [esp+40h] [ebp-308h]
  GUID v29; // [esp+48h] [ebp-300h] BYREF
  _BYTE v30[104]; // [esp+68h] [ebp-2E0h] BYREF
  volatile signed __int32 *v31; // [esp+D0h] [ebp-278h] BYREF
  void *lpMem; // [esp+DCh] [ebp-26Ch]
  _BYTE v33[20]; // [esp+E0h] [ebp-268h] BYREF
  int v34; // [esp+F4h] [ebp-254h]
  unsigned __int16 *v35; // [esp+F8h] [ebp-250h] BYREF
  int v36; // [esp+FCh] [ebp-24Ch]
  int v37; // [esp+100h] [ebp-248h]
  void *ppv; // [esp+104h] [ebp-244h] BYREF
  unsigned int v39; // [esp+108h] [ebp-240h] BYREF
  struct IConditionFactory2 *v40; // [esp+10Ch] [ebp-23Ch] BYREF
  void *v41; // [esp+110h] [ebp-238h] BYREF
  int v42; // [esp+114h] [ebp-234h] BYREF
  void *v43; // [esp+118h] [ebp-230h] BYREF
  LPVOID v44; // [esp+11Ch] [ebp-22Ch] BYREF
  void *v45; // [esp+120h] [ebp-228h] BYREF
  LPVOID v46; // [esp+124h] [ebp-224h] BYREF
  LPVOID v47; // [esp+128h] [ebp-220h] BYREF
  LPVOID v48; // [esp+12Ch] [ebp-21Ch] BYREF
  char v49[532]; // [esp+130h] [ebp-218h] BYREF
  int v50; // [esp+344h] [ebp-4h]

  v24 = a2;
  *a2 = 0;
  wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<FileExplorerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)&v25,
    (int)"Shell_Favorites_QueryLinksActivity",
    a1);
  v25 = &FavoritesTelemetry::Shell_Favorites_QueryLinksActivity::`vftable';
  FavoritesTelemetry::Shell_Favorites_QueryLinksActivity::StartActivity((FavoritesTelemetry::Shell_Favorites_QueryLinksActivity *)&v25);
  v50 = 1;
  v35 = 0;
  v36 = 0;
  v37 = 0;
  v3 = *(int (__thiscall **)(_DWORD, int, int, unsigned __int16 **))(*(_DWORD *)a1 + 20);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v35);
  v36 = -1;
  v37 = -1;
  v4 = (void *)v3(v3, a1, -2147172352, &v35);
  v5 = v4;
  if ( (int)v4 >= 0 )
  {
    ppv = 0;
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&ppv);
    v6 = (void *)SHGetKnownFolderItem(
                   &FOLDERID_Links,
                   KF_FLAG_DEFAULT,
                   0,
                   &_GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
                   &ppv);
    v5 = v6;
    if ( (int)v6 >= 0 )
    {
      v44 = 0;
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v44);
      v7 = (void *)CoCreateInstance(&CLSID_ScopeFactory, 0, 1u, &_GUID_54410b83_6787_4418_9735_5aaaabe83a9a, &v44);
      v5 = v7;
      if ( (int)v7 >= 0 )
      {
        v45 = 0;
        LOBYTE(v50) = 4;
        v8 = v44;
        v9 = *(int (__thiscall **)(_DWORD, LPVOID, GUID *, void **))(*(_DWORD *)v44 + 12);
        Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v45);
        v10 = (void *)v9(v9, v8, &_GUID_655d1685_2bfd_4f7f_ad22_5ab61c8d8798, &v45);
        v5 = v10;
        if ( (int)v10 >= 0 )
        {
          v39 = 0;
          LOBYTE(v50) = 5;
          v11 = v44;
          v12 = *(int (__thiscall **)(_DWORD, LPVOID, void *, int, int, int, GUID *, unsigned int *))(*(_DWORD *)v44 + 32);
          Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v39);
          v5 = (void *)v12(v12, v11, ppv, 1, 1, 1, &_GUID_dd400ff4_a119_405f_970e_a9a5e7e828c0, &v39);
          if ( (int)v5 >= 0
            && (v5 = (void *)(*(int (__thiscall **)(_DWORD, void *, unsigned int))(*(_DWORD *)v45 + 12))(
                               *(_DWORD *)(*(_DWORD *)v45 + 12),
                               v45,
                               v39),
                (int)v5 >= 0) )
          {
            v40 = 0;
            Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v40);
            Instance = (void *)CoCreateInstance(
                                 &_GUID_934d4698_6a59_48f8_9f29_9fb30670320e,
                                 0,
                                 1u,
                                 &_GUID_71d222e1_432f_429e_8c13_b6dafde5077a,
                                 (LPVOID *)&v40);
            v5 = Instance;
            if ( (int)Instance >= 0 )
            {
              if ( v35 )
                StringCchCopyW(260, v49, v35, v20, v21);
              else
                *(_WORD *)v49 = 0;
              v41 = 0;
              LOBYTE(v50) = 7;
              Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v41);
              v23.vt = 31;
              v23.lVal = (LONG)v49;
              v14 = (void *)SHCreateLeafConditionEx(
                              &PKEY_Link_TargetParsingPath,
                              COP_EQUAL,
                              &v23,
                              0,
                              0,
                              0,
                              0,
                              0,
                              v40,
                              &_GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
                              &v41);
              v5 = v14;
              if ( (int)v14 >= 0 )
              {
                v46 = 0;
                qmemcpy(v33, &PKEY_ItemNameDisplay, sizeof(v33));
                v34 = 1;
                LOBYTE(v50) = 8;
                Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v46);
                v5 = (void *)CoCreateInstance(
                               &CLSID_SortColumnArray,
                               0,
                               1u,
                               &_GUID_e70c4a71_a5a1_40f2_84eb_9a9081e246a9,
                               &v46);
                if ( (int)v5 >= 0
                  && (v5 = (void *)(*(int (__thiscall **)(_DWORD, LPVOID, _DWORD, _BYTE *, int))(*(_DWORD *)v46 + 12))(
                                     *(_DWORD *)(*(_DWORD *)v46 + 12),
                                     v46,
                                     0,
                                     v33,
                                     1),
                      (int)v5 >= 0) )
                {
                  v42 = 0;
                  LOBYTE(v50) = 9;
                  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(&v42);
                  v15 = (void *)(**(int (__thiscall ***)(_DWORD, LPVOID, GUID *, int *))v46)(
                                  **(_DWORD **)v46,
                                  v46,
                                  &_GUID_6dfc60fb_f2e9_459b_beb5_288f1a7c7d54,
                                  &v42);
                  v5 = v15;
                  if ( (int)v15 >= 0 )
                  {
                    v47 = 0;
                    LOBYTE(v50) = 10;
                    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v47);
                    v5 = (void *)CoCreateInstance(
                                   &CLSID_ResultShape,
                                   0,
                                   1u,
                                   &_GUID_42c9f529_ac7b_45d3_a320_c2f23f250b94,
                                   &v47);
                    if ( (int)v5 >= 0
                      && (v5 = (void *)(*(int (__thiscall **)(_DWORD, LPVOID, _DWORD, _DWORD, int, const PROPERTYKEY *, _DWORD, _DWORD))(*(_DWORD *)v47 + 12))(
                                         *(_DWORD *)(*(_DWORD *)v47 + 12),
                                         v47,
                                         0,
                                         0,
                                         v42,
                                         &PKEY_Null,
                                         0,
                                         0),
                          (int)v5 >= 0) )
                    {
                      v43 = 0;
                      v16 = (void *)Microsoft::WRL::ComPtr<IInitializeResultShape>::As<IResultShape>(&v47, (int *)&v43);
                      v5 = v16;
                      if ( (int)v16 >= 0 )
                      {
                        v48 = 0;
                        LOBYTE(v50) = 12;
                        Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v48);
                        v5 = (void *)CoCreateInstance(
                                       &CLSID_SearchQuery,
                                       0,
                                       1u,
                                       &_GUID_eaa4a21a_ee4a_4ed9_9a60_d83ca675020e,
                                       &v48);
                        if ( (int)v5 >= 0
                          && (v5 = (void *)(*(int (__thiscall **)(_DWORD, LPVOID, void *))(*(_DWORD *)v48 + 16))(
                                             *(_DWORD *)(*(_DWORD *)v48 + 16),
                                             v48,
                                             v45),
                              (int)v5 >= 0)
                          && (v5 = (void *)(*(int (__thiscall **)(_DWORD, LPVOID, void *))(*(_DWORD *)v48 + 12))(
                                             *(_DWORD *)(*(_DWORD *)v48 + 12),
                                             v48,
                                             v41),
                              (int)v5 >= 0)
                          && (v5 = (void *)(*(int (__thiscall **)(_DWORD, LPVOID, void *))(*(_DWORD *)v48 + 28))(
                                             *(_DWORD *)(*(_DWORD *)v48 + 28),
                                             v48,
                                             v43),
                              (int)v5 >= 0)
                          && (v5 = (void *)(*(int (__thiscall **)(_DWORD, LPVOID, _DWORD, _DWORD, _DWORD *))(*(_DWORD *)v48 + 36))(
                                             *(_DWORD *)(*(_DWORD *)v48 + 36),
                                             v48,
                                             0,
                                             0,
                                             v24),
                              (int)v5 >= 0) )
                        {
                          wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
                            (int)&v25,
                            0);
                          v5 = 0;
                        }
                        else
                        {
                          wil::details::in1diag3::Return_Hr(
                            (wil::details::in1diag3 *)"shell\\shell32\\placesfldr.cpp",
                            v5,
                            v20,
                            (const char *)v21,
                            v22);
                        }
                        Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v48);
                      }
                      else
                      {
                        wil::details::in1diag3::Return_Hr(
                          (wil::details::in1diag3 *)"shell\\shell32\\placesfldr.cpp",
                          v16,
                          v20,
                          (const char *)v21,
                          v22);
                      }
                      LOBYTE(v50) = 10;
                      v17 = v43;
                      if ( v43 )
                      {
                        v43 = 0;
                        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v17 + 8))(
                          *(_DWORD *)(*(_DWORD *)v17 + 8),
                          v17);
                      }
                    }
                    else
                    {
                      wil::details::in1diag3::Return_Hr(
                        (wil::details::in1diag3 *)"shell\\shell32\\placesfldr.cpp",
                        v5,
                        v20,
                        (const char *)v21,
                        v22);
                    }
                    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v47);
                  }
                  else
                  {
                    wil::details::in1diag3::Return_Hr(
                      (wil::details::in1diag3 *)"shell\\shell32\\placesfldr.cpp",
                      v15,
                      v20,
                      (const char *)v21,
                      v22);
                  }
                  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(&v42);
                }
                else
                {
                  wil::details::in1diag3::Return_Hr(
                    (wil::details::in1diag3 *)"shell\\shell32\\placesfldr.cpp",
                    v5,
                    v20,
                    (const char *)v21,
                    v22);
                }
                Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v46);
              }
              else
              {
                wil::details::in1diag3::Return_Hr(
                  (wil::details::in1diag3 *)"shell\\shell32\\placesfldr.cpp",
                  v14,
                  v20,
                  (const char *)v21,
                  v22);
              }
              Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v41);
            }
            else
            {
              wil::details::in1diag3::Return_Hr(
                (wil::details::in1diag3 *)"shell\\shell32\\placesfldr.cpp",
                Instance,
                v20,
                (const char *)v21,
                v22);
            }
            Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v40);
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              (wil::details::in1diag3 *)"shell\\shell32\\placesfldr.cpp",
              v5,
              v20,
              (const char *)v21,
              v22);
          }
          Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v39);
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            (wil::details::in1diag3 *)"shell\\shell32\\placesfldr.cpp",
            v10,
            v20,
            (const char *)v21,
            v22);
        }
        Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v45);
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          (wil::details::in1diag3 *)"shell\\shell32\\placesfldr.cpp",
          v7,
          v20,
          (const char *)v21,
          v22);
      }
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v44);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"shell\\shell32\\placesfldr.cpp",
        v6,
        v20,
        (const char *)v21,
        v22);
    }
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&ppv);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\placesfldr.cpp",
      v4,
      v20,
      (const char *)v21,
      v22);
  }
  LOBYTE(v50) = 13;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v35);
  v25 = &FavoritesTelemetry::Shell_Favorites_QueryLinksActivity::`vftable';
  wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((int)&v25);
  if ( lpMem )
  {
    if ( !_InterlockedDecrement((volatile signed __int32 *)lpMem) && lpMem )
      wil::details::shared_object<wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<FileExplorerLogging,_TlgReflectorTag_Param0IsProviderType>>::RefAndObject::`scalar deleting destructor'(
        (char *)lpMem,
        (int)lpMem);
    lpMem = 0;
  }
  wil::details::shared_buffer::reset(&v31);
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v30);
  if ( v28 == 1 )
  {
    v28 = 2;
    v18 = FileExplorerLogging::Instance();
    _tlgWriteActivityAutoStop<35184372088832,5>(*((_QWORD **)v18 + 1), &v29);
  }
  v28 = 3;
  if ( v27 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v26);
  return v5;
}
