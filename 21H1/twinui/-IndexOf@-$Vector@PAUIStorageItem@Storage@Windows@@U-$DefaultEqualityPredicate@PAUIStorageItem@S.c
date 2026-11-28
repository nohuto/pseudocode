/*
 * XREFs of ?IndexOf@?$Vector@PAUIStorageItem@Storage@Windows@@U?$DefaultEqualityPredicate@PAUIStorageItem@Storage@Windows@@@Internal@Collections@Foundation@3@U?$DefaultLifetimeTraits@PAUIStorageItem@Storage@Windows@@@5673@U?$VectorOptions@PAUIStorageItem@Storage@Windows@@$0A@$00$0A@@5673@@Internal@Collections@Foundation@Windows@@UAGJPAUIStorageItem@Storage@5@PAIPAE@Z @ 0x103FA610
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??_H@YGXPAXIIP6EPAX0@Z@Z @ 0x100FF76B (--_H@YGXPAXIIP6EPAX0@Z@Z.c)
 *     ??_U@YAPAXIABUnothrow_t@std@@@Z @ 0x10127B08 (--_U@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ?Release@ReferencedGitCookie@?$GitStorageType@UIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@detail@XWinRT@@QAEKXZ @ 0x1021D34B (-Release@ReferencedGitCookie@-$GitStorageType@UIContactActionControl@Internal@Contacts@Applicati.c)
 *     ?IndexOfInternal@?$Vector@PAUIStorageItem@Storage@Windows@@U?$DefaultEqualityPredicate@PAUIStorageItem@Storage@Windows@@@Internal@Collections@Foundation@3@U?$DefaultLifetimeTraits@PAUIStorageItem@Storage@Windows@@@5673@U?$VectorOptions@PAUIStorageItem@Storage@Windows@@$0A@$00$0A@@5673@@Internal@Collections@Foundation@Windows@@AAEJPAV?$GitStorageType@UIStorageItem@Storage@Windows@@@detail@XWinRT@@IPAUIStorageItem@Storage@5@PAIPAE@Z @ 0x103FA7B5 (-IndexOfInternal@-$Vector@PAUIStorageItem@Storage@Windows@@U-$DefaultEqualityPredicate@PAUIStora.c)
 */

