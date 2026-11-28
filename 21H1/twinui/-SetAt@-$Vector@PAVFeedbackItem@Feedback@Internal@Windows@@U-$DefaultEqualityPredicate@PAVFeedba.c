/*
 * XREFs of ?SetAt@?$Vector@PAVFeedbackItem@Feedback@Internal@Windows@@U?$DefaultEqualityPredicate@PAVFeedbackItem@Feedback@Internal@Windows@@@3Collections@Foundation@4@U?$DefaultLifetimeTraits@PAVFeedbackItem@Feedback@Internal@Windows@@@3674@U?$VectorOptions@PAVFeedbackItem@Feedback@Internal@Windows@@$0A@$00$0A@@3674@@Internal@Collections@Foundation@Windows@@UAGJIPAUIFeedbackItem@Feedback@25@@Z @ 0x102628E0
 * Callers:
 *     <none>
 * Callees:
 *     ?v_SetActive@FullscreenCXHExperienceManagerBase@@MAEJXZ @ 0x100AEE60 (-v_SetActive@FullscreenCXHExperienceManagerBase@@MAEJXZ.c)
 *     ??0?$ReentrancyGuard@$0A@@detail@XWinRT@@QAA@ZZ @ 0x100B0E0F (--0-$ReentrancyGuard@$0A@@detail@XWinRT@@QAA@ZZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$?0PAUIFeedbackItem@Feedback@Internal@Windows@@@?$AutoValue@V?$GitStorageType@UIFeedbackItem@Feedback@Internal@Windows@@@detail@XWinRT@@U?$DefaultLifetimeTraits@PAVFeedbackItem@Feedback@Internal@Windows@@@Internal@Collections@Foundation@Windows@@@XWinRT@@QAE@ABQAUIFeedbackItem@Feedback@Internal@Windows@@PAJ@Z @ 0x1025FEE4 (--$-0PAUIFeedbackItem@Feedback@Internal@Windows@@@-$AutoValue@V-$GitStorageType@UIFeedbackItem@F.c)
 *     ?Release@ReferencedGitCookie@?$GitStorageType@UIInspectable@@@detail@XWinRT@@QAEKXZ @ 0x102624AB (-Release@ReferencedGitCookie@-$GitStorageType@UIInspectable@@@detail@XWinRT@@QAEKXZ.c)
 */

