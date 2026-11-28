/*
 * XREFs of ?_InitializeWithFilterAndSortOptions@CExtensionList@@AEAAJAEAV?$CCoSimpleArray@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@@@PEAUICondition@@PEAUSORTCOLUMN@@IIPEAUIObjectArray@@@Z @ 0x18040E120
 * Callers:
 *     ?GetFilteredAndSortedExtensionList@CExtensionList@@UEAAJPEAUICondition@@PEAUSORTCOLUMN@@IIPEAUIObjectArray@@PEAPEAUIExtensionList@@@Z @ 0x18040B9D0 (-GetFilteredAndSortedExtensionList@CExtensionList@@UEAAJPEAUICondition@@PEAUSORTCOLUMN@@IIPEAUIO.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180013DC0 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18002D548 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?RemoveAll@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAXXZ @ 0x18009E4EC (-RemoveAll@-$CTSimpleArray@I$0PPPPPPPO@V-$CTPolicyCoTaskMem@I@@V-$CSimpleArrayStandardCompareHel.c)
 *     memmove_0 @ 0x1800BA7CB (memmove_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z @ 0x1801389FC (-_EnsureCapacity@-$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIGestur.c)
 *     ??_G?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@QEAAPEAXI@Z @ 0x1801F2C58 (--_G-$ComPtr@UIProjectionContext@@@WRL@Microsoft@@QEAAPEAXI@Z.c)
 *     ??$As@UIObjectWithPropertyStore@@@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIObjectWithPropertyStore@@@WRL@Microsoft@@@Details@12@@Z @ 0x18031D5DC (--$As@UIObjectWithPropertyStore@@@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@QEBAJV-$ComPtrRe.c)
 *     ?DoesPropertyStoreMatchCondition@@YAHPEAUIPropertyStore@@PEAUICondition@@HPEAUIQueryContinue@@@Z @ 0x18031EC88 (-DoesPropertyStoreMatchCondition@@YAHPEAUIPropertyStore@@PEAUICondition@@HPEAUIQueryContinue@@@Z.c)
 *     ??$BinarySearchEx@VPWSTRCompare@CExtensionList@@@?$CTSimpleFixedArray@PEAGV?$CSimpleArrayStandardCompareHelper@PEAG@@@@QEBAJAEBVPWSTRCompare@CExtensionList@@AEBQEAGPEA_K@Z @ 0x1804091A8 (--$BinarySearchEx@VPWSTRCompare@CExtensionList@@@-$CTSimpleFixedArray@PEAGV-$CSimpleArrayStandar.c)
 *     ??$SortEx@VExtensionCompare@CExtensionList@@@?$CTSimpleArray@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@@@QEAAJAEBVExtensionCompare@CExtensionList@@@Z @ 0x1804094D8 (--$SortEx@VExtensionCompare@CExtensionList@@@-$CTSimpleArray@V-$ComPtr@UIExtensionListItem@@@WRL.c)
 *     ??$SortEx@VPWSTRCompare@CExtensionList@@@?$CTSimpleArray@PEAG$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAG@@V?$CSimpleArrayStandardCompareHelper@PEAG@@V?$CSimpleArrayStandardMergeHelper@PEAG@@@@QEAAJAEBVPWSTRCompare@CExtensionList@@@Z @ 0x180409574 (--$SortEx@VPWSTRCompare@CExtensionList@@@-$CTSimpleArray@PEAG$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEA.c)
 *     ?_GetExtensionIdFromExtensionItem@@YAJPEAUIExtensionListItem@@PEAVString@Internal@Windows@@@Z @ 0x18040D5CC (-_GetExtensionIdFromExtensionItem@@YAJPEAUIExtensionListItem@@PEAVString@Internal@Windows@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 CExtensionList::_InitializeWithFilterAndSortOptions(
        _QWORD *a1,
        __int64 *a2,
        struct ICondition *a3,
        unsigned __int64 a4,
        int a5,
        unsigned int a6,
        ...)
{
  unsigned __int64 v9; // rbx
  int ExtensionIdFromExtensionItem; // edi
  struct IPropertyStore *v11; // r15
  unsigned int v12; // esi
  const unsigned __int16 *StringRawBuffer; // rax
  __int64 v14; // rdx
  unsigned __int64 v15; // r9
  void *v16; // r8
  void *v17; // rbx
  unsigned __int64 v18; // rcx
  _QWORD *v19; // rdx
  struct IPropertyStore *v20; // rcx
  unsigned __int64 i; // rsi
  void *v22; // rbx
  struct CONDITIONEVALPROPS *v23; // r8
  struct IQueryContinue *v24; // r9
  __int64 v25; // rdx
  void *v26; // r8
  __int64 v27; // r15
  __int64 v28; // rdx
  __int64 *v29; // rcx
  unsigned __int64 v30; // rbx
  unsigned __int64 v31; // rbx
  __int64 v32; // rdx
  __int64 v34; // [rsp+20h] [rbp-60h]
  void *v35; // [rsp+30h] [rbp-50h] BYREF
  HSTRING string; // [rsp+38h] [rbp-48h] BYREF
  PCWSTR v37; // [rsp+40h] [rbp-40h] BYREF
  __int64 v38; // [rsp+48h] [rbp-38h] BYREF
  unsigned __int64 v39; // [rsp+50h] [rbp-30h]
  __int64 v40; // [rsp+58h] [rbp-28h]
  __int64 v41; // [rsp+60h] [rbp-20h]
  unsigned __int64 v42; // [rsp+68h] [rbp-18h] BYREF
  int v43; // [rsp+70h] [rbp-10h]
  __int64 v44; // [rsp+78h] [rbp-8h]
  struct IPropertyStore *v46; // [rsp+E0h] [rbp+60h] BYREF
  va_list va; // [rsp+E0h] [rbp+60h]
  va_list va1; // [rsp+E8h] [rbp+68h] BYREF

  va_start(va1, a6);
  va_start(va, a6);
  v46 = va_arg(va1, struct IPropertyStore *);
  v44 = -2LL;
  v9 = 0LL;
  ExtensionIdFromExtensionItem = 0;
  v38 = 0LL;
  v39 = 0LL;
  v40 = 0LL;
  v41 = 0LL;
  v11 = v46;
  if ( !v46 )
    goto LABEL_27;
  LODWORD(v37) = 0;
  ExtensionIdFromExtensionItem = ((__int64 (__fastcall *)(struct IPropertyStore *, PCWSTR *))v46->lpVtbl->GetCount)(
                                   v46,
                                   &v37);
  if ( ExtensionIdFromExtensionItem < 0 )
    goto LABEL_27;
  v12 = 0;
  while ( v12 < (unsigned int)v37 )
  {
    v46 = 0LL;
    ExtensionIdFromExtensionItem = ((__int64 (__fastcall *)(struct IPropertyStore *, _QWORD, GUID *, struct IPropertyStore **))v11->lpVtbl->GetAt)(
                                     v11,
                                     v12,
                                     &GUID_51c82e0a_1438_4979_8d15_cc7ce56e52e4,
                                     (struct IPropertyStore **)va);
    if ( ExtensionIdFromExtensionItem >= 0 )
    {
      string = 0LL;
      ExtensionIdFromExtensionItem = _GetExtensionIdFromExtensionItem(
                                       (struct IExtensionListItem *)v46,
                                       (struct Windows::Internal::String *)&string);
      if ( ExtensionIdFromExtensionItem >= 0 )
      {
        v35 = 0LL;
        StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(string, 0LL);
        v15 = -1LL;
        do
          ++v15;
        while ( StringRawBuffer[v15] );
        ExtensionIdFromExtensionItem = _AllocStringWorker<CTCoAllocPolicy>(&v35, v14, StringRawBuffer, v15, v34, &v35);
        if ( ExtensionIdFromExtensionItem < 0 )
        {
          v17 = v35;
        }
        else
        {
          ExtensionIdFromExtensionItem = 0;
          v17 = v35;
          v18 = v39;
          if ( v39 == v41 )
          {
            ExtensionIdFromExtensionItem = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                                             (__int64)&v38,
                                             v39 + 1,
                                             v16);
            if ( ExtensionIdFromExtensionItem >= 0 )
            {
              v18 = v39;
              goto LABEL_13;
            }
          }
          else
          {
LABEL_13:
            v39 = v18 + 1;
            v19 = (_QWORD *)(v38 - 8 + 8 * (v18 + 1));
            if ( v19 )
              *v19 = v17;
          }
          if ( ExtensionIdFromExtensionItem >= 0 )
            v17 = 0LL;
        }
        CoTaskMemFree(v17);
        v9 = 0LL;
      }
      if ( string )
        WindowsDeleteString(string);
    }
    v20 = v46;
    if ( v46 )
    {
      v46 = 0LL;
      ((void (__fastcall *)(struct IPropertyStore *))v20->lpVtbl->Release)(v20);
    }
    ++v12;
    if ( ExtensionIdFromExtensionItem < 0 )
      break;
  }
  if ( ExtensionIdFromExtensionItem >= 0 )
    ExtensionIdFromExtensionItem = CTSimpleArray<unsigned short *,4294967294,CTPolicyCoTaskMem<unsigned short *>,CSimpleArrayStandardCompareHelper<unsigned short *>,CSimpleArrayStandardMergeHelper<unsigned short *>>::SortEx<CExtensionList::PWSTRCompare>(
                                     (__int64)&v38,
                                     (__int64)va);
LABEL_27:
  for ( i = 0LL; ExtensionIdFromExtensionItem >= 0 && i < a2[1]; ++i )
  {
    v35 = 0LL;
    ExtensionIdFromExtensionItem = Microsoft::WRL::ComPtr<IExtensionListItem>::As<IObjectWithPropertyStore>(
                                     (_QWORD *)(*a2 + 8 * i),
                                     (__int64 *)&v35);
    if ( ExtensionIdFromExtensionItem >= 0 )
    {
      v46 = 0LL;
      v22 = v35;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)va);
      ExtensionIdFromExtensionItem = (*(__int64 (__fastcall **)(void *, GUID *, struct IPropertyStore **))(*(_QWORD *)v22 + 24LL))(
                                       v22,
                                       &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                                       (struct IPropertyStore **)va);
      v9 = 0LL;
      if ( ExtensionIdFromExtensionItem >= 0
        && (!a3 || (unsigned int)DoesPropertyStoreMatchCondition(v46, a3, v23, v24)) )
      {
        string = 0LL;
        ExtensionIdFromExtensionItem = _GetExtensionIdFromExtensionItem(
                                         *(struct IExtensionListItem **)(*a2 + 8 * i),
                                         (struct Windows::Internal::String *)&string);
        if ( ExtensionIdFromExtensionItem >= 0 )
        {
          v37 = WindowsGetStringRawBuffer(string, 0LL);
          if ( (int)CTSimpleFixedArray<unsigned short *,CSimpleArrayStandardCompareHelper<unsigned short *>>::BinarySearchEx<CExtensionList::PWSTRCompare>(
                      &v38,
                      v25,
                      (__int64 *)&v37,
                      &v42) < 0 )
          {
            v27 = *a2;
            ExtensionIdFromExtensionItem = 0;
            v28 = a1[5];
            if ( v28 != a1[7]
              || (ExtensionIdFromExtensionItem = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                                                   (__int64)(a1 + 4),
                                                   v28 + 1,
                                                   v26),
                  ExtensionIdFromExtensionItem >= 0) )
            {
              v29 = (__int64 *)(a1[4] + 8 * a1[5]++);
              if ( v29 )
              {
                *v29 = *(_QWORD *)(v27 + 8 * i);
                Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(v29);
              }
            }
          }
        }
        if ( string )
          WindowsDeleteString(string);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)va);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v35);
  }
  if ( v39 )
  {
    do
      CoTaskMemFree(*(LPVOID *)(v38 + 8 * v9++));
    while ( v9 < v39 );
  }
  if ( ExtensionIdFromExtensionItem >= 0 )
  {
    if ( a5 )
    {
      v42 = a4;
      v43 = a5;
      ExtensionIdFromExtensionItem = CTSimpleArray<Microsoft::WRL::ComPtr<IExtensionListItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IExtensionListItem>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IExtensionListItem>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IExtensionListItem>>>::SortEx<CExtensionList::ExtensionCompare>(
                                       (__int64)(a1 + 4),
                                       (__int64)&v42);
    }
    if ( ExtensionIdFromExtensionItem >= 0 )
    {
      while ( 1 )
      {
        v30 = a1[5];
        if ( v30 <= a6 )
          break;
        v31 = v30 - 1;
        if ( v31 >= a1[5] )
        {
          ExtensionIdFromExtensionItem = -2147316575;
          break;
        }
        Microsoft::WRL::ComPtr<IProjectionContext>::`scalar deleting destructor'((__int64 *)(a1[4] + 8 * v31));
        v32 = a1[5];
        if ( v31 != v32 - 1 )
        {
          memmove_0((void *)(a1[4] + 8 * v31), (const void *)(a1[4] + 8 * v31 + 8), 8 * (v32 - v31) - 8);
          v32 = a1[5];
        }
        a1[5] = v32 - 1;
        ExtensionIdFromExtensionItem = 0;
      }
    }
  }
  CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((__int64)&v38);
  return (unsigned int)ExtensionIdFromExtensionItem;
}
