/*
 * XREFs of ?_AddFolderConditions@CViewFilterFactory@@AEAAJW4CONDITION_OPTIONS@1@W4FILTER_CONDITION_FLAGS@@PEAUIObjectCollection@@@Z @ 0x180322690
 * Callers:
 *     ?GetViewFilterCondition@CViewFilterFactory@@QEAAJW4FILTER_CONDITION_FLAGS@@PEAPEAUIFilterCondition@@@Z @ 0x1803202D4 (-GetViewFilterCondition@CViewFilterFactory@@QEAAJW4FILTER_CONDITION_FLAGS@@PEAPEAUIFilterConditi.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180013DC0 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??0CEnumerableObjectCollection@@IEAA@HI@Z @ 0x180096B80 (--0CEnumerableObjectCollection@@IEAA@HI@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B8B08 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 *     ?_CreateAndOrCondition@CViewFilterFactory@@AEAAJW4tagCONDITION_TYPE@@PEAUIObjectCollection@@AEBU_GUID@@PEAPEAX@Z @ 0x180324074 (-_CreateAndOrCondition@CViewFilterFactory@@AEAAJW4tagCONDITION_TYPE@@PEAUIObjectCollection@@AEBU.c)
 *     ?_CreateLeafCondition@CViewFilterFactory@@AEAAJAEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AEBUtagPROPVARIANT@@PEBG3AEBU_GUID@@PEAPEAX@Z @ 0x1803241EC (-_CreateLeafCondition@CViewFilterFactory@@AEAAJAEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AE.c)
 *     ?_CreateNotCondition@CViewFilterFactory@@AEAAJPEAUICondition@@AEBU_GUID@@PEAPEAX@Z @ 0x1803242B8 (-_CreateNotCondition@CViewFilterFactory@@AEAAJPEAUICondition@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_ShouldGenerateFilterLeafConditions@CViewFilterFactory@@AEAA_NXZ @ 0x180325AD8 (-_ShouldGenerateFilterLeafConditions@CViewFilterFactory@@AEAA_NXZ.c)
 */

// Hidden C++ exception states: #wind=18
__int64 __fastcall CViewFilterFactory::_AddFolderConditions(
        CViewFilterFactory *a1,
        int a2,
        char a3,
        struct ICondition *a4)
{
  int v7; // edi
  CEnumerableObjectCollection *v8; // rax
  CEnumerableObjectCollection *v9; // rbx
  CEnumerableObjectCollection *v10; // rax
  CEnumerableObjectCollection *v11; // rbx
  struct IObjectCollection *v12; // rbx
  _QWORD *v13; // rax
  int v14; // esi
  CEnumerableObjectCollection *v15; // rsi
  const PROPERTYKEY *v16; // r15
  const PROPERTYKEY *v17; // rdx
  int v18; // r12d
  const struct _GUID *v19; // r8
  CEnumerableObjectCollection *v20; // rax
  CEnumerableObjectCollection *v21; // rsi
  CEnumerableObjectCollection *v22; // rax
  const struct _GUID *v23; // r9
  const struct _GUID *v24; // r9
  const struct _GUID *v25; // r9
  const struct _GUID *v26; // r9
  const struct _GUID *v28; // [rsp+38h] [rbp-59h]
  const struct _GUID *v29; // [rsp+38h] [rbp-59h]
  struct ICondition *v30; // [rsp+48h] [rbp-49h] BYREF
  void *v31; // [rsp+50h] [rbp-41h] BYREF
  struct IObjectCollection *v32; // [rsp+58h] [rbp-39h] BYREF
  struct IObjectCollection *v33; // [rsp+60h] [rbp-31h] BYREF
  void *v34; // [rsp+68h] [rbp-29h] BYREF
  void *v35; // [rsp+70h] [rbp-21h] BYREF
  void *v36; // [rsp+78h] [rbp-19h] BYREF
  struct IObjectCollection *v37; // [rsp+80h] [rbp-11h] BYREF
  struct IObjectCollection *v38; // [rsp+88h] [rbp-9h] BYREF
  struct tagPROPVARIANT v39; // [rsp+90h] [rbp-1h] BYREF
  __int64 v40; // [rsp+A8h] [rbp+17h]
  struct tagPROPVARIANT v41; // [rsp+B0h] [rbp+1Fh] BYREF

