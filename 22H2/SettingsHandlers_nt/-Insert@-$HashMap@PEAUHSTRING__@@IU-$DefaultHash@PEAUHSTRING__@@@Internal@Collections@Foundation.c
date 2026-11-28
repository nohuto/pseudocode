/*
 * XREFs of ?Insert@?$HashMap@PEAUHSTRING__@@IU?$DefaultHash@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@3456@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$DefaultLifetimeTraits@I@3456@U?$DefaultHashMapOptions@PEAUHSTRING__@@IU?$DefaultLifetimeTraits@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@@3456@@Internal@Collections@Foundation@Windows@@UEAAJPEAUHSTRING__@@IPEAE@Z @ 0x1800A5800
 * Callers:
 *     <none>
 * Callees:
 *     ?RaiseEvent@?$VectorOptions@PEAUIAppInfo@DataModel@SystemSettings@@$0A@$0A@$0A@@Internal@Collections@Foundation@Windows@@SAJZZ @ 0x1800A6A08 (-RaiseEvent@-$VectorOptions@PEAUIAppInfo@DataModel@SystemSettings@@$0A@$0A@$0A@@Internal@Collect.c)
 *     ??0?$ReentrancyGuard@$0A@@detail@XWinRT@@QEAA@ZZ @ 0x1800A6A28 (--0-$ReentrancyGuard@$0A@@detail@XWinRT@@QEAA@ZZ.c)
 *     ?Lookup@?$XHashMap@PEAUHSTRING__@@IUKeyTraits@?$HashMap@PEAUHSTRING__@@IU?$DefaultHash@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@3456@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$DefaultLifetimeTraits@I@3456@U?$DefaultHashMapOptions@PEAUHSTRING__@@IU?$DefaultLifetimeTraits@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@@3456@@Internal@Collections@Foundation@Windows@@V?$CElementTraits@I@XWinRT@@@XWinRT@@QEAAJAEBQEAUHSTRING__@@PEAPEAVCPair@12@@Z @ 0x1800A72B0 (-Lookup@-$XHashMap@PEAUHSTRING__@@IUKeyTraits@-$HashMap@PEAUHSTRING__@@IU-$DefaultHash@PEAUHSTRI.c)
 *     ?SetAt@?$XHashMap@PEAUHSTRING__@@IUKeyTraits@?$HashMap@PEAUHSTRING__@@IU?$DefaultHash@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@3456@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$DefaultLifetimeTraits@I@3456@U?$DefaultHashMapOptions@PEAUHSTRING__@@IU?$DefaultLifetimeTraits@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@@3456@@Internal@Collections@Foundation@Windows@@V?$CElementTraits@I@XWinRT@@@XWinRT@@QEAAJAEBQEAUHSTRING__@@IPEAPEAUTXPOSITION@2@@Z @ 0x1800A72F4 (-SetAt@-$XHashMap@PEAUHSTRING__@@IUKeyTraits@-$HashMap@PEAUHSTRING__@@IU-$DefaultHash@PEAUHSTRIN.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180225D10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802295CC (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall Windows::Foundation::Collections::Internal::HashMap<HSTRING__ *,unsigned int,Windows::Foundation::Collections::Internal::DefaultHash<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<unsigned int>,Windows::Foundation::Collections::Internal::DefaultHashMapOptions<HSTRING__ *,unsigned int,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>>>::Insert(
        __int64 a1,
        HSTRING a2,
        unsigned int a3,
        _BYTE *a4)
{
  HRESULT v8; // ebx
  bool v9; // zf
  _DWORD *v10; // rsi
  _DWORD *v11; // rax
  _DWORD *v12; // rbx
  void *v13; // rcx
  HSTRING v14; // rax
  HSTRING newString; // [rsp+30h] [rbp-20h] BYREF
  __int64 v17; // [rsp+38h] [rbp-18h] BYREF
  _DWORD *v18; // [rsp+40h] [rbp-10h]
  _BYTE v19[8]; // [rsp+48h] [rbp-8h] BYREF
  char v20; // [rsp+90h] [rbp+40h] BYREF
  unsigned __int8 v21; // [rsp+A8h] [rbp+58h]

  *a4 = 0;
  if ( !*(_BYTE *)(a1 + 152) )
    RoOriginateError(2147549183LL, 0LL);
  newString = 0LL;
  v8 = WindowsDuplicateString(a2, &newString);
  if ( v8 >= 0 )
  {
    v9 = *(_DWORD *)(a1 + 128) == 1;
    v10 = (_DWORD *)(a1 + 136);
    v18 = (_DWORD *)(a1 + 128);
    if ( v9 )
    {
      if ( !*v10 )
        *v10 = -268435456;
    }
    else
    {
      AcquireSRWLockExclusive((PSRWLOCK)(a1 + 136));
    }
    XWinRT::detail::ReentrancyGuard<0>::ReentrancyGuard<0>(&v20, *(unsigned __int8 *)(a1 + 154), a1 + 156);
    if ( **(int **)(a1 + 144) > 1 )
    {
      v11 = operator new(4uLL, (const struct std::nothrow_t *)&std::nothrow);
      v12 = v11;
      if ( v11 )
        *v11 = 1;
      else
        v12 = 0LL;
      if ( v12 )
      {
        v13 = *(void **)(a1 + 144);
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)v13, 0xFFFFFFFF) == 1 )
          operator delete(v13);
        *(_QWORD *)(a1 + 144) = v12;
      }
    }
    v8 = XWinRT::XHashMap<HSTRING__ *,unsigned int,Windows::Foundation::Collections::Internal::HashMap<HSTRING__ *,unsigned int,Windows::Foundation::Collections::Internal::DefaultHash<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<unsigned int>,Windows::Foundation::Collections::Internal::DefaultHashMapOptions<HSTRING__ *,unsigned int,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>>>::KeyTraits,XWinRT::CElementTraits<unsigned int>>::Lookup(
           a1 + 40,
           &newString,
           &v17);
    if ( v8 >= 0 )
    {
      if ( v17 )
      {
        *(_DWORD *)(v17 + 8) = a3;
        *a4 = 1;
      }
      else
      {
        if ( *(_QWORD *)(a1 + 56) == 0x7FFFFFFFLL )
          v8 = -2147024882;
        if ( v8 >= 0 )
        {
          v8 = XWinRT::XHashMap<HSTRING__ *,unsigned int,Windows::Foundation::Collections::Internal::HashMap<HSTRING__ *,unsigned int,Windows::Foundation::Collections::Internal::DefaultHash<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<unsigned int>,Windows::Foundation::Collections::Internal::DefaultHashMapOptions<HSTRING__ *,unsigned int,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>>>::KeyTraits,XWinRT::CElementTraits<unsigned int>>::SetAt(
                 a1 + 40,
                 &newString,
                 a3,
                 v19);
          v14 = newString;
          if ( v8 >= 0 )
            v14 = 0LL;
          newString = v14;
        }
      }
    }
    if ( v18 )
    {
      if ( *v18 == 1 )
        *v10 += 0x10000000;
      else
        ReleaseSRWLockExclusive((PSRWLOCK)(a1 + 136));
    }
    if ( v8 >= 0 )
      v8 = Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::IAppInfo *,0,0,0>::RaiseEvent(
             v21,
             *(unsigned __int8 *)(a1 + 153),
             a1,
             *a4 != 0 ? 3 : 1,
             a2);
  }
  WindowsDeleteString(newString);
  return (unsigned int)v8;
}
