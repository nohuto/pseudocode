/*
 * XREFs of ?InsertAtInternal@?$Vector@PAVFeedbackItem@Feedback@Internal@Windows@@U?$DefaultEqualityPredicate@PAVFeedbackItem@Feedback@Internal@Windows@@@3Collections@Foundation@4@U?$DefaultLifetimeTraits@PAVFeedbackItem@Feedback@Internal@Windows@@@3674@U?$VectorOptions@PAVFeedbackItem@Feedback@Internal@Windows@@$0A@$00$0A@@3674@@Internal@Collections@Foundation@Windows@@AAEJIPAUIFeedbackItem@Feedback@25@_N@Z @ 0x10261FC9
 * Callers:
 *     ?Append@?$Vector@PAVFeedbackItem@Feedback@Internal@Windows@@U?$DefaultEqualityPredicate@PAVFeedbackItem@Feedback@Internal@Windows@@@3Collections@Foundation@4@U?$DefaultLifetimeTraits@PAVFeedbackItem@Feedback@Internal@Windows@@@3674@U?$VectorOptions@PAVFeedbackItem@Feedback@Internal@Windows@@$0A@$00$0A@@3674@@Internal@Collections@Foundation@Windows@@UAGJPAUIFeedbackItem@Feedback@25@@Z @ 0x10260F70 (-Append@-$Vector@PAVFeedbackItem@Feedback@Internal@Windows@@U-$DefaultEqualityPredicate@PAVFeedb.c)
 *     ?InsertAt@?$Vector@PAVFeedbackItem@Feedback@Internal@Windows@@U?$DefaultEqualityPredicate@PAVFeedbackItem@Feedback@Internal@Windows@@@3Collections@Foundation@4@U?$DefaultLifetimeTraits@PAVFeedbackItem@Feedback@Internal@Windows@@@3674@U?$VectorOptions@PAVFeedbackItem@Feedback@Internal@Windows@@$0A@$00$0A@@3674@@Internal@Collections@Foundation@Windows@@UAGJIPAUIFeedbackItem@Feedback@25@@Z @ 0x10261FB0 (-InsertAt@-$Vector@PAVFeedbackItem@Feedback@Internal@Windows@@U-$DefaultEqualityPredicate@PAVFee.c)
 *     ?get_InstalledWin32Applications@InternalFeedbackBroker@Feedback@Internal@Windows@@UAGJPAPAU?$IVectorView@PAVFeedbackItem@Feedback@Internal@Windows@@@Collections@Foundation@4@@Z @ 0x10262E20 (-get_InstalledWin32Applications@InternalFeedbackBroker@Feedback@Internal@Windows@@UAGJPAPAU-$IVe.c)
 * Callees:
 *     ?v_SetActive@FullscreenCXHExperienceManagerBase@@MAEJXZ @ 0x100AEE60 (-v_SetActive@FullscreenCXHExperienceManagerBase@@MAEJXZ.c)
 *     ??0?$ReentrancyGuard@$0A@@detail@XWinRT@@QAA@ZZ @ 0x100B0E0F (--0-$ReentrancyGuard@$0A@@detail@XWinRT@@QAA@ZZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$?0PAUIFeedbackItem@Feedback@Internal@Windows@@@?$AutoValue@V?$GitStorageType@UIFeedbackItem@Feedback@Internal@Windows@@@detail@XWinRT@@U?$DefaultLifetimeTraits@PAVFeedbackItem@Feedback@Internal@Windows@@@Internal@Collections@Foundation@Windows@@@XWinRT@@QAE@ABQAUIFeedbackItem@Feedback@Internal@Windows@@PAJ@Z @ 0x1025FEE4 (--$-0PAUIFeedbackItem@Feedback@Internal@Windows@@@-$AutoValue@V-$GitStorageType@UIFeedbackItem@F.c)
 *     ?Release@ReferencedGitCookie@?$GitStorageType@UIInspectable@@@detail@XWinRT@@QAEKXZ @ 0x102624AB (-Release@ReferencedGitCookie@-$GitStorageType@UIInspectable@@@detail@XWinRT@@QAEKXZ.c)
 *     ?ResizeStorage@?$Vector@NU?$DefaultEqualityPredicate@N@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@N@2345@U?$VectorOptions@N$0A@$00$0A@@2345@@Internal@Collections@Foundation@Windows@@AAEJI@Z @ 0x1026285D (-ResizeStorage@-$Vector@NU-$DefaultEqualityPredicate@N@Internal@Collections@Foundation@Windows@@.c)
 */

