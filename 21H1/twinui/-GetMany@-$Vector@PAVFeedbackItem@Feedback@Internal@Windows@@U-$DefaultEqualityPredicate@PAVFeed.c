/*
 * XREFs of ?GetMany@?$Vector@PAVFeedbackItem@Feedback@Internal@Windows@@U?$DefaultEqualityPredicate@PAVFeedbackItem@Feedback@Internal@Windows@@@3Collections@Foundation@4@U?$DefaultLifetimeTraits@PAVFeedbackItem@Feedback@Internal@Windows@@@3674@U?$VectorOptions@PAVFeedbackItem@Feedback@Internal@Windows@@$0A@$00$0A@@3674@@Internal@Collections@Foundation@Windows@@UAGJIIPAPAUIFeedbackItem@Feedback@25@PAI@Z @ 0x102617A0
 * Callers:
 *     <none>
 * Callees:
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ @ 0x100AB0F6 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??_H@YGXPAXIIP6EPAX0@Z@Z @ 0x100FF76B (--_H@YGXPAXIIP6EPAX0@Z@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??_U@YAPAXIABUnothrow_t@std@@@Z @ 0x10127B08 (--_U@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??_V@YAXPAXABUnothrow_t@std@@@Z @ 0x10127BC6 (--_V@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ?Acquire@?$GitStorageType@UIFeedbackItem@Feedback@Internal@Windows@@@detail@XWinRT@@QAEJPAPAUIFeedbackItem@Feedback@Internal@Windows@@@Z @ 0x10260F02 (-Acquire@-$GitStorageType@UIFeedbackItem@Feedback@Internal@Windows@@@detail@XWinRT@@QAEJPAPAUIFe.c)
 *     ?MoveInto@?$GitStorageType@UIFeedbackItem@Feedback@Internal@Windows@@@detail@XWinRT@@QAEJPAPAUIFeedbackItem@Feedback@Internal@Windows@@@Z @ 0x102622EF (-MoveInto@-$GitStorageType@UIFeedbackItem@Feedback@Internal@Windows@@@detail@XWinRT@@QAEJPAPAUIF.c)
 *     ?Release@ReferencedGitCookie@?$GitStorageType@UIInspectable@@@detail@XWinRT@@QAEKXZ @ 0x102624AB (-Release@ReferencedGitCookie@-$GitStorageType@UIInspectable@@@detail@XWinRT@@QAEKXZ.c)
 */

