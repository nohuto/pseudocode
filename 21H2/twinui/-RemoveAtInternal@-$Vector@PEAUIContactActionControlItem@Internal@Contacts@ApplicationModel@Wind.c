/*
 * XREFs of ?RemoveAtInternal@?$Vector@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2785@U?$VectorOptions@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@$00$00$0A@@2785@@Internal@Collections@Foundation@Windows@@AEAAJI_N@Z @ 0x1801D70D0
 * Callers:
 *     ?RemoveAt@?$Vector@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2785@U?$VectorOptions@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@$00$00$0A@@2785@@Internal@Collections@Foundation@Windows@@UEAAJI@Z @ 0x1801D7090 (-RemoveAt@-$Vector@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U-$.c)
 *     ?RemoveAtEnd@?$Vector@PEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@2785@U?$VectorOptions@PEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@$00$00$0A@@2785@@Internal@Collections@Foundation@Windows@@UEAAJXZ @ 0x1801D70C0 (-RemoveAtEnd@-$Vector@PEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@U-$D.c)
 * Callees:
 *     ?Write@SerializingLockPolicy@XWinRT@@SA?AV?$LockHolder@VComLock@XWinRT@@UAcquireWrite@detail@2@@detail@2@AEAVComLock@2@PEAJ@Z @ 0x1800B53D4 (-Write@SerializingLockPolicy@XWinRT@@SA-AV-$LockHolder@VComLock@XWinRT@@UAcquireWrite@detail@2@@.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 *     ??0?$ReentrancyGuard@$00@detail@XWinRT@@QEAA@JPECJ@Z @ 0x1801D39E8 (--0-$ReentrancyGuard@$00@detail@XWinRT@@QEAA@JPECJ@Z.c)
 *     ??4?$ReentrancyGuard@$00@detail@XWinRT@@QEAAAEAU012@U012@@Z @ 0x1801D4110 (--4-$ReentrancyGuard@$00@detail@XWinRT@@QEAAAEAU012@U012@@Z.c)
 *     ?RaiseEvent@?$VectorOptions@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@$00$00$0A@@Internal@Collections@Foundation@Windows@@SAJAEAU?$ReentrancyGuard@$00@detail@XWinRT@@AEAV?$GitEventSource@U?$VectorChangedEventHandler@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@25@PEAU?$IObservableVector@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@345@W4CollectionChange@345@I@Z @ 0x1801D6D2C (-RaiseEvent@-$VectorOptions@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Win.c)
 *     ?Release@ReferencedGitCookie@?$GitStorageType@UIStorageItem@Storage@Windows@@@detail@XWinRT@@QEAAKXZ @ 0x1801D6FFC (-Release@ReferencedGitCookie@-$GitStorageType@UIStorageItem@Storage@Windows@@@detail@XWinRT@@QEA.c)
 *     ?ResizeStorage@?$Vector@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2785@U?$VectorOptions@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@$00$00$0A@@2785@@Internal@Collections@Foundation@Windows@@AEAAJI@Z @ 0x1801D7548 (-ResizeStorage@-$Vector@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows.c)
 *     ?hr@?$ReentrancyGuard@$00@detail@XWinRT@@QEAA?BJXZ @ 0x1801D8820 (-hr@-$ReentrancyGuard@$00@detail@XWinRT@@QEAA-BJXZ.c)
 */

