/*
 * XREFs of ?GetViewFilterCondition@CViewFilterFactory@@QEAAJW4FILTER_CONDITION_FLAGS@@PEAPEAUIFilterCondition@@@Z @ 0x1803202D4
 * Callers:
 *     ?OnPreViewCreated@CPickerController@@UEAAJPEAUIShellView@@@Z @ 0x1803215C0 (-OnPreViewCreated@CPickerController@@UEAAJPEAUIShellView@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??0CEnumerableObjectCollection@@IEAA@HI@Z @ 0x180096B80 (--0CEnumerableObjectCollection@@IEAA@HI@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B8B08 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 *     ?_AddFolderConditions@CViewFilterFactory@@AEAAJW4CONDITION_OPTIONS@1@W4FILTER_CONDITION_FLAGS@@PEAUIObjectCollection@@@Z @ 0x180322690 (-_AddFolderConditions@CViewFilterFactory@@AEAAJW4CONDITION_OPTIONS@1@W4FILTER_CONDITION_FLAGS@@P.c)
 *     ?_AddFolderReparsePointCondition@CViewFilterFactory@@AEAAJW4FILTER_CONDITION_FLAGS@@PEAUIObjectCollection@@@Z @ 0x180322E14 (-_AddFolderReparsePointCondition@CViewFilterFactory@@AEAAJW4FILTER_CONDITION_FLAGS@@PEAUIObjectC.c)
 *     ?_AddItemConditions@CViewFilterFactory@@AEAAJW4CONDITION_OPTIONS@1@W4FILTER_CONDITION_FLAGS@@PEAUIObjectCollection@@@Z @ 0x180323528 (-_AddItemConditions@CViewFilterFactory@@AEAAJW4CONDITION_OPTIONS@1@W4FILTER_CONDITION_FLAGS@@PEA.c)
 *     ?_AddLinkSystemHiddenCondition@CViewFilterFactory@@AEAAJW4FILTER_CONDITION_FLAGS@@PEAUIObjectCollection@@@Z @ 0x1803239A0 (-_AddLinkSystemHiddenCondition@CViewFilterFactory@@AEAAJW4FILTER_CONDITION_FLAGS@@PEAUIObjectCol.c)
 *     ?_CreateAndOrCondition@CViewFilterFactory@@AEAAJW4tagCONDITION_TYPE@@PEAUIObjectCollection@@AEBU_GUID@@PEAPEAX@Z @ 0x180324074 (-_CreateAndOrCondition@CViewFilterFactory@@AEAAJW4tagCONDITION_TYPE@@PEAUIObjectCollection@@AEBU.c)
 *     ?_CreateLeafCondition@CViewFilterFactory@@AEAAJAEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AEBUtagPROPVARIANT@@PEBG3AEBU_GUID@@PEAPEAX@Z @ 0x1803241EC (-_CreateLeafCondition@CViewFilterFactory@@AEAAJAEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AE.c)
 *     ?s_CreateInstance@CFilterCondition@@SAJPEBG0AEBU_tagpropertykey@@W4FC_FLAGS@@PEAUICondition@@AEBU_GUID@@PEAPEAX@Z @ 0x180325F04 (-s_CreateInstance@CFilterCondition@@SAJPEBG0AEBU_tagpropertykey@@W4FC_FLAGS@@PEAUICondition@@AEB.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CViewFilterFactory::GetViewFilterCondition(CViewFilterFactory *a1, unsigned int a2, _QWORD *a3)
{
  int Instance; // ebx
  CEnumerableObjectCollection *v7; // rax
  CEnumerableObjectCollection *v8; // r14
  CEnumerableObjectCollection *v9; // rax
  const struct _GUID *v10; // r9
  CEnumerableObjectCollection *v11; // r14
  int v12; // eax
  const struct _GUID *v13; // r9
  __int64 v14; // r8
  const struct _GUID *v16; // [rsp+30h] [rbp-40h]
  void *v17[2]; // [rsp+40h] [rbp-30h] BYREF
  struct tagPROPVARIANT v18; // [rsp+50h] [rbp-20h] BYREF
  struct IObjectCollection *v19; // [rsp+B0h] [rbp+40h] BYREF
  struct IObjectCollection *v20; // [rsp+B8h] [rbp+48h] BYREF

  v17[1] = (void *)-2LL;
  *a3 = 0LL;
  v20 = 0LL;
  Instance = -2147024882;
  v7 = (CEnumerableObjectCollection *)operator new(0x48uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v7 )
    v8 = CEnumerableObjectCollection::CEnumerableObjectCollection(v7, 4, 0);
  else
    v8 = 0LL;
  if ( v8 )
  {
    Instance = (**(__int64 (__fastcall ***)(CEnumerableObjectCollection *, GUID *, struct IObjectCollection **))v8)(
                 v8,
                 &GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
                 &v20);
    (*(void (__fastcall **)(CEnumerableObjectCollection *))(*(_QWORD *)v8 + 16LL))(v8);
  }
  if ( Instance >= 0 )
  {
    if ( (a2 & 0x42) == 0x42 )
      Instance = -2147024891;
    if ( Instance >= 0 )
    {
      if ( (a2 & 0x40) == 0 )
      {
        Instance = CViewFilterFactory::_AddItemConditions(a1, 0LL, a2, v20);
        if ( Instance < 0 )
          goto LABEL_44;
        if ( (a2 & 1) == 0 )
          Instance = CViewFilterFactory::_AddItemConditions(a1, 1LL, a2, v20);
      }
      if ( Instance >= 0 )
      {
        if ( (a2 & 2) == 0 )
        {
          Instance = CViewFilterFactory::_AddFolderConditions(a1, 0LL, a2, v20);
          if ( Instance < 0 )
            goto LABEL_44;
          if ( (a2 & 1) == 0 )
            Instance = CViewFilterFactory::_AddFolderConditions(a1, 1LL, a2, v20);
        }
        if ( Instance >= 0 )
        {
          v19 = 0LL;
          Instance = -2147024882;
          v9 = (CEnumerableObjectCollection *)operator new(0x48uLL, (const struct std::nothrow_t *)&std::nothrow);
          if ( v9 )
            v11 = CEnumerableObjectCollection::CEnumerableObjectCollection(v9, 4, 0);
          else
            v11 = 0LL;
          if ( v11 )
          {
            Instance = (**(__int64 (__fastcall ***)(CEnumerableObjectCollection *, GUID *, struct IObjectCollection **))v11)(
                         v11,
                         &GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
                         &v19);
            (*(void (__fastcall **)(CEnumerableObjectCollection *))(*(_QWORD *)v11 + 16LL))(v11);
          }
          if ( Instance < 0 )
            goto LABEL_43;
          if ( (a2 & 0x388) != 0 )
          {
            v12 = CViewFilterFactory::_AddFolderReparsePointCondition(a1, a2, v19);
          }
          else
          {
            if ( (a2 & 0x38) == 0 )
              goto LABEL_31;
            v12 = CViewFilterFactory::_AddLinkSystemHiddenCondition(a1, a2, v19);
          }
          Instance = v12;
LABEL_31:
          if ( Instance >= 0 )
          {
            v17[0] = 0LL;
            Instance = CViewFilterFactory::_CreateAndOrCondition(a1, CT_OR_CONDITION, v20, v10, v17);
            if ( Instance >= 0 )
              Instance = ((__int64 (__fastcall *)(struct IObjectCollection *, void *))v19->lpVtbl->AddObject)(
                           v19,
                           v17[0]);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v17);
            if ( Instance >= 0 )
            {
              if ( (a2 & 4) == 0 )
              {
                v17[0] = 0LL;
                v18.vt = 11;
                v18.iVal = -1;
                Instance = CViewFilterFactory::_CreateLeafCondition(
                             a1,
                             &PKEY_NotUserContent,
                             COP_NOTEQUAL,
                             &v18,
                             L"System.StructuredQueryType.Boolean",
                             L"!x-sys-default-locale",
                             v16,
                             v17);
                if ( Instance >= 0 )
                  ((void (__fastcall *)(struct IObjectCollection *, void *))v19->lpVtbl->AddObject)(v19, v17[0]);
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v17);
              }
              if ( Instance >= 0 )
              {
                v17[0] = 0LL;
                Instance = CViewFilterFactory::_CreateAndOrCondition(a1, CT_AND_CONDITION, v19, v13, v17);
                if ( Instance >= 0 )
                  Instance = CFilterCondition::s_CreateInstance(
                               &word_1804A34A3[1],
                               &word_1804A34A3[1],
                               v14,
                               4LL,
                               v17[0],
                               &GUID_fca2857d_1760_4ad3_8c63_c9b602fcbaea,
                               a3);
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v17);
              }
            }
          }
LABEL_43:
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
        }
      }
    }
  }
LABEL_44:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
  return (unsigned int)Instance;
}