  v40 = -2LL;
  LODWORD(v31) = 0;
  v7 = 0;
  v37 = 0LL;
  v38 = 0LL;
  if ( a2 != 1 )
  {
    v30 = a4;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v30);
    v13 = &v30;
    v14 = 2;
    v12 = (struct IObjectCollection *)a4;
    goto LABEL_18;
  }
  v37 = 0LL;
  v7 = -2147024882;
  v8 = (CEnumerableObjectCollection *)operator new(0x48uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v8 )
    v9 = CEnumerableObjectCollection::CEnumerableObjectCollection(v8, 4, 0);
  else
    v9 = 0LL;
  if ( v9 )
  {
    v7 = (**(__int64 (__fastcall ***)(CEnumerableObjectCollection *, GUID *, struct IObjectCollection **))v9)(
           v9,
           &GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
           &v37);
    (*(void (__fastcall **)(CEnumerableObjectCollection *))(*(_QWORD *)v9 + 16LL))(v9);
  }
  if ( v7 >= 0 )
  {
    v30 = 0LL;
    v39.vt = 19;
    v39.lVal = 0x10000;
    v7 = CViewFilterFactory::_CreateLeafCondition(
           a1,
           &PKEY_SFGAOFlags,
           COP_APPLICATION_SPECIFIC,
           &v39,
           L"System.StructuredQueryType.AllBitsSet",
           (const unsigned __int16 *)&word_1804A34A3[1],
           v28,
           (void **)&v30);
    if ( v7 >= 0 )
    {
      v7 = ((__int64 (__fastcall *)(struct IObjectCollection *, struct ICondition *))v37->lpVtbl->AddObject)(v37, v30);
      if ( v7 >= 0 )
      {
        v38 = 0LL;
        v7 = -2147024882;
        v10 = (CEnumerableObjectCollection *)operator new(0x48uLL, (const struct std::nothrow_t *)&std::nothrow);
        v11 = v10 ? CEnumerableObjectCollection::CEnumerableObjectCollection(v10, 4, 0) : 0LL;
        if ( v11 )
        {
          v7 = (**(__int64 (__fastcall ***)(CEnumerableObjectCollection *, GUID *, struct IObjectCollection **))v11)(
                 v11,
                 &GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
                 &v38);
          (*(void (__fastcall **)(CEnumerableObjectCollection *))(*(_QWORD *)v11 + 16LL))(v11);
        }
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v30);
    if ( v7 >= 0 )
    {
      v12 = v38;
      v34 = v38;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v34);
      v13 = &v34;
      v14 = 1;
LABEL_18:
      LODWORD(v31) = v14;
      v36 = v12;
      *v13 = 0LL;
      if ( (v14 & 2) != 0 )
      {
        v14 &= ~2u;
        LODWORD(v31) = v14;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v30);
      }
      if ( (v14 & 1) != 0 )
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v34);
      v33 = v12;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v33);
      v15 = 0LL;
      v32 = 0LL;
      v16 = &PKEY_Link_TargetSFGAOFlags;
      if ( (a3 & 0x42) != 0 || CViewFilterFactory::_ShouldGenerateFilterLeafConditions(a1) )
      {
        v30 = 0LL;
        v41.vt = 19;
        v41.lVal = 0x400000;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v30);
        v17 = &PKEY_Link_TargetSFGAOFlags;
        v18 = a2;
        if ( a2 != 1 )
          v17 = &PKEY_SFGAOFlags;
        v7 = CViewFilterFactory::_CreateLeafCondition(
               a1,
               v17,
               COP_APPLICATION_SPECIFIC,
               &v41,
               L"System.StructuredQueryType.AllBitsSet",
               (const unsigned __int16 *)&word_1804A34A3[1],
               v28,
               (void **)&v30);
        if ( v7 >= 0 )
        {
          v31 = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v31);
          v7 = CViewFilterFactory::_CreateNotCondition(a1, v30, v19, &v31);
          if ( v7 >= 0 )
          {
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v32);
            v32 = 0LL;
            v7 = -2147024882;
            v20 = (CEnumerableObjectCollection *)operator new(0x48uLL, (const struct std::nothrow_t *)&std::nothrow);
            if ( v20 )
              v15 = CEnumerableObjectCollection::CEnumerableObjectCollection(v20, 4, 0);
            if ( v15 )
            {
              v7 = (**(__int64 (__fastcall ***)(CEnumerableObjectCollection *, GUID *, struct IObjectCollection **))v15)(
                     v15,
                     &GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
                     &v32);
              (*(void (__fastcall **)(CEnumerableObjectCollection *))(*(_QWORD *)v15 + 16LL))(v15);
            }
            v21 = 0LL;
            if ( v7 >= 0 )
            {
              v7 = ((__int64 (__fastcall *)(struct IObjectCollection *, void *))v32->lpVtbl->AddObject)(v32, v31);
              if ( v7 >= 0 )
              {
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v33);
                v33 = 0LL;
                v7 = -2147024882;
                v22 = (CEnumerableObjectCollection *)operator new(0x48uLL, (const struct std::nothrow_t *)&std::nothrow);
                if ( v22 )
                  v21 = CEnumerableObjectCollection::CEnumerableObjectCollection(v22, 4, 0);
                if ( v21 )
                {
                  v7 = (**(__int64 (__fastcall ***)(CEnumerableObjectCollection *, GUID *, struct IObjectCollection **))v21)(
                         v21,
                         &GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
                         &v33);
                  (*(void (__fastcall **)(CEnumerableObjectCollection *))(*(_QWORD *)v21 + 16LL))(v21);
                }
              }
            }
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v31);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v30);
      }
      else
      {
        v18 = a2;
      }
      v35 = 0LL;
      v39.vt = 19;
      v39.lVal = 805306368;
      if ( v7 >= 0 )
      {
        if ( v18 != 1 )
          v16 = &PKEY_SFGAOFlags;
        v7 = CViewFilterFactory::_CreateLeafCondition(
               a1,
               v16,
               COP_APPLICATION_SPECIFIC,
               &v39,
               L"System.StructuredQueryType.AllBitsSet",
               (const unsigned __int16 *)&word_1804A34A3[1],
               v28,
               &v35);
        if ( v7 >= 0 )
        {
          v7 = ((__int64 (__fastcall *)(struct IObjectCollection *, void *))v33->lpVtbl->AddObject)(v33, v35);
          if ( v7 >= 0 )
          {
            v34 = 0LL;
            v39.lVal = 545259520;
            v7 = CViewFilterFactory::_CreateLeafCondition(
                   a1,
                   v16,
                   COP_APPLICATION_SPECIFIC,
                   &v39,
                   L"System.StructuredQueryType.AllBitsSet",
                   (const unsigned __int16 *)&word_1804A34A3[1],
                   v29,
                   &v34);
            if ( v7 >= 0 )
              v7 = ((__int64 (__fastcall *)(struct IObjectCollection *, void *))v33->lpVtbl->AddObject)(v33, v34);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v34);
            if ( v7 >= 0 && v32 )
            {
              v31 = 0LL;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v31);
              v7 = CViewFilterFactory::_CreateAndOrCondition(a1, CT_OR_CONDITION, v33, v23, &v31);
              if ( v7 >= 0 )
              {
                v7 = ((__int64 (__fastcall *)(struct IObjectCollection *, void *))v32->lpVtbl->AddObject)(v32, v31);
                if ( v7 >= 0 )
                {
                  v30 = 0LL;
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v30);
                  v7 = CViewFilterFactory::_CreateAndOrCondition(a1, CT_AND_CONDITION, v32, v24, (void **)&v30);
                  if ( v7 >= 0 )
                    v7 = ((__int64 (__fastcall *)(struct IObjectCollection *, struct ICondition *))v12->lpVtbl->AddObject)(
                           v12,
                           v30);
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v30);
                }
              }
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v31);
            }
          }
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v35);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v32);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v33);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v36);
      if ( v7 >= 0 && v18 == 1 )
      {
        v35 = 0LL;
        v7 = CViewFilterFactory::_CreateAndOrCondition(a1, CT_OR_CONDITION, v38, v25, &v35);
        if ( v7 >= 0 )
        {
          v7 = ((__int64 (__fastcall *)(struct IObjectCollection *, void *))v37->lpVtbl->AddObject)(v37, v35);
          if ( v7 >= 0 )
          {
            v36 = 0LL;
            v7 = CViewFilterFactory::_CreateAndOrCondition(a1, CT_AND_CONDITION, v37, v26, &v36);
            if ( v7 >= 0 )
              v7 = ((__int64 (__fastcall *)(struct ICondition *, void *))a4->lpVtbl->Load)(a4, v36);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v36);
          }
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v35);
      }
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v38);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v37);
  return (unsigned int)v7;
}