__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *>,Windows::Foundation::Collections::Internal::VectorOptions<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *,1,1,0>>::RemoveAtInternal(
        __int64 a1,
        unsigned int a2,
        char a3)
{
  __int64 v6; // rsi
  char v7; // r15
  int v8; // ebx
  unsigned int v9; // eax
  int *v10; // rax
  __int64 v11; // r9
  _BYTE *v12; // rcx
  int v13; // edx
  unsigned int v14; // r9d
  unsigned int v15; // edx
  unsigned int v16; // ecx
  RTL_SRWLOCK *v17; // rcx
  RTL_SRWLOCK *v19; // [rsp+38h] [rbp-38h] BYREF
  __int128 v20; // [rsp+40h] [rbp-30h]
  int v21; // [rsp+50h] [rbp-20h] BYREF
  _DWORD *v22; // [rsp+58h] [rbp-18h]
  _BYTE v23[16]; // [rsp+60h] [rbp-10h] BYREF
  int v24; // [rsp+A0h] [rbp+30h] BYREF
  int v25; // [rsp+B8h] [rbp+48h]

  v24 = 0;
  v22 = 0LL;
  v21 = -2147483627;
  v6 = 0LL;
  v7 = 0;
  XWinRT::SerializingLockPolicy::Write(&v19, (RTL_SRWLOCK *)(a1 + 120), &v24);
  v8 = v24;
  if ( v24 >= 0 )
  {
    v9 = *(_DWORD *)(a1 + 88);
    if ( a3 )
      a2 = v9 - 1;
    if ( a2 >= v9 )
    {
      v8 = -2147483637;
      RoOriginateError(2147483659LL, 0LL);
      v24 = -2147483637;
    }
    if ( v8 >= 0 )
    {
      v10 = (int *)XWinRT::detail::ReentrancyGuard<1>::ReentrancyGuard<1>(
                     (__int64)v23,
                     *(_DWORD *)(a1 + 168),
                     (_DWORD *)(a1 + 172));
      XWinRT::detail::ReentrancyGuard<1>::operator=((__int64)&v21, v10);
      v24 = XWinRT::detail::ReentrancyGuard<1>::hr(&v21);
      v8 = v24;
      if ( v24 >= 0 )
      {
        v11 = *(_QWORD *)(a1 + 104);
        v12 = (_BYTE *)(v11 + 16LL * a2);
        if ( v12[8] )
          --*(_DWORD *)(a1 + 96);
        v13 = *(_DWORD *)(a1 + 88);
        v20 = *(_OWORD *)v12;
        if ( a2 < v13 - 1
          && memmove_s(v12, 16LL * (v13 - a2 - 1), (const void *const)(v11 + 16LL * (a2 + 1)), 16LL * (v13 - a2 - 1)) )
        {
          v8 = -2147418113;
          RoOriginateError(2147549183LL, 0LL);
          v24 = -2147418113;
        }
        if ( v8 >= 0 )
        {
          v14 = *(_DWORD *)(a1 + 92);
          ++*(_DWORD *)(a1 + 136);
          --*(_DWORD *)(a1 + 88);
          v15 = v14 / 3;
          if ( *(_DWORD *)(a1 + 88) < v14 / 3 )
          {
            v25 = v14 - v15;
            v16 = 1;
            if ( v14 - 1 >= v14 - v15 )
              v16 = v14 / 3;
            v8 = Windows::Foundation::Collections::Internal::Vector<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *>,Windows::Foundation::Collections::Internal::VectorOptions<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *,1,1,0>>::ResizeStorage(
                   a1,
                   v14 - v16);
            v24 = v8;
          }
        }
        v6 = v20;
        v7 = BYTE8(v20);
      }
    }
  }
  if ( v19 )
  {
    v17 = v19 + 1;
    if ( LODWORD(v19->Ptr) == 1 )
      LODWORD(v17->Ptr) += 0x10000000;
    else
      ReleaseSRWLockExclusive(v17);
    v19 = 0LL;
  }
  if ( v7 )
  {
    XWinRT::detail::GitStorageType<Windows::Storage::IStorageItem>::ReferencedGitCookie::Release(v6);
  }
  else if ( v6 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  *(_QWORD *)&v20 = 0LL;
  BYTE8(v20) = 0;
  if ( v8 >= 0 )
  {
    v8 = Windows::Foundation::Collections::Internal::VectorOptions<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *,1,1,0>::RaiseEvent(
           (__int64)&v21,
           a1 + 144,
           (a1 + 16) & -(__int64)(a1 != 0),
           2u,
           a2);
    v24 = v8;
  }
  if ( v22 )
    *v22 = 0;
  return (unsigned int)v8;
}
