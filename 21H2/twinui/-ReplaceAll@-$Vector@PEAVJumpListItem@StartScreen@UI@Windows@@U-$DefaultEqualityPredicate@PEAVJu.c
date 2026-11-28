/*
 * XREFs of ?ReplaceAll@?$Vector@PEAVJumpListItem@StartScreen@UI@Windows@@U?$DefaultEqualityPredicate@PEAVJumpListItem@StartScreen@UI@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAVJumpListItem@StartScreen@UI@Windows@@@6784@U?$VectorOptions@PEAVJumpListItem@StartScreen@UI@Windows@@$0A@$00$0A@@6784@@Internal@Collections@Foundation@Windows@@UEAAJIPEAPEAUIJumpListItem@StartScreen@UI@5@@Z @ 0x18028FE00
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$ReentrancyGuard@$0A@@detail@XWinRT@@QEAA@ZZ @ 0x180036F98 (--0-$ReentrancyGuard@$0A@@detail@XWinRT@@QEAA@ZZ.c)
 *     ?Initialize@?$GitStorageType@UIJumpListItem@StartScreen@UI@Windows@@@detail@XWinRT@@QEAAJPEAUIJumpListItem@StartScreen@UI@Windows@@@Z @ 0x180036FB4 (-Initialize@-$GitStorageType@UIJumpListItem@StartScreen@UI@Windows@@@detail@XWinRT@@QEAAJPEAUIJu.c)
 *     ?RaiseEvent@?$VectorOptions@PEAVFeedbackItem@Feedback@Internal@Windows@@$0A@$00$0A@@Internal@Collections@Foundation@Windows@@SAJZZ @ 0x180037060 (-RaiseEvent@-$VectorOptions@PEAVFeedbackItem@Feedback@Internal@Windows@@$0A@$00$0A@@Internal@Col.c)
 *     ?Write@SerializingLockPolicy@XWinRT@@SA?AV?$LockHolder@VComLock@XWinRT@@UAcquireWrite@detail@2@@detail@2@AEAVComLock@2@PEAJ@Z @ 0x1800B53D4 (-Write@SerializingLockPolicy@XWinRT@@SA-AV-$LockHolder@VComLock@XWinRT@@UAcquireWrite@detail@2@@.c)
 *     free_0 @ 0x1800B8E53 (free_0.c)
 *     malloc_0 @ 0x1800B8E5F (malloc_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 *     ?Release@ReferencedGitCookie@?$GitStorageType@UIInspectable@@@detail@XWinRT@@QEAAKXZ @ 0x180236A84 (-Release@ReferencedGitCookie@-$GitStorageType@UIInspectable@@@detail@XWinRT@@QEAAKXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<Windows::UI::StartScreen::JumpListItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::UI::StartScreen::JumpListItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::UI::StartScreen::JumpListItem *>,Windows::Foundation::Collections::Internal::VectorOptions<Windows::UI::StartScreen::JumpListItem *,0,1,0>>::ReplaceAll(
        __int64 a1,
        unsigned int a2,
        __int64 *a3)
{
  __int64 *v6; // rsi
  unsigned int v7; // r15d
  int v8; // r13d
  int v9; // ebx
  __int64 v10; // r14
  __int64 v11; // rdi
  __int64 v12; // rdx
  int v13; // ecx
  unsigned int v14; // eax
  __int64 *v15; // rax
  RTL_SRWLOCK *v16; // rcx
  __int64 *v17; // rdi
  __int64 v18; // rcx
  RTL_SRWLOCK *v20[2]; // [rsp+30h] [rbp-38h] BYREF
  int v21; // [rsp+88h] [rbp+20h] BYREF

  v20[1] = (RTL_SRWLOCK *)-2LL;
  v21 = 0;
  v6 = 0LL;
  v7 = 0;
  v8 = 0;
  if ( a2 )
  {
    v6 = (__int64 *)malloc_0(16LL * a2);
    if ( !v6 )
      return (unsigned int)-2147024882;
    v7 = a2;
  }
  v10 = 0LL;
  if ( v7 )
  {
    v11 = (__int64)v6;
    while ( 1 )
    {
      v20[0] = (RTL_SRWLOCK *)v11;
      v12 = *a3;
      *(_QWORD *)v11 = 0LL;
      *(_BYTE *)(v11 + 8) = 0;
      v9 = XWinRT::detail::GitStorageType<Windows::UI::StartScreen::IJumpListItem>::Initialize(v11, v12);
      v21 = v9;
      if ( v9 < 0 )
        break;
      v10 = (unsigned int)(v10 + 1);
      ++a3;
      v11 += 16LL;
      v13 = v8 + 1;
      if ( !LOBYTE(v20[0][1].Ptr) )
        v13 = v8;
      v8 = v13;
      if ( (unsigned int)v10 >= v7 )
        goto LABEL_11;
    }
  }
  else
  {
LABEL_11:
    XWinRT::SerializingLockPolicy::Write(v20, (RTL_SRWLOCK *)(a1 + 104), &v21);
    v9 = v21;
    if ( v21 >= 0 )
    {
      XWinRT::detail::ReentrancyGuard<0>::ReentrancyGuard<0>((__int64)&v21);
      v9 = 0;
      v14 = *(_DWORD *)(a1 + 72);
      *(_DWORD *)(a1 + 72) = v10;
      v10 = v14;
      *(_DWORD *)(a1 + 76) = v7;
      *(_DWORD *)(a1 + 80) = v8;
      v15 = *(__int64 **)(a1 + 88);
      *(_QWORD *)(a1 + 88) = v6;
      v6 = v15;
      ++*(_DWORD *)(a1 + 120);
    }
    if ( v20[0] )
    {
      v16 = v20[0] + 1;
      if ( v20[0]->Ptr == (PVOID)1 )
        LODWORD(v16->Ptr) += 0x10000000;
      else
        ReleaseSRWLockExclusive(v16);
      v20[0] = 0LL;
    }
  }
  if ( v6 )
  {
    if ( (_DWORD)v10 )
    {
      v17 = v6;
      do
      {
        v18 = *v17;
        if ( *((_BYTE *)v17 + 8) )
        {
          XWinRT::detail::GitStorageType<IInspectable>::ReferencedGitCookie::Release(v18);
        }
        else if ( v18 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
        }
        *((_BYTE *)v17 + 8) = 0;
        *v17 = 0LL;
        v17 += 2;
        --v10;
      }
      while ( v10 );
    }
    free_0(v6);
  }
  if ( v9 >= 0 )
    return (unsigned int)Windows::Foundation::Collections::Internal::VectorOptions<Windows::Internal::Feedback::FeedbackItem *,0,1,0>::RaiseEvent();
  return (unsigned int)v9;
}
