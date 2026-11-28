/*
 * XREFs of ?SetAt@?$Vector@PAUIStorageItem@Storage@Windows@@U?$DefaultEqualityPredicate@PAUIStorageItem@Storage@Windows@@@Internal@Collections@Foundation@3@U?$DefaultLifetimeTraits@PAUIStorageItem@Storage@Windows@@@5673@U?$VectorOptions@PAUIStorageItem@Storage@Windows@@$0A@$00$0A@@5673@@Internal@Collections@Foundation@Windows@@UAGJIPAUIStorageItem@Storage@5@@Z @ 0x103FB820
 * Callers:
 *     <none>
 * Callees:
 *     ?v_SetActive@FullscreenCXHExperienceManagerBase@@MAEJXZ @ 0x100AEE60 (-v_SetActive@FullscreenCXHExperienceManagerBase@@MAEJXZ.c)
 *     ??0?$ReentrancyGuard@$0A@@detail@XWinRT@@QAA@ZZ @ 0x100B0E0F (--0-$ReentrancyGuard@$0A@@detail@XWinRT@@QAA@ZZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Release@ReferencedGitCookie@?$GitStorageType@UIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@detail@XWinRT@@QAEKXZ @ 0x1021D34B (-Release@ReferencedGitCookie@-$GitStorageType@UIContactActionControl@Internal@Contacts@Applicati.c)
 *     ??$?0PAUIStorageItem@Storage@Windows@@@?$AutoValue@V?$GitStorageType@UIStorageItem@Storage@Windows@@@detail@XWinRT@@U?$DefaultLifetimeTraits@PAUIStorageItem@Storage@Windows@@@Internal@Collections@Foundation@Windows@@@XWinRT@@QAE@ABQAUIStorageItem@Storage@Windows@@PAJ@Z @ 0x103F835B (--$-0PAUIStorageItem@Storage@Windows@@@-$AutoValue@V-$GitStorageType@UIStorageItem@Storage@Windo.c)
 */

int __stdcall Windows::Foundation::Collections::Internal::Vector<Windows::Storage::IStorageItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Storage::IStorageItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Storage::IStorageItem *>,Windows::Foundation::Collections::Internal::VectorOptions<Windows::Storage::IStorageItem *,0,1,0>>::SetAt(
        int a1,
        unsigned int a2,
        int a3)
{
  int v3; // ebx
  _DWORD *v4; // eax
  int v5; // eax
  int v6; // eax
  FullscreenCXHExperienceManagerBase *v7; // ecx
  FullscreenCXHExperienceManagerBase *v8; // edx
  int v9; // ecx
  int v10; // eax
  FullscreenCXHExperienceManagerBase *v11; // ecx
  int result; // eax
  rsize_t v13; // [esp-18h] [ebp-48h]
  rsize_t v14; // [esp-Ch] [ebp-3Ch]
  char v15; // [esp+10h] [ebp-20h]
  int Destination; // [esp+14h] [ebp-1Ch] BYREF
  int v17; // [esp+18h] [ebp-18h]
  FullscreenCXHExperienceManagerBase *v18; // [esp+1Ch] [ebp-14h] BYREF
  int v19; // [esp+20h] [ebp-10h]
  int v20; // [esp+24h] [ebp-Ch] BYREF
  FullscreenCXHExperienceManagerBase *v21; // [esp+28h] [ebp-8h]
  char v22; // [esp+2Eh] [ebp-2h] BYREF
  char v23; // [esp+2Fh] [ebp-1h]

  v3 = 0;
  v20 = 0;
  v23 = 0;
  XWinRT::AutoValue<XWinRT::detail::GitStorageType<Windows::Storage::IStorageItem>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Storage::IStorageItem *>>::AutoValue<XWinRT::detail::GitStorageType<Windows::Storage::IStorageItem>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Storage::IStorageItem *>>(
    &v18,
    &a3,
    &v20);
  if ( v20 < 0 )
  {
    v11 = v18;
    goto LABEL_19;
  }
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
  if ( a2 < *(_DWORD *)(a1 + 36) )
  {
    HIDWORD(v14) = *(unsigned __int8 *)(a1 + 69);
    XWinRT::detail::ReentrancyGuard<0>::ReentrancyGuard<0>((int)&v22);
    v6 = *(_DWORD *)(a1 + 48);
    v7 = (FullscreenCXHExperienceManagerBase *)(8 * (_DWORD)v7);
    v20 = 0;
    HIDWORD(v13) = (char *)v7 + v6;
    Destination = 0;
    LODWORD(v13) = 8;
    LOBYTE(v17) = 0;
    v21 = v7;
    if ( !_memmove_s(&Destination, v13, (const void *const)8, v14) )
    {
      v8 = v21;
      v9 = *(_DWORD *)(a1 + 48);
      *(_DWORD *)((char *)v21 + v9) = v18;
      *(_DWORD *)((char *)v8 + v9 + 4) = v19;
      ++*(_DWORD *)(a1 + 64);
      v21 = 0;
      v15 = v17;
      v10 = *(_DWORD *)(a1 + 48);
      LOBYTE(v19) = 0;
      v3 = Destination;
      if ( *((_BYTE *)v8 + v10 + 4) )
        ++*(_DWORD *)(a1 + 44);
      v23 = v15;
      if ( (_BYTE)v17 )
        --*(_DWORD *)(a1 + 44);
      goto LABEL_15;
    }
    v5 = -2147418113;
  }
  else
  {
    v5 = -2147483637;
  }
  v20 = v5;
  RoOriginateError(v5, 0);
  v21 = v18;
LABEL_15:
  if ( a1 != -56 )
  {
    if ( *(_DWORD *)(a1 + 56) == 1 )
      *(_DWORD *)(a1 + 60) += &_ImageBase;
    else
      ReleaseSRWLockExclusive((PSRWLOCK)(a1 + 60));
  }
  v11 = v21;
LABEL_19:
  if ( (_BYTE)v19 )
  {
    XWinRT::detail::GitStorageType<Windows::ApplicationModel::Contacts::Internal::IContactActionControl>::ReferencedGitCookie::Release((int)v11);
  }
  else if ( v11 )
  {
    (*(void (__thiscall **)(_DWORD, FullscreenCXHExperienceManagerBase *))(*(_DWORD *)v11 + 8))(
      *(_DWORD *)(*(_DWORD *)v11 + 8),
      v11);
  }
  if ( v23 )
  {
    XWinRT::detail::GitStorageType<Windows::ApplicationModel::Contacts::Internal::IContactActionControl>::ReferencedGitCookie::Release(v3);
  }
  else if ( v3 )
  {
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v3 + 8))(*(_DWORD *)(*(_DWORD *)v3 + 8), v3);
  }
  result = v20;
  if ( v20 >= 0 )
    return FullscreenCXHExperienceManagerBase::v_SetActive(v11);
  return result;
}
