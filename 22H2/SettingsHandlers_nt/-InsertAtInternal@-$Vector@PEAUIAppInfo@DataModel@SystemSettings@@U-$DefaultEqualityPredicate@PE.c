/*
 * XREFs of ?InsertAtInternal@?$Vector@PEAUIAppInfo@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUIAppInfo@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIAppInfo@DataModel@SystemSettings@@@5678@U?$DefaultVectorOptions@PEAUIAppInfo@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@AEAAJIPEAUIAppInfo@DataModel@SystemSettings@@_N@Z @ 0x1801FE9B8
 * Callers:
 *     ?InsertAt@?$Vector@PEAUIPackageInfo@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUIPackageInfo@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIPackageInfo@DataModel@SystemSettings@@@5678@U?$DefaultVectorOptions@PEAUIPackageInfo@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@UEAAJIPEAUIPackageInfo@DataModel@SystemSettings@@@Z @ 0x1801FD230 (-InsertAt@-$Vector@PEAUIPackageInfo@DataModel@SystemSettings@@U-$DefaultEqualityPredicate@PEAUIP.c)
 *     ?Append@?$Vector@PEAUIPackageInfo@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUIPackageInfo@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIPackageInfo@DataModel@SystemSettings@@@5678@U?$DefaultVectorOptions@PEAUIPackageInfo@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@UEAAJPEAUIPackageInfo@DataModel@SystemSettings@@@Z @ 0x1801FD250 (-Append@-$Vector@PEAUIPackageInfo@DataModel@SystemSettings@@U-$DefaultEqualityPredicate@PEAUIPac.c)
 * Callees:
 *     ?RaiseEvent@?$VectorOptions@PEAUIAppInfo@DataModel@SystemSettings@@$0A@$0A@$0A@@Internal@Collections@Foundation@Windows@@SAJZZ @ 0x1800A6A08 (-RaiseEvent@-$VectorOptions@PEAUIAppInfo@DataModel@SystemSettings@@$0A@$0A@$0A@@Internal@Collect.c)
 *     ??0?$ReentrancyGuard@$0A@@detail@XWinRT@@QEAA@ZZ @ 0x1800A6A28 (--0-$ReentrancyGuard@$0A@@detail@XWinRT@@QEAA@ZZ.c)
 *     ?ResizeStorage@?$Vector@PEAUIAppInfo@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUIAppInfo@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIAppInfo@DataModel@SystemSettings@@@5678@U?$DefaultVectorOptions@PEAUIAppInfo@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@AEAAJI@Z @ 0x1801FFD5C (-ResizeStorage@-$Vector@PEAUIAppInfo@DataModel@SystemSettings@@U-$DefaultEqualityPredicate@PEAUI.c)
 *     _invalid_parameter_noinfo @ 0x180226B42 (_invalid_parameter_noinfo.c)
 *     memmove_0 @ 0x18022A7B7 (memmove_0.c)
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::IAppInfo *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::IAppInfo *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::IAppInfo *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<SystemSettings::DataModel::IAppInfo *>>::InsertAtInternal(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        char a4)
{
  __int64 v5; // rbx
  _DWORD *v8; // r14
  unsigned int v9; // eax
  int v10; // ebp
  unsigned int v11; // r8d
  int v12; // edx
  unsigned int v13; // eax
  size_t v14; // r8
  __int64 v15; // rdx
  void *v16; // rcx
  char v18; // [rsp+70h] [rbp+18h] BYREF

  v5 = a3;
  if ( a3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a3 + 8LL))(a3);
  v8 = (_DWORD *)(a1 + 80);
  if ( *(_DWORD *)(a1 + 72) == 1 )
  {
    if ( !*v8 )
      *v8 = -268435456;
  }
  else
  {
    AcquireSRWLockExclusive((PSRWLOCK)(a1 + 80));
  }
  v9 = *(_DWORD *)(a1 + 40);
  if ( a4 )
    a2 = *(_DWORD *)(a1 + 40);
  if ( a2 > v9 )
  {
    v10 = -2147483637;
    RoOriginateError(2147483659LL, 0LL);
    goto LABEL_28;
  }
  if ( v9 >= 0x7FFFFFFF )
  {
    v10 = -2147024882;
    goto LABEL_28;
  }
  XWinRT::detail::ReentrancyGuard<0>::ReentrancyGuard<0>((__int64)&v18);
  v10 = 0;
  v11 = *(_DWORD *)(a1 + 44);
  if ( *(_DWORD *)(a1 + 40) + 1 <= v11 )
    goto LABEL_17;
  v12 = v11 >> 1;
  if ( v11 + 1 > (v11 >> 1) + v11 )
    v12 = 1;
  v10 = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::IAppInfo *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::IAppInfo *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::IAppInfo *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<SystemSettings::DataModel::IAppInfo *>>::ResizeStorage(
          a1,
          v11 + v12);
  if ( v10 >= 0 )
  {
LABEL_17:
    v13 = *(_DWORD *)(a1 + 40);
    if ( a2 < v13 )
    {
      v14 = 8LL * (v13 - a2);
      v15 = *(_QWORD *)(a1 + 56);
      v16 = (void *)(v15 + 8LL * (a2 + 1));
      if ( v14 )
      {
        if ( !v16 || !(v15 + 8LL * a2) )
        {
          *(_DWORD *)_o__errno(v16, v15) = 22;
LABEL_24:
          invalid_parameter_noinfo();
          v10 = -2147418113;
          RoOriginateError(2147549183LL, 0LL);
          goto LABEL_26;
        }
        if ( 8 * (unsigned __int64)(*(_DWORD *)(a1 + 44) - a2 - 1) < v14 )
        {
          *(_DWORD *)_o__errno(v16, v15) = 34;
          goto LABEL_24;
        }
        memmove_0(v16, (const void *)(v15 + 8LL * a2), v14);
      }
    }
LABEL_26:
    if ( v10 >= 0 )
    {
      *(_QWORD *)(*(_QWORD *)(a1 + 56) + 8LL * a2) = v5;
      v5 = 0LL;
      ++*(_DWORD *)(a1 + 40);
      ++*(_DWORD *)(a1 + 88);
    }
  }
LABEL_28:
  if ( a1 != -72 )
  {
    if ( *(_DWORD *)(a1 + 72) == 1 )
      *v8 += 0x10000000;
    else
      ReleaseSRWLockExclusive((PSRWLOCK)(a1 + 80));
  }
  if ( v10 >= 0 )
    v10 = Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::IAppInfo *,0,0,0>::RaiseEvent();
  if ( v5 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  return (unsigned int)v10;
}