int __stdcall Windows::Foundation::Collections::Internal::Vector<Windows::Storage::IStorageItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Storage::IStorageItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Storage::IStorageItem *>,Windows::Foundation::Collections::Internal::VectorOptions<Windows::Storage::IStorageItem *,0,1,0>>::IndexOf(
        RTL_SRWLOCK *a1,
        int a2,
        _DWORD *a3,
        _BYTE *a4)
{
  _DWORD *v4; // edx
  RTL_SRWLOCK *v5; // edi
  _BYTE *v6; // ebx
  RTL_SRWLOCK *v7; // esi
  RTL_SRWLOCK *v8; // ecx
  char *Ptr; // eax
  int v10; // edi
  _DWORD *v11; // eax
  void *v12; // ecx
  unsigned int v13; // esi
  _DWORD *v14; // eax
  volatile signed __int32 *v15; // edx
  int v16; // eax
  unsigned int v17; // esi
  unsigned int v18; // edi
  int v19; // ecx
  unsigned int v21; // [esp+0h] [ebp-20h]
  void *(__thiscall *v22)(void *); // [esp+4h] [ebp-1Ch]
  int v23; // [esp+10h] [ebp-10h]
  unsigned int v24; // [esp+14h] [ebp-Ch]
  char *v25; // [esp+18h] [ebp-8h]
  void *v26; // [esp+18h] [ebp-8h]

  v4 = a3;
  v5 = a1;
  v6 = 0;
  *a3 = 0;
  *a4 = 0;
  v24 = 0;
  v7 = a1 + 14;
  v8 = a1 + 15;
  if ( a1[14].Ptr == (PVOID)1 )
  {
    if ( (int)v8->Ptr >= 0 )
      ++v8->Ptr;
  }
  else
  {
    AcquireSRWLockShared(a1 + 15);
    v4 = a3;
  }
  v23 = 0;
  Ptr = (char *)a1[9].Ptr;
  v25 = Ptr;
  if ( !a1[11].Ptr )
  {
    v10 = Windows::Foundation::Collections::Internal::Vector<Windows::Storage::IStorageItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Storage::IStorageItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Storage::IStorageItem *>,Windows::Foundation::Collections::Internal::VectorOptions<Windows::Storage::IStorageItem *,0,1,0>>::IndexOfInternal(
            a1[12].Ptr,
            Ptr,
            a2,
            v4,
            a4);
LABEL_12:
    v23 = v10;
    goto LABEL_22;
  }
  v11 = operator new[](8 * (_DWORD)Ptr);
  v6 = v11;
  if ( v11 )
    `vector constructor iterator'(
      8,
      v11,
      v25,
      (wil::TraceLoggingProvider *)XWinRT::detail::GitStorageType<Windows::Internal::Feedback::IFeedbackItem>::GitStorageType<Windows::Internal::Feedback::IFeedbackItem>,
      v21,
      v22);
  else
    v6 = 0;
  if ( !v6 )
  {
    v10 = -2147024882;
    goto LABEL_12;
  }
  v12 = 0;
  v26 = 0;
  if ( a1[9].Ptr )
  {
    v23 = 0;
    v13 = 0;
    do
    {
      v14 = v5[12].Ptr;
      v15 = (volatile signed __int32 *)v14[2 * (_DWORD)v12];
      v16 = v14[2 * (_DWORD)v12 + 1];
      v6[8 * (_DWORD)v12 + 4] = v16;
      *(_DWORD *)&v6[8 * (_DWORD)v12] = v15;
      if ( (_BYTE)v16 )
      {
        _InterlockedIncrement(v15);
      }
      else if ( v15 )
      {
        (*(void (__thiscall **)(_DWORD, volatile signed __int32 *))(*v15 + 4))(*(_DWORD *)(*v15 + 4), v15);
        v12 = v26;
        v5 = a1;
      }
      ++v13;
      v12 = (char *)v12 + 1;
      v26 = v12;
    }
    while ( v12 < v5[9].Ptr );
    v10 = 0;
    v24 = v13;
    v7 = a1 + 14;
  }
  else
  {
    v10 = 0;
  }
LABEL_22:
  if ( v7 )
  {
    if ( v7->Ptr == (PVOID)1 )
      --v7[1].Ptr;
    else
      ReleaseSRWLockShared(v7 + 1);
  }
  if ( v10 >= 0 )
  {
    if ( !v24 )
      goto LABEL_36;
    v23 = Windows::Foundation::Collections::Internal::Vector<Windows::Storage::IStorageItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Storage::IStorageItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Storage::IStorageItem *>,Windows::Foundation::Collections::Internal::VectorOptions<Windows::Storage::IStorageItem *,0,1,0>>::IndexOfInternal(
            v6,
            v24,
            a2,
            a3,
            a4);
  }
  v17 = v24;
  if ( v24 )
  {
    v18 = 0;
    do
    {
      v19 = *(_DWORD *)&v6[8 * v18];
      if ( v6[8 * v18 + 4] )
      {
        XWinRT::detail::GitStorageType<Windows::ApplicationModel::Contacts::Internal::IContactActionControl>::ReferencedGitCookie::Release(v19);
      }
      else if ( v19 )
      {
        (*(void (__thiscall **)(_DWORD, _DWORD))(*(_DWORD *)v19 + 8))(
          *(_DWORD *)(*(_DWORD *)v19 + 8),
          *(_DWORD *)&v6[8 * v18]);
        v17 = v24;
      }
      *(_DWORD *)&v6[8 * v18] = 0;
      v6[8 * v18++ + 4] = 0;
    }
    while ( v18 < v17 );
  }
LABEL_36:
  operator delete(v6);
  return v23;
}
