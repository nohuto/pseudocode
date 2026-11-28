/*
 * XREFs of ?IndexOf@?$Vector@PAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2785@U?$VectorOptions@PAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@$00$00$0A@@2785@@Internal@Collections@Foundation@Windows@@UAGJPAUIContactActionControlItem@2Contacts@ApplicationModel@5@PAIPAE@Z @ 0x102262E0
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??_H@YGXPAXIIP6EPAX0@Z@Z @ 0x100FF76B (--_H@YGXPAXIIP6EPAX0@Z@Z.c)
 *     ??_U@YAPAXIABUnothrow_t@std@@@Z @ 0x10127B08 (--_U@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ?Release@ReferencedGitCookie@?$GitStorageType@UIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@detail@XWinRT@@QAEKXZ @ 0x1021D34B (-Release@ReferencedGitCookie@-$GitStorageType@UIContactActionControl@Internal@Contacts@Applicati.c)
 *     ?IndexOfInternal@?$Vector@PAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2785@U?$VectorOptions@PAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@$00$00$0A@@2785@@Internal@Collections@Foundation@Windows@@AAEJPAV?$GitStorageType@UIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@detail@XWinRT@@IPAUIContactActionControlItem@2Contacts@ApplicationModel@5@PAIPAE@Z @ 0x1022646E (-IndexOfInternal@-$Vector@PAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Window.c)
 */

int __stdcall Windows::Foundation::Collections::Internal::Vector<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *>,Windows::Foundation::Collections::Internal::VectorOptions<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *,1,1,0>>::IndexOf(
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
  unsigned int v21; // [esp+0h] [ebp-1Ch]
  void *(__thiscall *v22)(void *); // [esp+4h] [ebp-18h]
  char *v23; // [esp+10h] [ebp-Ch]
  void *v24; // [esp+10h] [ebp-Ch]
  unsigned int v25; // [esp+14h] [ebp-8h]
  int v26; // [esp+18h] [ebp-4h]

  v4 = a3;
  v5 = a1;
  v6 = 0;
  *a3 = 0;
  *a4 = 0;
  v25 = 0;
  v7 = a1 + 16;
  v8 = a1 + 17;
  if ( a1[16].Ptr == (PVOID)1 )
  {
    if ( (int)v8->Ptr >= 0 )
      ++v8->Ptr;
  }
  else
  {
    AcquireSRWLockShared(a1 + 17);
    v4 = a3;
  }
  v26 = 0;
  Ptr = (char *)a1[11].Ptr;
  v23 = Ptr;
  if ( !a1[13].Ptr )
  {
    v10 = Windows::Foundation::Collections::Internal::Vector<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *>,Windows::Foundation::Collections::Internal::VectorOptions<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *,1,1,0>>::IndexOfInternal(
            a1[14].Ptr,
            Ptr,
            a2,
            v4,
            a4);
LABEL_12:
    v26 = v10;
    goto LABEL_22;
  }
  v11 = operator new[](8 * (_DWORD)Ptr);
  v6 = v11;
  if ( v11 )
    `vector constructor iterator'(
      8,
      v11,
      v23,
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
  v24 = 0;
  if ( a1[11].Ptr )
  {
    v26 = 0;
    v13 = 0;
    do
    {
      v14 = v5[14].Ptr;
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
        v12 = v24;
        v5 = a1;
      }
      ++v13;
      v12 = (char *)v12 + 1;
      v24 = v12;
    }
    while ( v12 < v5[11].Ptr );
    v10 = 0;
    v25 = v13;
    v7 = a1 + 16;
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
    if ( !v25 )
      goto LABEL_36;
    v26 = Windows::Foundation::Collections::Internal::Vector<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *>,Windows::Foundation::Collections::Internal::VectorOptions<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *,1,1,0>>::IndexOfInternal(
            v6,
            v25,
            a2,
            a3,
            a4);
  }
  v17 = v25;
  if ( v25 )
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
        v17 = v25;
      }
      *(_DWORD *)&v6[8 * v18] = 0;
      v6[8 * v18++ + 4] = 0;
    }
    while ( v18 < v17 );
  }
LABEL_36:
  operator delete(v6);
  return v26;
}