int __stdcall Windows::Foundation::Collections::Internal::Vector<Windows::Internal::Feedback::FeedbackItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Internal::Feedback::FeedbackItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Internal::Feedback::FeedbackItem *>,Windows::Foundation::Collections::Internal::VectorOptions<Windows::Internal::Feedback::FeedbackItem *,0,1,0>>::SetAt(
        int a1,
        unsigned int a2,
        int a3)
{
  int v3; // ebx
  _DWORD *v4; // eax
  int v5; // eax
  int v6; // ecx
  int v7; // edx
  int v8; // ecx
  FullscreenCXHExperienceManagerBase *v9; // ecx
  rsize_t v11; // [esp-18h] [ebp-58h]
  rsize_t v12; // [esp-Ch] [ebp-4Ch]
  int Destination; // [esp+10h] [ebp-30h] BYREF
  int v14; // [esp+14h] [ebp-2Ch]
  int v15; // [esp+18h] [ebp-28h] BYREF
  int v16; // [esp+1Ch] [ebp-24h]
  FullscreenCXHExperienceManagerBase *v17; // [esp+20h] [ebp-20h]
  int v18; // [esp+24h] [ebp-1Ch]
  int v19; // [esp+28h] [ebp-18h]
  int v20; // [esp+2Ch] [ebp-14h] BYREF
  rsize_t SourceSize; // [esp+33h] [ebp-Dh] BYREF
  int v22; // [esp+3Ch] [ebp-4h]

  v17 = 0;
  v20 = 0;
  LOBYTE(v18) = 0;
  v22 = 0;
  XWinRT::AutoValue<XWinRT::detail::GitStorageType<Windows::Internal::Feedback::IFeedbackItem>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Internal::Feedback::FeedbackItem *>>::AutoValue<XWinRT::detail::GitStorageType<Windows::Internal::Feedback::IFeedbackItem>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Internal::Feedback::FeedbackItem *>>(
    &v15,
    &a3,
    &v20);
  LOBYTE(v22) = 1;
  v3 = v20;
  if ( v20 < 0 )
    goto LABEL_20;
  v19 = a1 + 56;
  v4 = (_DWORD *)(a1 + 60);
  if ( *(_DWORD *)(a1 + 56) == 1 )
  {
    if ( !*v4 )
      *v4 = -268435456;
  }
  else
  {
    AcquireSRWLockExclusive((PSRWLOCK)(a1 + 60));
  }
  LOBYTE(v22) = 2;
  if ( a2 < *(_DWORD *)(a1 + 36) )
  {
    HIDWORD(v12) = *(unsigned __int8 *)(a1 + 69);
    XWinRT::detail::ReentrancyGuard<0>::ReentrancyGuard<0>((int)&SourceSize);
    v5 = *(_DWORD *)(a1 + 48);
    v3 = 0;
    Destination = 0;
    v6 *= 8;
    LOBYTE(v14) = 0;
    HIDWORD(v11) = v6 + v5;
    v20 = v6;
    LODWORD(v11) = 8;
    if ( !_memmove_s(&Destination, v11, (const void *const)8, v12) )
    {
      v7 = v20;
      v8 = *(_DWORD *)(a1 + 48);
      *(_DWORD *)(v20 + v8) = v15;
      *(_DWORD *)(v7 + v8 + 4) = v16;
      ++*(_DWORD *)(a1 + 64);
      v15 = 0;
      LOBYTE(v16) = 0;
      v17 = (FullscreenCXHExperienceManagerBase *)Destination;
      v18 = v14;
      if ( *(_BYTE *)(*(_DWORD *)(a1 + 48) + v7 + 4) )
        ++*(_DWORD *)(a1 + 44);
      if ( (_BYTE)v14 )
        --*(_DWORD *)(a1 + 44);
      goto LABEL_15;
    }
    v3 = -2147418113;
  }
  else
  {
    v3 = -2147483637;
  }
  RoOriginateError(v3, 0);
LABEL_15:
  LOBYTE(v22) = 1;
  if ( a1 != -56 )
  {
    if ( *(_DWORD *)(a1 + 56) == 1 )
      *(_DWORD *)(a1 + 60) += &_ImageBase;
    else
      ReleaseSRWLockExclusive((PSRWLOCK)(a1 + 60));
    v19 = 0;
  }
LABEL_20:
  LOBYTE(v22) = 3;
  if ( (_BYTE)v16 )
  {
    XWinRT::detail::GitStorageType<IInspectable>::ReferencedGitCookie::Release(v15);
  }
  else if ( v15 )
  {
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v15 + 8))(*(_DWORD *)(*(_DWORD *)v15 + 8), v15);
  }
  v15 = 0;
  LOBYTE(v16) = 0;
  v22 = 4;
  v9 = v17;
  if ( (_BYTE)v18 )
  {
    XWinRT::detail::GitStorageType<IInspectable>::ReferencedGitCookie::Release((int)v17);
  }
  else if ( v17 )
  {
    (*(void (__thiscall **)(_DWORD, FullscreenCXHExperienceManagerBase *))(*(_DWORD *)v17 + 8))(
      *(_DWORD *)(*(_DWORD *)v17 + 8),
      v17);
  }
  v17 = 0;
  v22 = -1;
  LOBYTE(v18) = 0;
  if ( v3 >= 0 )
    return FullscreenCXHExperienceManagerBase::v_SetActive(v9);
  return v3;
}
