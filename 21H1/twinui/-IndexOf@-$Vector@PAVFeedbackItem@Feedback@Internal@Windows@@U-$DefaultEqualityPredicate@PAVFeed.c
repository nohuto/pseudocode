/*
 * XREFs of ?IndexOf@?$Vector@PAVFeedbackItem@Feedback@Internal@Windows@@U?$DefaultEqualityPredicate@PAVFeedbackItem@Feedback@Internal@Windows@@@3Collections@Foundation@4@U?$DefaultLifetimeTraits@PAVFeedbackItem@Feedback@Internal@Windows@@@3674@U?$VectorOptions@PAVFeedbackItem@Feedback@Internal@Windows@@$0A@$00$0A@@3674@@Internal@Collections@Foundation@Windows@@UAGJPAUIFeedbackItem@Feedback@25@PAIPAE@Z @ 0x10261C60
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??_H@YGXPAXIIP6EPAX0@Z@Z @ 0x100FF76B (--_H@YGXPAXIIP6EPAX0@Z@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??_U@YAPAXIABUnothrow_t@std@@@Z @ 0x10127B08 (--_U@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??_V@YAXPAXABUnothrow_t@std@@@Z @ 0x10127BC6 (--_V@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ?IndexOfInternal@?$Vector@PAVFeedbackItem@Feedback@Internal@Windows@@U?$DefaultEqualityPredicate@PAVFeedbackItem@Feedback@Internal@Windows@@@3Collections@Foundation@4@U?$DefaultLifetimeTraits@PAVFeedbackItem@Feedback@Internal@Windows@@@3674@U?$VectorOptions@PAVFeedbackItem@Feedback@Internal@Windows@@$0A@$00$0A@@3674@@Internal@Collections@Foundation@Windows@@AAEJPAV?$GitStorageType@UIFeedbackItem@Feedback@Internal@Windows@@@detail@XWinRT@@IPAUIFeedbackItem@Feedback@25@PAIPAE@Z @ 0x10261E02 (-IndexOfInternal@-$Vector@PAVFeedbackItem@Feedback@Internal@Windows@@U-$DefaultEqualityPredicate.c)
 *     ?Release@ReferencedGitCookie@?$GitStorageType@UIInspectable@@@detail@XWinRT@@QAEKXZ @ 0x102624AB (-Release@ReferencedGitCookie@-$GitStorageType@UIInspectable@@@detail@XWinRT@@QAEKXZ.c)
 */

