/*
 * XREFs of ?_AddItemConditions@CViewFilterFactory@@AEAAJW4CONDITION_OPTIONS@1@W4FILTER_CONDITION_FLAGS@@PEAUIObjectCollection@@@Z @ 0x180323528
 * Callers:
 *     ?GetViewFilterCondition@CViewFilterFactory@@QEAAJW4FILTER_CONDITION_FLAGS@@PEAPEAUIFilterCondition@@@Z @ 0x1803202D4 (-GetViewFilterCondition@CViewFilterFactory@@QEAAJW4FILTER_CONDITION_FLAGS@@PEAPEAUIFilterConditi.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??0CEnumerableObjectCollection@@IEAA@HI@Z @ 0x180096B80 (--0CEnumerableObjectCollection@@IEAA@HI@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B8B08 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 *     ?_AttachFilterLeafConditions@CViewFilterFactory@@AEAAJW4CONDITION_OPTIONS@1@PEAUIObjectCollection@@@Z @ 0x180323BA0 (-_AttachFilterLeafConditions@CViewFilterFactory@@AEAAJW4CONDITION_OPTIONS@1@PEAUIObjectCollectio.c)
 *     ?_CreateAndOrCondition@CViewFilterFactory@@AEAAJW4tagCONDITION_TYPE@@PEAUIObjectCollection@@AEBU_GUID@@PEAPEAX@Z @ 0x180324074 (-_CreateAndOrCondition@CViewFilterFactory@@AEAAJW4tagCONDITION_TYPE@@PEAUIObjectCollection@@AEBU.c)
 *     ?_CreateLeafCondition@CViewFilterFactory@@AEAAJAEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AEBUtagPROPVARIANT@@PEBG3AEBU_GUID@@PEAPEAX@Z @ 0x1803241EC (-_CreateLeafCondition@CViewFilterFactory@@AEAAJAEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AE.c)
 *     ?_ShouldGenerateFilterLeafConditions@CViewFilterFactory@@AEAA_NXZ @ 0x180325AD8 (-_ShouldGenerateFilterLeafConditions@CViewFilterFactory@@AEAA_NXZ.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall CViewFilterFactory::_AddItemConditions(
        CViewFilterFactory *a1,
        unsigned int a2,
        __int16 a3,
        __int64 a4)
{
  int v8; // ebx
  CEnumerableObjectCollection *v9; // rax
  CEnumerableObjectCollection *v10; // rdi
  const struct _GUID *v11; // r9
  const PROPERTYKEY *v12; // rdx
  CEnumerableObjectCollection *v13; // rax
  CEnumerableObjectCollection *v14; // rdi
  const struct _GUID *v15; // r9
  const struct _GUID *v17; // [rsp+38h] [rbp-19h]
  const struct _GUID *v18; // [rsp+38h] [rbp-19h]
  struct IObjectCollection *v19; // [rsp+48h] [rbp-9h] BYREF
  struct IObjectCollection *v20; // [rsp+50h] [rbp-1h] BYREF
  void *v21; // [rsp+58h] [rbp+7h] BYREF
  void *v22; // [rsp+60h] [rbp+Fh] BYREF
  void *v23[2]; // [rsp+68h] [rbp+17h] BYREF
  struct tagPROPVARIANT v24; // [rsp+78h] [rbp+27h] BYREF

  v23[1] = (void *)-2LL;
  v19 = 0LL;
  v8 = -2147024882;
  v9 = (CEnumerableObjectCollection *)operator new(0x48uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v9 )
    v10 = CEnumerableObjectCollection::CEnumerableObjectCollection(v9, 4, 0);
  else
    v10 = 0LL;
  if ( v10 )
  {
    v8 = (**(__int64 (__fastcall ***)(CEnumerableObjectCollection *, GUID *, struct IObjectCollection **))v10)(
           v10,
           &GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
           &v19);
    (*(void (__fastcall **)(CEnumerableObjectCollection *))(*(_QWORD *)v10 + 16LL))(v10);
  }
  if ( v8 >= 0 )
  {
    if ( a2 == 1 )
    {
      v20 = 0LL;
      v24.vt = 19;
      v24.lVal = 0x10000;
      v8 = CViewFilterFactory::_CreateLeafCondition(
             a1,
             &PKEY_SFGAOFlags,
             COP_APPLICATION_SPECIFIC,
             &v24,
             L"System.StructuredQueryType.AllBitsSet",
             (const unsigned __int16 *)&word_1804A34A3[1],
             v17,
             (void **)&v20);
      if ( v8 >= 0 )
        v8 = ((__int64 (__fastcall *)(struct IObjectCollection *, struct IObjectCollection *))v19->lpVtbl->AddObject)(
               v19,
               v20);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
    }
    if ( v8 >= 0 )
    {
      if ( CViewFilterFactory::_ShouldGenerateFilterLeafConditions(a1) )
        v8 = CViewFilterFactory::_AttachFilterLeafConditions(a1, a2, v19);
      if ( v8 >= 0 )
      {
        if ( (a3 & 0x400) == 0 )
        {
          v24.vt = 19;
          v24.lVal = 0x400000;
          v20 = 0LL;
          v12 = &PKEY_Link_TargetSFGAOFlags;
          if ( a2 != 1 )
            v12 = &PKEY_SFGAOFlags;
          v8 = CViewFilterFactory::_CreateLeafCondition(
                 a1,
                 v12,
                 COP_APPLICATION_SPECIFIC,
                 &v24,
                 L"System.StructuredQueryType.AnyBitsSet",
                 (const unsigned __int16 *)&word_1804A34A3[1],
                 v17,
                 (void **)&v20);
          if ( v8 >= 0 )
            v8 = ((__int64 (__fastcall *)(struct IObjectCollection *, struct IObjectCollection *))v19->lpVtbl->AddObject)(
                   v19,
                   v20);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
        }
        if ( v8 >= 0 )
        {
          v20 = 0LL;
          v8 = CViewFilterFactory::_CreateAndOrCondition(a1, CT_AND_CONDITION, v19, v11, (void **)&v20);
          if ( v8 >= 0 )
            v8 = (*(__int64 (__fastcall **)(__int64, struct IObjectCollection *))(*(_QWORD *)a4 + 40LL))(a4, v20);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
          if ( v8 >= 0 && a2 == 1 )
          {
            v20 = 0LL;
            v8 = -2147024882;
            v13 = (CEnumerableObjectCollection *)operator new(0x48uLL, (const struct std::nothrow_t *)&std::nothrow);
            if ( v13 )
              v14 = CEnumerableObjectCollection::CEnumerableObjectCollection(v13, 4, 0);
            else
              v14 = 0LL;
            if ( v14 )
            {
              v8 = (**(__int64 (__fastcall ***)(CEnumerableObjectCollection *, GUID *, struct IObjectCollection **))v14)(
                     v14,
                     &GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
                     &v20);
              (*(void (__fastcall **)(CEnumerableObjectCollection *))(*(_QWORD *)v14 + 16LL))(v14);
            }
            if ( v8 >= 0 )
            {
              v23[0] = 0LL;
              v24.vt = 19;
              v24.lVal = 0x10000;
              v8 = CViewFilterFactory::_CreateLeafCondition(
                     a1,
                     &PKEY_SFGAOFlags,
                     COP_APPLICATION_SPECIFIC,
                     &v24,
                     L"System.StructuredQueryType.AllBitsSet",
                     (const unsigned __int16 *)&word_1804A34A3[1],
                     v17,
                     v23);
              if ( v8 >= 0 )
              {
                v8 = ((__int64 (__fastcall *)(struct IObjectCollection *, void *))v20->lpVtbl->AddObject)(v20, v23[0]);
                if ( v8 >= 0 )
                {
                  v24.lVal = 0x8000000;
                  v22 = 0LL;
                  v8 = CViewFilterFactory::_CreateLeafCondition(
                         a1,
                         &PKEY_Link_TargetSFGAOFlags,
                         COP_APPLICATION_SPECIFIC,
                         &v24,
                         L"System.StructuredQueryType.AllBitsSet",
                         (const unsigned __int16 *)&word_1804A34A3[1],
                         v18,
                         &v22);
                  if ( v8 >= 0 )
                  {
                    v8 = ((__int64 (__fastcall *)(struct IObjectCollection *, void *))v20->lpVtbl->AddObject)(v20, v22);
                    if ( v8 >= 0 )
                    {
                      v21 = 0LL;
                      v8 = CViewFilterFactory::_CreateAndOrCondition(a1, CT_AND_CONDITION, v20, v15, &v21);
                      if ( v8 >= 0 )
                        v8 = (*(__int64 (__fastcall **)(__int64, void *))(*(_QWORD *)a4 + 40LL))(a4, v21);
                      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
                    }
                  }
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
                }
              }
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v23);
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
          }
        }
      }
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
  return (unsigned int)v8;
}
