/*
 * XREFs of ?RemoveAtInternal@?$Vector@PEAUIAppFilterCallback@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUIAppFilterCallback@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIAppFilterCallback@DataModel@SystemSettings@@@5678@U?$DefaultVectorOptions@PEAUIAppFilterCallback@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@AEAAJI_N@Z @ 0x1802014A0
 * Callers:
 *     ?RemoveAt@?$Vector@PEAUIAppFilterCallback@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUIAppFilterCallback@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIAppFilterCallback@DataModel@SystemSettings@@@5678@U?$DefaultVectorOptions@PEAUIAppFilterCallback@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@UEAAJI@Z @ 0x180201490 (-RemoveAt@-$Vector@PEAUIAppFilterCallback@DataModel@SystemSettings@@U-$DefaultEqualityPredicate@.c)
 *     ?RemoveAtEnd@?$Vector@PEAUIAppFilterCallback@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUIAppFilterCallback@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIAppFilterCallback@DataModel@SystemSettings@@@5678@U?$DefaultVectorOptions@PEAUIAppFilterCallback@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@UEAAJXZ @ 0x180201650 (-RemoveAtEnd@-$Vector@PEAUIAppFilterCallback@DataModel@SystemSettings@@U-$DefaultEqualityPredica.c)
 * Callees:
 *     ?RaiseEvent@?$VectorOptions@PEAUIAppInfo@DataModel@SystemSettings@@$0A@$0A@$0A@@Internal@Collections@Foundation@Windows@@SAJZZ @ 0x1800A6A08 (-RaiseEvent@-$VectorOptions@PEAUIAppInfo@DataModel@SystemSettings@@$0A@$0A@$0A@@Internal@Collect.c)
 *     ??0?$ReentrancyGuard@$0A@@detail@XWinRT@@QEAA@ZZ @ 0x1800A6A28 (--0-$ReentrancyGuard@$0A@@detail@XWinRT@@QEAA@ZZ.c)
 *     ?ResizeStorage@?$Vector@PEAUIAppInfo@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUIAppInfo@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIAppInfo@DataModel@SystemSettings@@@5678@U?$DefaultVectorOptions@PEAUIAppInfo@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@AEAAJI@Z @ 0x1801FFD5C (-ResizeStorage@-$Vector@PEAUIAppInfo@DataModel@SystemSettings@@U-$DefaultEqualityPredicate@PEAUI.c)
 *     _invalid_parameter_noinfo @ 0x180226B42 (_invalid_parameter_noinfo.c)
 *     memmove_0 @ 0x18022A7B7 (memmove_0.c)
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::IAppFilterCallback *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::IAppFilterCallback *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::IAppFilterCallback *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<SystemSettings::DataModel::IAppFilterCallback *>>::RemoveAtInternal(
        __int64 a1,
        unsigned int a2,
        char a3)
{
  __int64 v6; // rdi
  _DWORD *v7; // rbx
  RTL_SRWLOCK *v8; // r14
  unsigned int v9; // eax
  int v10; // ebp
  __int64 v11; // rcx
  __int64 v12; // r9
  __int64 v13; // rdx
  size_t v14; // r8
  unsigned int v15; // ecx
  unsigned int v16; // r8d
  unsigned int v17; // edx
  char v19; // [rsp+70h] [rbp+8h] BYREF

  v6 = 0LL;
  v7 = (_DWORD *)(a1 + 72);
  v8 = (RTL_SRWLOCK *)(a1 + 80);
  if ( *(_DWORD *)(a1 + 72) == 1 )
  {
    if ( !LODWORD(v8->Ptr) )
      LODWORD(v8->Ptr) = -268435456;
  }
  else
  {
    AcquireSRWLockExclusive((PSRWLOCK)(a1 + 80));
  }
  v9 = *(_DWORD *)(a1 + 40);
  if ( a3 )
    a2 = v9 - 1;
  if ( a2 >= v9 )
  {
    v10 = -2147483637;
LABEL_13:
    RoOriginateError((unsigned int)v10, 0LL);
    goto LABEL_19;
  }
  XWinRT::detail::ReentrancyGuard<0>::ReentrancyGuard<0>((__int64)&v19);
  v10 = 0;
  v12 = *(_QWORD *)(a1 + 56);
  v6 = *(_QWORD *)(v12 + 8LL * a2);
  v13 = *(unsigned int *)(a1 + 40);
  if ( a2 < (int)v13 - 1 )
  {
    v14 = 8LL * ((unsigned int)v13 - a2 - 1);
    if ( v14 )
    {
      if ( !(v12 + 8LL * (a2 + 1)) )
      {
        *(_DWORD *)_o__errno(v11, v13) = 22;
        invalid_parameter_noinfo();
        v10 = -2147418113;
        goto LABEL_13;
      }
      memmove_0((void *)(v12 + 8LL * a2), (const void *)(v12 + 8LL * (a2 + 1)), v14);
      LODWORD(v13) = *(_DWORD *)(a1 + 40);
    }
  }
  ++*(_DWORD *)(a1 + 88);
  v15 = v13 - 1;
  *(_DWORD *)(a1 + 40) = v13 - 1;
  v16 = *(_DWORD *)(a1 + 44);
  v17 = v16 / 3;
  if ( v15 < v16 / 3 )
  {
    if ( v16 - 1 < v16 - v17 )
      v17 = 1;
    v10 = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::IAppInfo *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::IAppInfo *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::IAppInfo *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<SystemSettings::DataModel::IAppInfo *>>::ResizeStorage(
            a1,
            v16 - v17);
  }
LABEL_19:
  if ( v7 )
  {
    if ( *v7 == 1 )
      LODWORD(v8->Ptr) += 0x10000000;
    else
      ReleaseSRWLockExclusive(v8);
  }
  if ( v6 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  if ( v10 >= 0 )
    return (unsigned int)Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::IAppInfo *,0,0,0>::RaiseEvent();
  return (unsigned int)v10;
}