int __thiscall Windows::Foundation::Collections::Internal::Vector<Windows::Internal::Feedback::FeedbackItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Internal::Feedback::FeedbackItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Internal::Feedback::FeedbackItem *>,Windows::Foundation::Collections::Internal::VectorOptions<Windows::Internal::Feedback::FeedbackItem *,0,1,0>>::InsertAtInternal(
        RTL_SRWLOCK *this,
        int a2,
        int a3,
        char a4)
{
  FullscreenCXHExperienceManagerBase *v5; // ecx
  int v6; // edi
  RTL_SRWLOCK *v7; // eax
  unsigned int Ptr; // edx
  unsigned int v9; // eax
  unsigned int v10; // edx
  char *v11; // eax
  char *v12; // ecx
  PVOID v13; // eax
  int v14; // eax
  _BYTE *v15; // eax
  rsize_t v17; // [esp-Ch] [ebp-3Ch]
  rsize_t v18; // [esp+0h] [ebp-30h]
  int v19; // [esp+10h] [ebp-20h] BYREF
  int v20; // [esp+14h] [ebp-1Ch]
  RTL_SRWLOCK *v21; // [esp+18h] [ebp-18h]
  int v22; // [esp+1Ch] [ebp-14h] BYREF
  char v23[9]; // [esp+23h] [ebp-Dh] BYREF
  int v24; // [esp+2Ch] [ebp-4h]

  v22 = 0;
  XWinRT::AutoValue<XWinRT::detail::GitStorageType<Windows::Internal::Feedback::IFeedbackItem>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Internal::Feedback::FeedbackItem *>>::AutoValue<XWinRT::detail::GitStorageType<Windows::Internal::Feedback::IFeedbackItem>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Internal::Feedback::FeedbackItem *>>(
    &v19,
    &a3,
    &v22);
  v24 = 0;
  v6 = v22;
  if ( v22 < 0 )
    goto LABEL_31;
  v21 = this + 14;
  v7 = this + 15;
  if ( this[14].Ptr == (PVOID)1 )
  {
    if ( !v7->Ptr )
      v7->Ptr = (PVOID)-268435456;
  }
  else
  {
    AcquireSRWLockExclusive(this + 15);
  }
  LOBYTE(v24) = 1;
  Ptr = (unsigned int)this[9].Ptr;
  v9 = Ptr;
  v22 = Ptr;
  if ( !a4 )
  {
    Ptr = a2;
    v22 = a2;
  }
  if ( Ptr <= v9 )
  {
    if ( v9 < 0x7FFFFFFF )
    {
      XWinRT::detail::ReentrancyGuard<0>::ReentrancyGuard<0>((int)v23);
      v5 = (FullscreenCXHExperienceManagerBase *)this[10].Ptr;
      v6 = 0;
      if ( (char *)this[9].Ptr + 1 > (char *)v5 )
      {
        v11 = (char *)v5 + ((unsigned int)v5 >> 1);
        v12 = (char *)v5 + 1;
        if ( v12 <= v11 )
          v12 = v11;
        v6 = Windows::Foundation::Collections::Internal::Vector<double,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<double>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<double>,Windows::Foundation::Collections::Internal::VectorOptions<double,0,1,0>>::ResizeStorage(v12);
        if ( v6 < 0 )
          goto LABEL_24;
        v10 = v22;
      }
      v13 = this[9].Ptr;
      if ( v10 < (unsigned int)v13 )
      {
        HIDWORD(v17) = (char *)this[12].Ptr + 8 * v10;
        LODWORD(v17) = 8 * ((int)this[10].Ptr - v10) - 8;
        if ( _memmove_s((void *const)(HIDWORD(v17) + 8), v17, (const void *const)(8 * ((int)v13 - v10)), v18) )
        {
          v6 = -2147418113;
          RoOriginateError(-2147418113, 0);
        }
        v10 = v22;
      }
      if ( v6 >= 0 )
      {
        v5 = (FullscreenCXHExperienceManagerBase *)this[12].Ptr;
        v14 = v19;
        v19 = 0;
        *((_DWORD *)v5 + 2 * v10) = v14;
        *((_DWORD *)v5 + 2 * v10 + 1) = v20;
        v15 = this[12].Ptr;
        ++this[9].Ptr;
        ++this[16].Ptr;
        LOBYTE(v20) = 0;
        if ( v15[8 * v10 + 4] )
          ++this[11].Ptr;
      }
    }
    else
    {
      v6 = -2147024882;
    }
  }
  else
  {
    v6 = -2147483637;
    RoOriginateError(-2147483637, 0);
  }
LABEL_24:
  LOBYTE(v24) = 0;
  if ( this != (RTL_SRWLOCK *)-56 )
  {
    if ( this[14].Ptr == (PVOID)1 )
      this[15].Ptr = (char *)this[15].Ptr + (unsigned int)&_ImageBase;
    else
      ReleaseSRWLockExclusive(this + 15);
    v21 = 0;
  }
  if ( v6 >= 0 )
    v6 = FullscreenCXHExperienceManagerBase::v_SetActive(v5);
LABEL_31:
  v24 = 2;
  if ( (_BYTE)v20 )
  {
    XWinRT::detail::GitStorageType<IInspectable>::ReferencedGitCookie::Release(v19);
  }
  else if ( v19 )
  {
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v19 + 8))(*(_DWORD *)(*(_DWORD *)v19 + 8), v19);
  }
  return v6;
}