int __stdcall Windows::Foundation::Collections::Internal::Vector<Windows::Internal::Feedback::FeedbackItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Internal::Feedback::FeedbackItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Internal::Feedback::FeedbackItem *>,Windows::Foundation::Collections::Internal::VectorOptions<Windows::Internal::Feedback::FeedbackItem *,0,1,0>>::GetMany(
        RTL_SRWLOCK *a1,
        unsigned int a2,
        char *a3,
        RTL_SRWLOCK *a4,
        unsigned int *a5)
{
  unsigned int v5; // ebx
  char *v6; // edi
  RTL_SRWLOCK *v7; // esi
  RTL_SRWLOCK *v8; // ecx
  RTL_SRWLOCK *v9; // ecx
  char *v10; // eax
  int v11; // eax
  unsigned int Ptr; // edx
  unsigned int v13; // eax
  unsigned int v14; // edx
  int v15; // esi
  char *v16; // eax
  volatile signed __int32 *v17; // ecx
  int v18; // eax
  RTL_SRWLOCK *v19; // esi
  int v20; // edi
  char *v21; // ecx
  unsigned int v22; // esi
  RTL_SRWLOCK *v23; // ecx
  RTL_SRWLOCK *v24; // edi
  unsigned int v25; // esi
  unsigned int v26; // eax
  int v27; // ecx
  unsigned int v29; // [esp+0h] [ebp-3Ch]
  void *(__thiscall *v30)(void *); // [esp+4h] [ebp-38h]
  int v31; // [esp+10h] [ebp-2Ch] BYREF
  void *v32; // [esp+14h] [ebp-28h]
  char *v33; // [esp+18h] [ebp-24h]
  RTL_SRWLOCK *v34; // [esp+1Ch] [ebp-20h]
  unsigned int v35; // [esp+20h] [ebp-1Ch]
  char *v36; // [esp+24h] [ebp-18h]
  int v37; // [esp+28h] [ebp-14h]
  unsigned int v38; // [esp+2Ch] [ebp-10h]
  int v39; // [esp+38h] [ebp-4h]

  v5 = 0;
  v38 = 0;
  v33 = 0;
  v35 = 0;
  if ( a3 )
    memset(a4, 0, 4 * (_DWORD)a3);
  v6 = 0;
  v7 = a1 + 14;
  v34 = a1 + 14;
  v36 = 0;
  *a5 = 0;
  v8 = a1 + 15;
  if ( a1[14].Ptr == (PVOID)1 )
  {
    if ( (int)v8->Ptr >= 0 )
      ++v8->Ptr;
  }
  else
  {
    AcquireSRWLockShared(a1 + 15);
  }
  v37 = 0;
  v9 = a1;
  v39 = 0;
  if ( a1[11].Ptr )
  {
    v10 = (char *)operator new[](8 * (_DWORD)a3);
    v6 = v10;
    v36 = v10;
    v32 = v10;
    LOBYTE(v39) = 1;
    if ( v10 )
    {
      `vector constructor iterator'(
        8,
        v10,
        a3,
        (wil::TraceLoggingProvider *)XWinRT::detail::GitStorageType<Windows::Internal::Feedback::IFeedbackItem>::GitStorageType<Windows::Internal::Feedback::IFeedbackItem>,
        v29,
        v30);
    }
    else
    {
      v6 = 0;
      v36 = 0;
    }
    LOBYTE(v39) = 0;
    if ( !v6 )
    {
      v11 = -2147024882;
LABEL_16:
      v37 = v11;
      RoOriginateError(v11, 0);
      goto LABEL_34;
    }
    v9 = a1;
  }
  Ptr = (unsigned int)v9[9].Ptr;
  v13 = a2;
  v35 = Ptr;
  if ( a2 > Ptr )
  {
    v11 = -2147483637;
    goto LABEL_16;
  }
  if ( v9[11].Ptr )
  {
    if ( a3 )
    {
      v14 = v38;
      v15 = 8 * a2;
      do
      {
        if ( v14 + v13 >= v35 )
          break;
        v16 = (char *)a1[12].Ptr;
        v17 = *(volatile signed __int32 **)&v16[v15];
        v18 = *(_DWORD *)&v16[v15 + 4];
        v6[8 * v14 + 4] = v18;
        *(_DWORD *)&v6[8 * v14] = v17;
        if ( (_BYTE)v18 )
        {
          _InterlockedIncrement(v17);
        }
        else if ( v17 )
        {
          (*(void (__thiscall **)(_DWORD, volatile signed __int32 *))(*v17 + 4))(*(_DWORD *)(*v17 + 4), v17);
          v6 = v36;
          v14 = v38;
        }
        ++v14;
        v15 += 8;
        v13 = a2;
        v38 = v14;
      }
      while ( v14 < (unsigned int)a3 );
      v7 = v34;
      v5 = (unsigned int)v33;
    }
    v37 = 0;
  }
  else if ( a3 )
  {
    v19 = a4;
    v20 = 8 * a2;
    do
    {
      if ( v5 + v13 >= Ptr )
        break;
      v21 = (char *)v9[12].Ptr;
      v31 = *(_DWORD *)&v21[v20];
      v32 = *(void **)&v21[v20 + 4];
      v37 = XWinRT::detail::GitStorageType<Windows::Internal::Feedback::IFeedbackItem>::Acquire(&v31, v19);
      if ( v37 < 0 )
        break;
      v9 = a1;
      ++v5;
      Ptr = v35;
      ++v19;
      v20 += 8;
      v13 = a2;
    }
    while ( v5 < (unsigned int)a3 );
    v7 = v34;
    v6 = v36;
  }
LABEL_34:
  v39 = -1;
  if ( v7 )
  {
    if ( v7->Ptr == (PVOID)1 )
      --v7[1].Ptr;
    else
      ReleaseSRWLockShared(v7 + 1);
    v34 = 0;
  }
  if ( v37 < 0 )
  {
LABEL_47:
    if ( v5 )
    {
      v24 = a4;
      v25 = v5;
      do
      {
        CPropertyStoreHelperBase<IPropertyStore>::ClearPropertyStore(v24++);
        --v25;
      }
      while ( v25 );
      v6 = v36;
    }
    if ( v5 >= v38 )
      goto LABEL_59;
    v26 = v38;
    while ( 1 )
    {
      v27 = *(_DWORD *)&v6[8 * v5];
      if ( v6[8 * v5 + 4] )
        break;
      if ( v27 )
      {
        (*(void (__thiscall **)(_DWORD, _DWORD))(*(_DWORD *)v27 + 8))(
          *(_DWORD *)(*(_DWORD *)v27 + 8),
          *(_DWORD *)&v6[8 * v5]);
        goto LABEL_57;
      }
LABEL_58:
      *(_DWORD *)&v6[8 * v5] = 0;
      v6[8 * v5++ + 4] = 0;
      if ( v5 >= v26 )
        goto LABEL_59;
    }
    XWinRT::detail::GitStorageType<IInspectable>::ReferencedGitCookie::Release(v27);
LABEL_57:
    v26 = v38;
    goto LABEL_58;
  }
  if ( v38 )
  {
    v22 = 0;
    if ( a3 )
    {
      v23 = a4;
      v33 = v6;
      v34 = a4;
      do
      {
        if ( v22 + a2 >= v35 )
          break;
        v23->Ptr = 0;
        v37 = XWinRT::detail::GitStorageType<Windows::Internal::Feedback::IFeedbackItem>::MoveInto(v23);
        if ( v37 < 0 )
          goto LABEL_47;
        ++v5;
        ++v22;
        v23 = ++v34;
        v33 += 8;
      }
      while ( v22 < (unsigned int)a3 );
    }
  }
  *a5 = v5;
LABEL_59:
  operator delete[](v6);
  return v37;
}
