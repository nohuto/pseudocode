/*
 * XREFs of ?GetMany@?$Vector@PEAUIPickerFileType@Pickers@Storage@Windows@@U?$DefaultEqualityPredicate@PEAUIPickerFileType@Pickers@Storage@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAUIPickerFileType@Pickers@Storage@Windows@@@6784@U?$DefaultVectorOptions@PEAUIPickerFileType@Pickers@Storage@Windows@@@6784@@Internal@Collections@Foundation@Windows@@UEAAJIIPEAPEAUIPickerFileType@Pickers@Storage@5@PEAI@Z @ 0x18032F6C0
 * Callers:
 *     <none>
 * Callees:
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x18008CD5C (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     ?Read@SerializingLockPolicy@XWinRT@@SA?AV?$LockHolder@VComLock@XWinRT@@UAcquireRead@detail@2@@detail@2@AEAVComLock@2@PEAJ@Z @ 0x1800B55D8 (-Read@SerializingLockPolicy@XWinRT@@SA-AV-$LockHolder@VComLock@XWinRT@@UAcquireRead@detail@2@@de.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800BA3F4 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1800BA611 (memset_0.c)
 *     ??$Construct@UIStorageFolder@Storage@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAJPEAPEAUIStorageFolder@Storage@Windows@@PEAU234@@Z @ 0x1801AF5E4 (--$Construct@UIStorageFolder@Storage@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAJPEAPEAUIStorag.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<Windows::Storage::Pickers::IPickerFileType *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Storage::Pickers::IPickerFileType *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Storage::Pickers::IPickerFileType *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::Storage::Pickers::IPickerFileType *>>::GetMany(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        __int64 *a4,
        _DWORD *a5)
{
  __int64 *v5; // r14
  size_t v6; // rbp
  __int64 v8; // rdi
  unsigned int v9; // esi
  unsigned int v10; // r13d
  int v11; // ebx
  unsigned int v12; // eax
  unsigned int v13; // eax
  __int64 v14; // rax
  RTL_SRWLOCK *v15; // rcx
  unsigned int i; // ecx
  void *v18; // [rsp+20h] [rbp-48h]
  RTL_SRWLOCK *v19; // [rsp+70h] [rbp+8h] BYREF
  unsigned int v20; // [rsp+78h] [rbp+10h]
  int v21; // [rsp+80h] [rbp+18h] BYREF

  v20 = a2;
  v5 = a4;
  v6 = a3;
  v8 = 0LL;
  v9 = 0;
  v10 = 0;
  v21 = 0;
  if ( a3 )
    memset_0(a4, 0, 8LL * a3);
  *a5 = 0;
  v18 = 0LL;
  XWinRT::SerializingLockPolicy::Read(&v19, (RTL_SRWLOCK *)(a1 + 72), &v21);
  if ( !*(_DWORD *)(a1 + 48) || (v18 = operator new[](v6, (const struct std::nothrow_t *)&std::nothrow)) != 0LL )
  {
    v11 = v21;
  }
  else
  {
    v11 = -2147024882;
    RoOriginateError(2147942414LL, 0LL);
  }
  if ( v11 >= 0 )
  {
    v10 = *(_DWORD *)(a1 + 40);
    v12 = v20;
    if ( v20 > v10 )
    {
      v11 = -2147483637;
      RoOriginateError(2147483659LL, 0LL);
      v12 = v20;
    }
    if ( v11 >= 0 && (_DWORD)v6 )
    {
      if ( *(_DWORD *)(a1 + 48) )
      {
        do
        {
          v13 = v9 + v12;
          if ( v13 >= v10 )
            break;
          v11 = XWinRT::InterfaceLifetimeTraits::Construct<Windows::Storage::IStorageFolder>(
                  &v5[v9],
                  *(_QWORD *)(*(_QWORD *)(a1 + 56) + 8LL * v13));
          if ( v11 < 0 )
            break;
          ++v9;
          v12 = v20;
        }
        while ( v9 < (unsigned int)v6 );
      }
      else
      {
        do
        {
          v14 = (unsigned int)v8 + v12;
          if ( (unsigned int)v14 >= v10 )
            break;
          v11 = XWinRT::InterfaceLifetimeTraits::Construct<Windows::Storage::IStorageFolder>(
                  &v5[v8],
                  *(_QWORD *)(*(_QWORD *)(a1 + 56) + 8 * v14));
          if ( v11 < 0 )
            break;
          v8 = (unsigned int)(v8 + 1);
          v12 = v20;
        }
        while ( (unsigned int)v8 < (unsigned int)v6 );
      }
    }
  }
  if ( v19 )
  {
    v15 = v19 + 1;
    if ( LODWORD(v19->Ptr) == 1 )
      --LODWORD(v15->Ptr);
    else
      ReleaseSRWLockShared(v15);
    v19 = 0LL;
  }
  if ( v11 < 0 )
  {
    if ( (_DWORD)v8 )
    {
      do
      {
        XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>(v5++);
        --v8;
      }
      while ( v8 );
    }
  }
  else
  {
    if ( v9 )
    {
      for ( i = 0; i < (unsigned int)v6; ++i )
      {
        if ( i + v20 >= v10 )
          break;
        v11 = 0;
        LODWORD(v8) = v8 + 1;
      }
    }
    *a5 = v8;
  }
  operator delete[](v18);
  return (unsigned int)v11;
}
