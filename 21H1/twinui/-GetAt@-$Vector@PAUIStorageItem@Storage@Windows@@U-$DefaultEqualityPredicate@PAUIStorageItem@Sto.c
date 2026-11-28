/*
 * XREFs of ?GetAt@?$Vector@PAUIStorageItem@Storage@Windows@@U?$DefaultEqualityPredicate@PAUIStorageItem@Storage@Windows@@@Internal@Collections@Foundation@3@U?$DefaultLifetimeTraits@PAUIStorageItem@Storage@Windows@@@5673@U?$VectorOptions@PAUIStorageItem@Storage@Windows@@$0A@$00$0A@@5673@@Internal@Collections@Foundation@Windows@@UAGJIPAPAUIStorageItem@Storage@5@@Z @ 0x103F9F90
 * Callers:
 *     <none>
 * Callees:
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ @ 0x100AB0F6 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Release@ReferencedGitCookie@?$GitStorageType@UIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@detail@XWinRT@@QAEKXZ @ 0x1021D34B (-Release@ReferencedGitCookie@-$GitStorageType@UIContactActionControl@Internal@Contacts@Applicati.c)
 *     ?Localize@ReferencedGitCookie@?$GitStorageType@UIStorageItem@Storage@Windows@@@detail@XWinRT@@QAEJPAPAUIStorageItem@Storage@Windows@@@Z @ 0x103FAF4A (-Localize@ReferencedGitCookie@-$GitStorageType@UIStorageItem@Storage@Windows@@@detail@XWinRT@@QA.c)
 */

int __stdcall Windows::Foundation::Collections::Internal::Vector<Windows::Storage::IStorageItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Storage::IStorageItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Storage::IStorageItem *>,Windows::Foundation::Collections::Internal::VectorOptions<Windows::Storage::IStorageItem *,0,1,0>>::GetAt(
        RTL_SRWLOCK *a1,
        PVOID a2,
        volatile signed __int32 **a3)
{
  volatile signed __int32 *v3; // ebx
  RTL_SRWLOCK *v4; // ecx
  int v5; // edi
  _DWORD *Ptr; // eax
  int v8; // [esp+Ch] [ebp-4h]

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
      v5 = XWinRT::detail::GitStorageType<Windows::Storage::IStorageItem>::ReferencedGitCookie::Localize(a3);
      if ( v5 >= 0 )
        XWinRT::detail::GitStorageType<Windows::ApplicationModel::Contacts::Internal::IContactActionControl>::ReferencedGitCookie::Release((int)v3);
    }
    else
    {
      *a3 = v3;
    }
  }
  return v5;
}