int __stdcall Windows::Foundation::Collections::Internal::Vector<Windows::Internal::Feedback::FeedbackItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Internal::Feedback::FeedbackItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Internal::Feedback::FeedbackItem *>,Windows::Foundation::Collections::Internal::VectorOptions<Windows::Internal::Feedback::FeedbackItem *,0,1,0>>::IndexOf(
        RTL_SRWLOCK *a1,
        int a2,
        _DWORD *a3,
        _BYTE *a4)
{
  _BYTE *v4; // ebx
  RTL_SRWLOCK *v5; // ecx
  RTL_SRWLOCK *v6; // edi
  char *Ptr; // eax
  _DWORD *v8; // eax
  RTL_SRWLOCK *v9; // eax
  void *v10; // ecx
  _DWORD *v11; // eax
  volatile signed __int32 *v12; // edx
  int v13; // eax
  unsigned int v14; // esi
  unsigned int v15; // edi
  int v16; // ecx
  unsigned int v18; // [esp+0h] [ebp-30h]
  void *(__thiscall *v19)(void *); // [esp+4h] [ebp-2Ch]
  char *v20; // [esp+18h] [ebp-18h]
  void *v21; // [esp+18h] [ebp-18h]
  unsigned int v22; // [esp+1Ch] [ebp-14h]
  int v23; // [esp+20h] [ebp-10h]

  v4 = 0;
  v22 = 0;
  *a3 = 0;
  *a4 = 0;
  v5 = a1;
  v6 = a1 + 15;
  if ( a1[14].Ptr == (PVOID)1 )
  {
    if ( (int)v6->Ptr >= 0 )
      ++v6->Ptr;
  }
  else
  {
    AcquireSRWLockShared(a1 + 15);
    v5 = a1;
  }
  v23 = 0;
  Ptr = (char *)v5[9].Ptr;
  v20 = Ptr;
  if ( v5[11].Ptr )
  {
    v8 = operator new[](8 * (_DWORD)Ptr);
    v4 = v8;
    if ( v8 )
      `vector constructor iterator'(
        8,
        v8,
        v20,
        (wil::TraceLoggingProvider *)XWinRT::detail::GitStorageType<Windows::Internal::Feedback::IFeedbackItem>::GitStorageType<Windows::Internal::Feedback::IFeedbackItem>,
        v18,
        v19);
    else
      v4 = 0;
    if ( v4 )
    {
      v9 = a1;
      v10 = 0;
      v21 = 0;
      if ( a1[9].Ptr )
      {
        v23 = 0;
        do
        {
          v11 = v9[12].Ptr;
          v12 = (volatile signed __int32 *)v11[2 * (_DWORD)v10];
          v13 = v11[2 * (_DWORD)v10 + 1];
          v4[8 * (_DWORD)v10 + 4] = v13;
          *(_DWORD *)&v4[8 * (_DWORD)v10] = v12;
          if ( (_BYTE)v13 )
          {
            _InterlockedIncrement(v12);
          }
          else if ( v12 )
          {
            (*(void (__thiscall **)(_DWORD, volatile signed __int32 *))(*v12 + 4))(*(_DWORD *)(*v12 + 4), v12);
            v10 = v21;
          }
          v9 = a1;
          ++v22;
          v10 = (char *)v10 + 1;
          v21 = v10;
        }
        while ( v10 < a1[9].Ptr );
        v6 = a1 + 15;
      }
    }
    else
    {
      v23 = -2147024882;
    }
  }
  else
  {
    v23 = Windows::Foundation::Collections::Internal::Vector<Windows::Internal::Feedback::FeedbackItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Internal::Feedback::FeedbackItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Internal::Feedback::FeedbackItem *>,Windows::Foundation::Collections::Internal::VectorOptions<Windows::Internal::Feedback::FeedbackItem *,0,1,0>>::IndexOfInternal(
            v5[12].Ptr,
            Ptr,
            a2,
            a3,
            a4);
  }
  if ( a1 != (RTL_SRWLOCK *)-56 )
  {
    if ( a1[14].Ptr == (PVOID)1 )
      --v6->Ptr;
    else
      ReleaseSRWLockShared(v6);
  }
  if ( v23 >= 0 )
  {
    if ( !v22 )
      goto LABEL_34;
    v23 = Windows::Foundation::Collections::Internal::Vector<Windows::Internal::Feedback::FeedbackItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Internal::Feedback::FeedbackItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Internal::Feedback::FeedbackItem *>,Windows::Foundation::Collections::Internal::VectorOptions<Windows::Internal::Feedback::FeedbackItem *,0,1,0>>::IndexOfInternal(
            v4,
            v22,
            a2,
            a3,
            a4);
  }
  v14 = v22;
  if ( v22 )
  {
    v15 = 0;
    do
    {
      v16 = *(_DWORD *)&v4[8 * v15];
      if ( v4[8 * v15 + 4] )
      {
        XWinRT::detail::GitStorageType<IInspectable>::ReferencedGitCookie::Release(v16);
      }
      else if ( v16 )
      {
        (*(void (__thiscall **)(_DWORD, _DWORD))(*(_DWORD *)v16 + 8))(
          *(_DWORD *)(*(_DWORD *)v16 + 8),
          *(_DWORD *)&v4[8 * v15]);
        v14 = v22;
      }
      *(_DWORD *)&v4[8 * v15] = 0;
      v4[8 * v15++ + 4] = 0;
    }
    while ( v15 < v14 );
  }
LABEL_34:
  operator delete[](v4);
  return v23;
}
