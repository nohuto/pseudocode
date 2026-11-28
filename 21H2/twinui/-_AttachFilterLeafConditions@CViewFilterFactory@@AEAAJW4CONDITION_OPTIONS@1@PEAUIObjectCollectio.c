/*
 * XREFs of ?_AttachFilterLeafConditions@CViewFilterFactory@@AEAAJW4CONDITION_OPTIONS@1@PEAUIObjectCollection@@@Z @ 0x180323BA0
 * Callers:
 *     ?_AddItemConditions@CViewFilterFactory@@AEAAJW4CONDITION_OPTIONS@1@W4FILTER_CONDITION_FLAGS@@PEAUIObjectCollection@@@Z @ 0x180323528 (-_AddItemConditions@CViewFilterFactory@@AEAAJW4CONDITION_OPTIONS@1@W4FILTER_CONDITION_FLAGS@@PEA.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18002D548 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006B5C0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??0CEnumerableObjectCollection@@IEAA@HI@Z @ 0x180096B80 (--0CEnumerableObjectCollection@@IEAA@HI@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B8B08 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 *     ?_CreateAndOrCondition@CViewFilterFactory@@AEAAJW4tagCONDITION_TYPE@@PEAUIObjectCollection@@AEBU_GUID@@PEAPEAX@Z @ 0x180324074 (-_CreateAndOrCondition@CViewFilterFactory@@AEAAJW4tagCONDITION_TYPE@@PEAUIObjectCollection@@AEBU.c)
 *     ?_CreateFileExtensionLeafCondition@CViewFilterFactory@@AEAAJW4CONDITION_OPTIONS@1@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x1803240FC (-_CreateFileExtensionLeafCondition@CViewFilterFactory@@AEAAJW4CONDITION_OPTIONS@1@PEBGAEBU_GUID@.c)
 *     ?_ShouldGenerateCallerSpecifiedFilterLeafConditions@CViewFilterFactory@@AEAA_NXZ @ 0x180325A00 (-_ShouldGenerateCallerSpecifiedFilterLeafConditions@CViewFilterFactory@@AEAA_NXZ.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall CViewFilterFactory::_AttachFilterLeafConditions(__int64 a1, unsigned int a2, __int64 a3)
{
  int FileExtensionLeafCondition; // ebx
  CEnumerableObjectCollection *v7; // rax
  CEnumerableObjectCollection *v8; // rsi
  unsigned __int64 v9; // rbx
  const unsigned __int16 *StringRawBuffer; // rax
  __int64 v11; // rdx
  const WCHAR *v12; // r14
  PWSTR v13; // rax
  PWSTR v14; // rsi
  const struct _GUID *v15; // r9
  CEnumerableObjectCollection *v16; // rax
  CEnumerableObjectCollection *v17; // rsi
  unsigned int v18; // esi
  PCWSTR v19; // rax
  const struct _GUID *v20; // r9
  unsigned __int64 i; // rsi
  void **v23; // [rsp+20h] [rbp-40h]
  HSTRING string; // [rsp+30h] [rbp-30h] BYREF
  __int64 v25[2]; // [rsp+38h] [rbp-28h] BYREF
  PCWSTR pszStart; // [rsp+48h] [rbp-18h] BYREF
  __int64 v27; // [rsp+50h] [rbp-10h]
  __int64 v28; // [rsp+58h] [rbp-8h]
  struct IObjectCollection *v29; // [rsp+A0h] [rbp+40h] BYREF
  struct IObjectCollection *v30; // [rsp+B8h] [rbp+58h] BYREF

  v25[1] = -2LL;
  FileExtensionLeafCondition = 0;
  if ( WindowsIsStringEmpty(*(HSTRING *)(a1 + 56)) )
    goto LABEL_57;
  v29 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v29);
  v29 = 0LL;
  FileExtensionLeafCondition = -2147024882;
  v7 = (CEnumerableObjectCollection *)operator new(0x48uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v7 )
    v8 = CEnumerableObjectCollection::CEnumerableObjectCollection(v7, 4, 0);
  else
    v8 = 0LL;
  if ( v8 )
  {
    FileExtensionLeafCondition = (**(__int64 (__fastcall ***)(CEnumerableObjectCollection *, GUID *, struct IObjectCollection **))v8)(
                                   v8,
                                   &GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
                                   &v29);
    (*(void (__fastcall **)(CEnumerableObjectCollection *))(*(_QWORD *)v8 + 16LL))(v8);
  }
  if ( FileExtensionLeafCondition >= 0 )
  {
    pszStart = 0LL;
    v27 = 0LL;
    v28 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszStart);
    v9 = -1LL;
    v27 = -1LL;
    v28 = -1LL;
    StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(*(HSTRING *)(a1 + 56), 0LL);
    do
      ++v9;
    while ( StringRawBuffer[v9] );
    FileExtensionLeafCondition = _AllocStringWorker<CTCoAllocPolicy>(
                                   &pszStart,
                                   v11,
                                   StringRawBuffer,
                                   v9,
                                   (__int64)v23,
                                   (void **)&pszStart);
    if ( FileExtensionLeafCondition >= 0 )
    {
      v12 = pszStart;
      do
      {
        v13 = StrChrW(v12, 59);
        v14 = v13;
        if ( v13 )
          *v13 = 0;
        v30 = 0LL;
        FileExtensionLeafCondition = CViewFilterFactory::_CreateFileExtensionLeafCondition(a1, a2, v12);
        if ( FileExtensionLeafCondition >= 0 )
          FileExtensionLeafCondition = ((__int64 (__fastcall *)(struct IObjectCollection *, struct IObjectCollection *))v29->lpVtbl->AddObject)(
                                         v29,
                                         v30);
        if ( v14 )
          v12 = v14 + 1;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v30);
      }
      while ( v14 && FileExtensionLeafCondition >= 0 );
      if ( FileExtensionLeafCondition >= 0 )
      {
        if ( *(_QWORD *)(a1 + 48) )
          FileExtensionLeafCondition = ((__int64 (__fastcall *)(struct IObjectCollection *))v29->lpVtbl->AddObject)(v29);
        if ( FileExtensionLeafCondition >= 0 )
        {
          v30 = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v30);
          FileExtensionLeafCondition = CViewFilterFactory::_CreateAndOrCondition(
                                         (CViewFilterFactory *)a1,
                                         CT_OR_CONDITION,
                                         v29,
                                         v15,
                                         (void **)&v30);
          if ( FileExtensionLeafCondition >= 0 )
            FileExtensionLeafCondition = (*(__int64 (__fastcall **)(__int64, struct IObjectCollection *))(*(_QWORD *)a3 + 40LL))(
                                           a3,
                                           v30);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v30);
        }
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszStart);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v29);
  if ( FileExtensionLeafCondition >= 0 )
  {
LABEL_57:
    if ( CViewFilterFactory::_ShouldGenerateCallerSpecifiedFilterLeafConditions((CViewFilterFactory *)a1) )
    {
      v30 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v30);
      v30 = 0LL;
      FileExtensionLeafCondition = -2147024882;
      v16 = (CEnumerableObjectCollection *)operator new(0x48uLL, (const struct std::nothrow_t *)&std::nothrow);
      if ( v16 )
        v17 = CEnumerableObjectCollection::CEnumerableObjectCollection(v16, 4, 0);
      else
        v17 = 0LL;
      if ( v17 )
      {
        FileExtensionLeafCondition = (**(__int64 (__fastcall ***)(CEnumerableObjectCollection *, GUID *, struct IObjectCollection **))v17)(
                                       v17,
                                       &GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
                                       &v30);
        (*(void (__fastcall **)(CEnumerableObjectCollection *))(*(_QWORD *)v17 + 16LL))(v17);
      }
      if ( FileExtensionLeafCondition >= 0 )
      {
        FileExtensionLeafCondition = (*(__int64 (__fastcall **)(_QWORD, struct IObjectCollection **))(**(_QWORD **)(a1 + 8) + 56LL))(
                                       *(_QWORD *)(a1 + 8),
                                       &v29);
        v18 = 0;
        if ( (_DWORD)v29 )
        {
          while ( FileExtensionLeafCondition >= 0 )
          {
            string = 0LL;
            FileExtensionLeafCondition = (*(__int64 (__fastcall **)(_QWORD, _QWORD, HSTRING *))(**(_QWORD **)(a1 + 8)
                                                                                              + 48LL))(
                                           *(_QWORD *)(a1 + 8),
                                           v18,
                                           &string);
            if ( FileExtensionLeafCondition >= 0 && !WindowsIsStringEmpty(string) )
            {
              v25[0] = 0LL;
              v19 = WindowsGetStringRawBuffer(string, 0LL);
              FileExtensionLeafCondition = CViewFilterFactory::_CreateFileExtensionLeafCondition(a1, a2, v19);
              if ( FileExtensionLeafCondition >= 0 )
                FileExtensionLeafCondition = ((__int64 (__fastcall *)(struct IObjectCollection *, __int64))v30->lpVtbl->AddObject)(
                                               v30,
                                               v25[0]);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v25);
            }
            if ( string )
              WindowsDeleteString(string);
            if ( ++v18 >= (unsigned int)v29 )
              goto LABEL_46;
          }
        }
        else
        {
LABEL_46:
          if ( FileExtensionLeafCondition >= 0 )
          {
            string = 0LL;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&string);
            FileExtensionLeafCondition = CViewFilterFactory::_CreateAndOrCondition(
                                           (CViewFilterFactory *)a1,
                                           CT_OR_CONDITION,
                                           v30,
                                           v20,
                                           (void **)&string);
            if ( FileExtensionLeafCondition >= 0 )
              FileExtensionLeafCondition = (*(__int64 (__fastcall **)(__int64, HSTRING))(*(_QWORD *)a3 + 40LL))(
                                             a3,
                                             string);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&string);
          }
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v30);
    }
  }
  for ( i = 0LL;
        FileExtensionLeafCondition >= 0;
        FileExtensionLeafCondition = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a3 + 40LL))(
                                       a3,
                                       *(_QWORD *)(*(_QWORD *)(a1 + 16) + 8 * i++)) )
  {
    if ( i >= *(_QWORD *)(a1 + 24) )
      break;
  }
  return (unsigned int)FileExtensionLeafCondition;
}
