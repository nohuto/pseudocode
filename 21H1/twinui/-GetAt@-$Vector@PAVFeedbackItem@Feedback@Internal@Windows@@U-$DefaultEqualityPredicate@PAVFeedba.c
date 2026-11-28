/*
 * XREFs of ?GetAt@?$Vector@PAVFeedbackItem@Feedback@Internal@Windows@@U?$DefaultEqualityPredicate@PAVFeedbackItem@Feedback@Internal@Windows@@@3Collections@Foundation@4@U?$DefaultLifetimeTraits@PAVFeedbackItem@Feedback@Internal@Windows@@@3674@U?$VectorOptions@PAVFeedbackItem@Feedback@Internal@Windows@@$0A@$00$0A@@3674@@Internal@Collections@Foundation@Windows@@UAGJIPAPAUIFeedbackItem@Feedback@25@@Z @ 0x102612D0
 * Callers:
 *     <none>
 * Callees:
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ @ 0x100AB0F6 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?Localize@ReferencedGitCookie@?$GitStorageType@UIFeedbackItem@Feedback@Internal@Windows@@@detail@XWinRT@@QAEJPAPAUIFeedbackItem@Feedback@Internal@Windows@@@Z @ 0x10262256 (-Localize@ReferencedGitCookie@-$GitStorageType@UIFeedbackItem@Feedback@Internal@Windows@@@detail.c)
 *     ?Release@ReferencedGitCookie@?$GitStorageType@UIInspectable@@@detail@XWinRT@@QAEKXZ @ 0x102624AB (-Release@ReferencedGitCookie@-$GitStorageType@UIInspectable@@@detail@XWinRT@@QAEKXZ.c)
 */

int __stdcall Windows::Foundation::Collections::Internal::Vector<Windows::Internal::Feedback::FeedbackItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Internal::Feedback::FeedbackItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Internal::Feedback::FeedbackItem *>,Windows::Foundation::Collections::Internal::VectorOptions<Windows::Internal::Feedback::FeedbackItem *,0,1,0>>::GetAt(
        RTL_SRWLOCK *a1,
        PVOID a2,
        volatile signed __int32 **a3)
{
  volatile signed __int32 *v3; // ebx
  RTL_SRWLOCK *v4; // ecx
  int v5; // edi
  _DWORD *Ptr; // eax
  int v8; // [esp+14h] [ebp-10h]

  v3 = 0;
  LOBYTE(v8) = 0;
  *a3 = 0;
  v4 = a1 + 15;
  if ( a1[14].Ptr == (PVOID)1 )
  {
    if ( (int)v4->Ptr >= 0 )
      ++v4->Ptr;
  }
  else
  {
    AcquireSRWLockShared(a1 + 15);
  }
  if ( a2 < a1[9].Ptr )
  {
    CPropertyStoreHelperBase<IPropertyStore>::ClearPropertyStore(a3);
    Ptr = a1[12].Ptr;
    v3 = (volatile signed __int32 *)Ptr[2 * (_DWORD)a2];
    v8 = Ptr[2 * (_DWORD)a2 + 1];
    if ( (_BYTE)v8 )
    {
      _InterlockedIncrement(v3);
    }
    else if ( v3 )
    {
      (*(void (__thiscall **)(_DWORD, volatile signed __int32 *))(*v3 + 4))(*(_DWORD *)(*v3 + 4), v3);
    }
    v5 = 0;
  }
  else
  {
    v5 = -2147483637;
    RoOriginateError(-2147483637, 0);
  }
  if ( a1 != (RTL_SRWLOCK *)-56 )
  {
    if ( a1[14].Ptr == (PVOID)1 )
      --a1[15].Ptr;
    else
      ReleaseSRWLockShared(a1 + 15);
  }
  if ( v5 >= 0 )
  {
    v5 = 0;
    *a3 = 0;
    if ( (_BYTE)v8 )
    {
      v5 = XWinRT::detail::GitStorageType<Windows::Internal::Feedback::IFeedbackItem>::ReferencedGitCookie::Localize(a3);
      if ( v5 >= 0 )
        XWinRT::detail::GitStorageType<IInspectable>::ReferencedGitCookie::Release(v3);
    }
    else
    {
      *a3 = v3;
    }
  }
  return v5;
}
