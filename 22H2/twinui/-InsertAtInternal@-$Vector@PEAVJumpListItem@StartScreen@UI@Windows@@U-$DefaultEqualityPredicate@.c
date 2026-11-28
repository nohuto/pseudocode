/*
 * XREFs of ?InsertAtInternal@?$Vector@PEAVJumpListItem@StartScreen@UI@Windows@@U?$DefaultEqualityPredicate@PEAVJumpListItem@StartScreen@UI@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAVJumpListItem@StartScreen@UI@Windows@@@6784@U?$VectorOptions@PEAVJumpListItem@StartScreen@UI@Windows@@$0A@$00$0A@@6784@@Internal@Collections@Foundation@Windows@@AEAAJIPEAUIJumpListItem@StartScreen@UI@5@_N@Z @ 0x180036A14
 * Callers:
 *     ?Append@?$Vector@PEAVJumpListItem@StartScreen@UI@Windows@@U?$DefaultEqualityPredicate@PEAVJumpListItem@StartScreen@UI@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAVJumpListItem@StartScreen@UI@Windows@@@6784@U?$VectorOptions@PEAVJumpListItem@StartScreen@UI@Windows@@$0A@$00$0A@@6784@@Internal@Collections@Foundation@Windows@@UEAAJPEAUIJumpListItem@StartScreen@UI@5@@Z @ 0x180036A00 (-Append@-$Vector@PEAVJumpListItem@StartScreen@UI@Windows@@U-$DefaultEqualityPredicate@PEAVJumpLi.c)
 *     ?InsertAt@?$Vector@PEAVJumpListItem@StartScreen@UI@Windows@@U?$DefaultEqualityPredicate@PEAVJumpListItem@StartScreen@UI@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAVJumpListItem@StartScreen@UI@Windows@@@6784@U?$VectorOptions@PEAVJumpListItem@StartScreen@UI@Windows@@$0A@$00$0A@@6784@@Internal@Collections@Foundation@Windows@@UEAAJIPEAUIJumpListItem@StartScreen@UI@5@@Z @ 0x18028C990 (-InsertAt@-$Vector@PEAVJumpListItem@StartScreen@UI@Windows@@U-$DefaultEqualityPredicate@PEAVJump.c)
 * Callees:
 *     ??0?$ReentrancyGuard@$0A@@detail@XWinRT@@QEAA@ZZ @ 0x180036C08 (--0-$ReentrancyGuard@$0A@@detail@XWinRT@@QEAA@ZZ.c)
 *     ?Initialize@?$GitStorageType@UIJumpListItem@StartScreen@UI@Windows@@@detail@XWinRT@@QEAAJPEAUIJumpListItem@StartScreen@UI@Windows@@@Z @ 0x180036C24 (-Initialize@-$GitStorageType@UIJumpListItem@StartScreen@UI@Windows@@@detail@XWinRT@@QEAAJPEAUIJu.c)
 *     ?RaiseEvent@?$VectorOptions@PEAVFeedbackItem@Feedback@Internal@Windows@@$0A@$00$0A@@Internal@Collections@Foundation@Windows@@SAJZZ @ 0x180036CD0 (-RaiseEvent@-$VectorOptions@PEAVFeedbackItem@Feedback@Internal@Windows@@$0A@$00$0A@@Internal@Col.c)
 *     malloc_0 @ 0x1800B8B7F (malloc_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 *     ?Release@ReferencedGitCookie@?$GitStorageType@UIInspectable@@@detail@XWinRT@@QEAAKXZ @ 0x180234BB4 (-Release@ReferencedGitCookie@-$GitStorageType@UIInspectable@@@detail@XWinRT@@QEAAKXZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<Windows::UI::StartScreen::JumpListItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::UI::StartScreen::JumpListItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::UI::StartScreen::JumpListItem *>,Windows::Foundation::Collections::Internal::VectorOptions<Windows::UI::StartScreen::JumpListItem *,0,1,0>>::InsertAtInternal(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        char a4)
{
  _DWORD *v7; // rbx
  int v8; // eax
  int v9; // edi
  __int64 v10; // r14
  _DWORD *v11; // r12
  unsigned int v12; // eax
  unsigned int v13; // ecx
  unsigned int v14; // r8d
  int v15; // edi
  unsigned int v16; // edi
  void *v17; // rcx
  void *v18; // rax
  unsigned int v20; // [rsp+20h] [rbp-30h]
  __int128 v21; // [rsp+40h] [rbp-10h] BYREF
  unsigned __int8 v22; // [rsp+90h] [rbp+40h] BYREF

  v7 = 0LL;
  *(_QWORD *)&v21 = 0LL;
  BYTE8(v21) = 0;
  v8 = XWinRT::detail::GitStorageType<Windows::UI::StartScreen::IJumpListItem>::Initialize(&v21, a3);
  v9 = v8;
  if ( v8 < 0 )
  {
    v10 = 0LL;
    *(_QWORD *)&v21 = 0LL;
    BYTE8(v21) = 0;
  }
  else
  {
    v10 = v21;
  }
  if ( v8 < 0 )
    goto LABEL_26;
  v7 = (_DWORD *)(a1 + 104);
  v11 = (_DWORD *)(a1 + 112);
  if ( *(_DWORD *)(a1 + 104) == 1 )
  {
    if ( !*v11 )
      *v11 = -268435456;
  }
  else
  {
    AcquireSRWLockExclusive((PSRWLOCK)(a1 + 112));
  }
  v12 = *(_DWORD *)(a1 + 72);
  if ( a4 )
    a2 = *(_DWORD *)(a1 + 72);
  if ( a2 > v12 )
  {
    v9 = -2147483637;
LABEL_39:
    RoOriginateError((unsigned int)v9, 0LL);
    goto LABEL_20;
  }
  if ( v12 < 0x7FFFFFFF )
  {
    XWinRT::detail::ReentrancyGuard<0>::ReentrancyGuard<0>(&v22, *(unsigned __int8 *)(a1 + 125), a1 + 128);
    v13 = *(_DWORD *)(a1 + 72);
    v14 = *(_DWORD *)(a1 + 76);
    if ( v13 + 1 <= v14 )
    {
      v16 = *(_DWORD *)(a1 + 76);
LABEL_17:
      if ( a2 >= v13
        || !memmove_s(
              (void *const)(*(_QWORD *)(a1 + 88) + 16LL * (a2 + 1)),
              16LL * (v16 - a2 - 1),
              (const void *const)(*(_QWORD *)(a1 + 88) + 16LL * a2),
              16LL * (v13 - a2)) )
      {
        *(_OWORD *)(*(_QWORD *)(a1 + 88) + 16LL * a2) = v21;
        v10 = 0LL;
        *(_QWORD *)&v21 = 0LL;
        BYTE8(v21) = 0;
        ++*(_DWORD *)(a1 + 72);
        ++*(_DWORD *)(a1 + 120);
        v9 = 0;
        if ( *(_BYTE *)(*(_QWORD *)(a1 + 88) + 16LL * a2 + 8) )
          ++*(_DWORD *)(a1 + 80);
        goto LABEL_20;
      }
      v9 = -2147418113;
      goto LABEL_39;
    }
    v15 = 1;
    if ( v14 + 1 <= (v14 >> 1) + v14 )
      v15 = v14 >> 1;
    v16 = v14 + v15;
    v17 = *(void **)(a1 + 88);
    if ( v17 )
      v18 = realloc(v17, 16LL * v16);
    else
      v18 = malloc_0(16LL * v16);
    if ( v18 )
    {
      *(_QWORD *)(a1 + 88) = v18;
      *(_DWORD *)(a1 + 76) = v16;
      v13 = *(_DWORD *)(a1 + 72);
      goto LABEL_17;
    }
  }
  v9 = -2147024882;
LABEL_20:
  if ( a1 != -104 )
  {
    if ( *v7 == 1 )
      *v11 += 0x10000000;
    else
      ReleaseSRWLockExclusive((PSRWLOCK)(a1 + 112));
    v7 = 0LL;
  }
  if ( v9 >= 0 )
  {
    v20 = a2;
    v9 = Windows::Foundation::Collections::Internal::VectorOptions<Windows::Internal::Feedback::FeedbackItem *,0,1,0>::RaiseEvent(
           v22,
           *(unsigned __int8 *)(a1 + 124),
           a1,
           1LL,
           v20);
  }
LABEL_26:
  if ( BYTE8(v21) == (_BYTE)v7 )
  {
    if ( v10 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
  else
  {
    XWinRT::detail::GitStorageType<IInspectable>::ReferencedGitCookie::Release(v10);
  }
  BYTE8(v21) = (_BYTE)v7;
  *(_QWORD *)&v21 = v7;
  return (unsigned int)v9;
}
