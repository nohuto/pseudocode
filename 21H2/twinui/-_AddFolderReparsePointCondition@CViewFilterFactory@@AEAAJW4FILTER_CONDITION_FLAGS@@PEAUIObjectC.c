/*
 * XREFs of ?_AddFolderReparsePointCondition@CViewFilterFactory@@AEAAJW4FILTER_CONDITION_FLAGS@@PEAUIObjectCollection@@@Z @ 0x180322E14
 * Callers:
 *     ?GetViewFilterCondition@CViewFilterFactory@@QEAAJW4FILTER_CONDITION_FLAGS@@PEAPEAUIFilterCondition@@@Z @ 0x1803202D4 (-GetViewFilterCondition@CViewFilterFactory@@QEAAJW4FILTER_CONDITION_FLAGS@@PEAPEAUIFilterConditi.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??0CEnumerableObjectCollection@@IEAA@HI@Z @ 0x180096B80 (--0CEnumerableObjectCollection@@IEAA@HI@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B8B08 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 *     ?_AddLinkSystemHiddenCondition@CViewFilterFactory@@AEAAJW4FILTER_CONDITION_FLAGS@@PEAUIObjectCollection@@@Z @ 0x1803239A0 (-_AddLinkSystemHiddenCondition@CViewFilterFactory@@AEAAJW4FILTER_CONDITION_FLAGS@@PEAUIObjectCol.c)
 *     ?_CreateAndOrCondition@CViewFilterFactory@@AEAAJW4tagCONDITION_TYPE@@PEAUIObjectCollection@@AEBU_GUID@@PEAPEAX@Z @ 0x180324074 (-_CreateAndOrCondition@CViewFilterFactory@@AEAAJW4tagCONDITION_TYPE@@PEAUIObjectCollection@@AEBU.c)
 *     ?_CreateLeafCondition@CViewFilterFactory@@AEAAJAEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AEBUtagPROPVARIANT@@PEBG3AEBU_GUID@@PEAPEAX@Z @ 0x1803241EC (-_CreateLeafCondition@CViewFilterFactory@@AEAAJAEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AE.c)
 *     ?_CreateNotCondition@CViewFilterFactory@@AEAAJPEAUICondition@@AEBU_GUID@@PEAPEAX@Z @ 0x1803242B8 (-_CreateNotCondition@CViewFilterFactory@@AEAAJPEAUICondition@@AEBU_GUID@@PEAPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=14
__int64 __fastcall CViewFilterFactory::_AddFolderReparsePointCondition(CViewFilterFactory *a1, int a2, __int64 a3)
{
  int NotCondition; // ebx
  CEnumerableObjectCollection *v7; // rax
  CEnumerableObjectCollection *v8; // rdi
  const struct _GUID *v9; // r8
  CEnumerableObjectCollection *v10; // rax
  CEnumerableObjectCollection *v11; // rdi
  const struct _GUID *v12; // r8
  const struct _GUID *v13; // r9
  const struct _GUID *v14; // r9
  CEnumerableObjectCollection *v15; // rax
  CEnumerableObjectCollection *v16; // rdi
  const struct _GUID *v17; // r9
  const struct _GUID *v19; // [rsp+30h] [rbp-50h]
  const struct _GUID *v20; // [rsp+30h] [rbp-50h]
  const struct _GUID *v21; // [rsp+30h] [rbp-50h]
  struct IObjectCollection *v22; // [rsp+40h] [rbp-40h] BYREF
  void *v23; // [rsp+48h] [rbp-38h] BYREF
  struct ICondition *v24; // [rsp+50h] [rbp-30h] BYREF
  struct ICondition *v25[2]; // [rsp+58h] [rbp-28h] BYREF
  struct tagPROPVARIANT v26; // [rsp+68h] [rbp-18h] BYREF
  struct IObjectCollection *v27; // [rsp+C8h] [rbp+48h] BYREF

  v25[1] = (struct ICondition *)-2LL;
  v22 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
  v22 = 0LL;
  NotCondition = -2147024882;
  v7 = (CEnumerableObjectCollection *)operator new(0x48uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v7 )
    v8 = CEnumerableObjectCollection::CEnumerableObjectCollection(v7, 4, 0);
  else
    v8 = 0LL;
  if ( v8 )
  {
    NotCondition = (**(__int64 (__fastcall ***)(CEnumerableObjectCollection *, GUID *, struct IObjectCollection **))v8)(
                     v8,
                     &GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
                     &v22);
    (*(void (__fastcall **)(CEnumerableObjectCollection *))(*(_QWORD *)v8 + 16LL))(v8);
  }
  if ( NotCondition >= 0 )
  {
    v25[0] = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v25);
    v26.vt = 19;
    v26.lVal = (a2 & 0x20 | ((a2 & 0x10 | 0x80) << 8)) << 7;
    NotCondition = CViewFilterFactory::_CreateLeafCondition(
                     a1,
                     &PKEY_SFGAOFlags,
                     COP_APPLICATION_SPECIFIC,
                     &v26,
                     L"System.StructuredQueryType.AnyBitsSet",
                     (const unsigned __int16 *)&word_1804A34A3[1],
                     v19,
                     (void **)v25);
    if ( NotCondition >= 0 )
    {
      v27 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
      NotCondition = CViewFilterFactory::_CreateNotCondition(a1, v25[0], v9, (void **)&v27);
      if ( NotCondition >= 0 )
        NotCondition = ((__int64 (__fastcall *)(struct IObjectCollection *, struct IObjectCollection *))v22->lpVtbl->AddObject)(
                         v22,
                         v27);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
      if ( NotCondition >= 0 )
      {
        v27 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
        v26.vt = 19;
        v26.lVal = 0x20000000;
        NotCondition = CViewFilterFactory::_CreateLeafCondition(
                         a1,
                         &PKEY_SFGAOFlags,
                         COP_APPLICATION_SPECIFIC,
                         &v26,
                         L"System.StructuredQueryType.AllBitsSet",
                         (const unsigned __int16 *)&word_1804A34A3[1],
                         v20,
                         (void **)&v27);
        if ( NotCondition >= 0 )
          NotCondition = ((__int64 (__fastcall *)(struct IObjectCollection *, struct IObjectCollection *))v22->lpVtbl->AddObject)(
                           v22,
                           v27);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
        if ( NotCondition >= 0 )
        {
          v27 = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
          v27 = 0LL;
          NotCondition = -2147024882;
          v10 = (CEnumerableObjectCollection *)operator new(0x48uLL, (const struct std::nothrow_t *)&std::nothrow);
          if ( v10 )
            v11 = CEnumerableObjectCollection::CEnumerableObjectCollection(v10, 4, 0);
          else
            v11 = 0LL;
          if ( v11 )
          {
            NotCondition = (**(__int64 (__fastcall ***)(CEnumerableObjectCollection *, GUID *, struct IObjectCollection **))v11)(
                             v11,
                             &GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
                             &v27);
            (*(void (__fastcall **)(CEnumerableObjectCollection *))(*(_QWORD *)v11 + 16LL))(v11);
          }
          if ( NotCondition >= 0 )
          {
            if ( (a2 & 0x80u) != 0 )
            {
              v23 = 0LL;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
              v26.vt = 19;
              v26.lVal = -2147483638;
              NotCondition = CViewFilterFactory::_CreateLeafCondition(
                               a1,
                               &PKEY_FileReparsePointTag,
                               COP_EQUAL,
                               &v26,
                               0LL,
                               (const unsigned __int16 *)&word_1804A34A3[1],
                               v21,
                               &v23);
              if ( NotCondition >= 0 )
                NotCondition = ((__int64 (__fastcall *)(struct IObjectCollection *, void *))v27->lpVtbl->AddObject)(
                                 v27,
                                 v23);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
            }
            if ( NotCondition >= 0 )
            {
              if ( (a2 & 0x100) != 0 )
              {
                v23 = 0LL;
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
                v26.vt = 19;
                v26.lVal = -1610612724;
                NotCondition = CViewFilterFactory::_CreateLeafCondition(
                                 a1,
                                 &PKEY_FileReparsePointTag,
                                 COP_EQUAL,
                                 &v26,
                                 0LL,
                                 (const unsigned __int16 *)&word_1804A34A3[1],
                                 v21,
                                 &v23);
                if ( NotCondition >= 0 )
                  NotCondition = ((__int64 (__fastcall *)(struct IObjectCollection *, void *))v27->lpVtbl->AddObject)(
                                   v27,
                                   v23);
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
              }
              if ( NotCondition >= 0 )
              {
                if ( (a2 & 0x200) != 0 )
                {
                  v23 = 0LL;
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
                  v26.vt = 19;
                  v26.lVal = -1610612733;
                  NotCondition = CViewFilterFactory::_CreateLeafCondition(
                                   a1,
                                   &PKEY_FileReparsePointTag,
                                   COP_EQUAL,
                                   &v26,
                                   0LL,
                                   (const unsigned __int16 *)&word_1804A34A3[1],
                                   v21,
                                   &v23);
                  if ( NotCondition >= 0 )
                    NotCondition = ((__int64 (__fastcall *)(struct IObjectCollection *, void *))v27->lpVtbl->AddObject)(
                                     v27,
                                     v23);
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
                }
                if ( NotCondition >= 0 )
                {
                  v24 = 0LL;
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
                  v26.vt = 19;
                  v26.lVal = 0x10000;
                  NotCondition = CViewFilterFactory::_CreateLeafCondition(
                                   a1,
                                   &PKEY_SFGAOFlags,
                                   COP_APPLICATION_SPECIFIC,
                                   &v26,
                                   L"System.StructuredQueryType.AllBitsSet",
                                   (const unsigned __int16 *)&word_1804A34A3[1],
                                   v21,
                                   (void **)&v24);
                  if ( NotCondition >= 0 )
                  {
                    v23 = 0LL;
                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
                    NotCondition = CViewFilterFactory::_CreateNotCondition(a1, v24, v12, &v23);
                    if ( NotCondition >= 0 )
                      NotCondition = ((__int64 (__fastcall *)(struct IObjectCollection *, void *))v27->lpVtbl->AddObject)(
                                       v27,
                                       v23);
                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
                  }
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
                  if ( NotCondition >= 0 )
                  {
                    v24 = 0LL;
                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
                    NotCondition = CViewFilterFactory::_CreateAndOrCondition(
                                     a1,
                                     CT_OR_CONDITION,
                                     v27,
                                     v13,
                                     (void **)&v24);
                    if ( NotCondition >= 0 )
                      NotCondition = ((__int64 (__fastcall *)(struct IObjectCollection *, struct ICondition *))v22->lpVtbl->AddObject)(
                                       v22,
                                       v24);
                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
                  }
                }
              }
            }
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
          if ( NotCondition >= 0 )
          {
            v23 = 0LL;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
            NotCondition = CViewFilterFactory::_CreateAndOrCondition(a1, CT_AND_CONDITION, v22, v14, &v23);
            if ( NotCondition >= 0 )
            {
              v27 = 0LL;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
              v27 = 0LL;
              NotCondition = -2147024882;
              v15 = (CEnumerableObjectCollection *)operator new(0x48uLL, (const struct std::nothrow_t *)&std::nothrow);
              if ( v15 )
                v16 = CEnumerableObjectCollection::CEnumerableObjectCollection(v15, 4, 0);
              else
                v16 = 0LL;
              if ( v16 )
              {
                NotCondition = (**(__int64 (__fastcall ***)(CEnumerableObjectCollection *, GUID *, struct IObjectCollection **))v16)(
                                 v16,
                                 &GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
                                 &v27);
                (*(void (__fastcall **)(CEnumerableObjectCollection *))(*(_QWORD *)v16 + 16LL))(v16);
              }
              if ( NotCondition >= 0 )
              {
                NotCondition = ((__int64 (__fastcall *)(struct IObjectCollection *, void *))v27->lpVtbl->AddObject)(
                                 v27,
                                 v23);
                if ( NotCondition >= 0 )
                {
                  NotCondition = CViewFilterFactory::_AddLinkSystemHiddenCondition(a1, a2 | 8u, v27);
                  if ( NotCondition >= 0 )
                  {
                    v24 = 0LL;
                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
                    NotCondition = CViewFilterFactory::_CreateAndOrCondition(
                                     a1,
                                     CT_OR_CONDITION,
                                     v27,
                                     v17,
                                     (void **)&v24);
                    if ( NotCondition >= 0 )
                      NotCondition = (*(__int64 (__fastcall **)(__int64, struct ICondition *))(*(_QWORD *)a3 + 40LL))(
                                       a3,
                                       v24);
                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
                  }
                }
              }
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
          }
        }
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v25);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
  return (unsigned int)NotCondition;
}
