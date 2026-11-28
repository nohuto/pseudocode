/*
 * XREFs of ?InsertAtInternal@?$Vector@PAUIStorageItem@Storage@Windows@@U?$DefaultEqualityPredicate@PAUIStorageItem@Storage@Windows@@@Internal@Collections@Foundation@3@U?$DefaultLifetimeTraits@PAUIStorageItem@Storage@Windows@@@5673@U?$VectorOptions@PAUIStorageItem@Storage@Windows@@$0A@$00$0A@@5673@@Internal@Collections@Foundation@Windows@@AAEJIPAUIStorageItem@Storage@5@_N@Z @ 0x103FA949
 * Callers:
 *     ??R_lambda_db8ae536de587e72b560bdd021f1c8c6_@@QAEJPAU?$IAsyncOperation@PAVStorageFile@Storage@Windows@@@Foundation@Windows@@W4AsyncStatus@23ABI@@@Z @ 0x103F93F3 (--R_lambda_db8ae536de587e72b560bdd021f1c8c6_@@QAEJPAU-$IAsyncOperation@PAVStorageFile@Storage@Wi.c)
 *     ?Append@?$Vector@PAUIStorageItem@Storage@Windows@@U?$DefaultEqualityPredicate@PAUIStorageItem@Storage@Windows@@@Internal@Collections@Foundation@3@U?$DefaultLifetimeTraits@PAUIStorageItem@Storage@Windows@@@5673@U?$VectorOptions@PAUIStorageItem@Storage@Windows@@$0A@$00$0A@@5673@@Internal@Collections@Foundation@Windows@@UAGJPAUIStorageItem@Storage@5@@Z @ 0x103F9740 (-Append@-$Vector@PAUIStorageItem@Storage@Windows@@U-$DefaultEqualityPredicate@PAUIStorageItem@St.c)
 *     ?InsertAt@?$Vector@PAUIStorageItem@Storage@Windows@@U?$DefaultEqualityPredicate@PAUIStorageItem@Storage@Windows@@@Internal@Collections@Foundation@3@U?$DefaultLifetimeTraits@PAUIStorageItem@Storage@Windows@@@5673@U?$VectorOptions@PAUIStorageItem@Storage@Windows@@$0A@$00$0A@@5673@@Internal@Collections@Foundation@Windows@@UAGJIPAUIStorageItem@Storage@5@@Z @ 0x103FA930 (-InsertAt@-$Vector@PAUIStorageItem@Storage@Windows@@U-$DefaultEqualityPredicate@PAUIStorageItem@.c)
 * Callees:
 *     ?v_SetActive@FullscreenCXHExperienceManagerBase@@MAEJXZ @ 0x100AEE60 (-v_SetActive@FullscreenCXHExperienceManagerBase@@MAEJXZ.c)
 *     ??0?$ReentrancyGuard@$0A@@detail@XWinRT@@QAA@ZZ @ 0x100B0E0F (--0-$ReentrancyGuard@$0A@@detail@XWinRT@@QAA@ZZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Release@ReferencedGitCookie@?$GitStorageType@UIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@detail@XWinRT@@QAEKXZ @ 0x1021D34B (-Release@ReferencedGitCookie@-$GitStorageType@UIContactActionControl@Internal@Contacts@Applicati.c)
 *     ?ResizeStorage@?$Vector@NU?$DefaultEqualityPredicate@N@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@N@2345@U?$VectorOptions@N$0A@$00$0A@@2345@@Internal@Collections@Foundation@Windows@@AAEJI@Z @ 0x1026285D (-ResizeStorage@-$Vector@NU-$DefaultEqualityPredicate@N@Internal@Collections@Foundation@Windows@@.c)
 *     ??$?0PAUIStorageItem@Storage@Windows@@@?$AutoValue@V?$GitStorageType@UIStorageItem@Storage@Windows@@@detail@XWinRT@@U?$DefaultLifetimeTraits@PAUIStorageItem@Storage@Windows@@@Internal@Collections@Foundation@Windows@@@XWinRT@@QAE@ABQAUIStorageItem@Storage@Windows@@PAJ@Z @ 0x103F835B (--$-0PAUIStorageItem@Storage@Windows@@@-$AutoValue@V-$GitStorageType@UIStorageItem@Storage@Windo.c)
 */

int __thiscall Windows::Foundation::Collections::Internal::Vector<Windows::Storage::IStorageItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Storage::IStorageItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Storage::IStorageItem *>,Windows::Foundation::Collections::Internal::VectorOptions<Windows::Storage::IStorageItem *,0,1,0>>::InsertAtInternal(
        FullscreenCXHExperienceManagerBase *this,
        unsigned int a2,
        int a3,
        char a4)
{
  int v4; // ebx
  int v5; // edi
  FullscreenCXHExperienceManagerBase *v6; // edx
  RTL_SRWLOCK *v7; // esi
  _DWORD *v8; // eax
  unsigned int v9; // eax
  unsigned int v10; // ecx
  FullscreenCXHExperienceManagerBase *v11; // edx
  unsigned int v12; // ecx
  unsigned int v13; // eax
  unsigned int v14; // ecx
  int v15; // ecx
  int v16; // ecx
  unsigned int v17; // edx
  FullscreenCXHExperienceManagerBase *v18; // edx
  unsigned int v19; // ecx
  int v20; // eax
  rsize_t v22; // [esp-Ch] [ebp-30h]
  rsize_t v23; // [esp+0h] [ebp-24h]
  int v24; // [esp+Ch] [ebp-18h] BYREF
  int v25; // [esp+10h] [ebp-14h]
  unsigned int v26; // [esp+14h] [ebp-10h] BYREF
  unsigned int v27; // [esp+18h] [ebp-Ch]
  FullscreenCXHExperienceManagerBase *v28; // [esp+1Ch] [ebp-8h]
  char v29; // [esp+23h] [ebp-1h] BYREF

  v28 = this;
  v4 = 0;
  v26 = 0;
  XWinRT::AutoValue<XWinRT::detail::GitStorageType<Windows::Storage::IStorageItem>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Storage::IStorageItem *>>::AutoValue<XWinRT::detail::GitStorageType<Windows::Storage::IStorageItem>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Storage::IStorageItem *>>(
    &v24,
    &a3,
    (int *)&v26);
  v5 = v26;
  if ( (v26 & 0x80000000) != 0 )
  {
    v4 = v24;
    goto LABEL_32;
  }
  v6 = v28;
  v7 = (RTL_SRWLOCK *)((char *)v28 + 56);
  v8 = (_DWORD *)((char *)v28 + 60);
  if ( *((_DWORD *)v28 + 14) == 1 )
  {
    if ( !*v8 )
      *v8 = -268435456;
  }
  else
  {
    AcquireSRWLockExclusive((PSRWLOCK)v28 + 15);
    v6 = v28;
  }
  v9 = *((_DWORD *)v6 + 9);
  v10 = v9;
  v27 = v9;
  if ( !a4 )
  {
    v9 = a2;
    v27 = a2;
  }
  if ( v9 <= v10 )
  {
    if ( v10 < 0x7FFFFFFF )
    {
      XWinRT::detail::ReentrancyGuard<0>::ReentrancyGuard<0>((int)&v29);
      v12 = *((_DWORD *)v11 + 10);
      v5 = 0;
      if ( *((_DWORD *)v11 + 9) + 1 > v12 )
      {
        v13 = v12 + (v12 >> 1);
        v14 = v12 + 1;
        if ( v14 <= v13 )
          v14 = v13;
        v5 = Windows::Foundation::Collections::Internal::Vector<double,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<double>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<double>,Windows::Foundation::Collections::Internal::VectorOptions<double,0,1,0>>::ResizeStorage(
               (int)v11,
               v14);
        if ( v5 < 0 )
          goto LABEL_10;
        v11 = v28;
      }
      v26 = *((_DWORD *)v11 + 9);
      if ( v27 < v26 )
      {
        v15 = *((_DWORD *)v11 + 12);
        v26 -= v27;
        HIDWORD(v22) = v15 + 8 * v27;
        LODWORD(v22) = 8 * (*((_DWORD *)v11 + 10) - v27) - 8;
        if ( _memmove_s((void *const)(HIDWORD(v22) + 8), v22, (const void *const)(8 * v26), v23) )
        {
          v5 = -2147418113;
          RoOriginateError(-2147418113, 0);
        }
        v11 = v28;
      }
      if ( v5 >= 0 )
      {
        v16 = *((_DWORD *)v11 + 12);
        v17 = v27;
        *(_DWORD *)(v16 + 8 * v27) = v24;
        *(_DWORD *)(v16 + 8 * v17 + 4) = v25;
        v18 = v28;
        v19 = v27;
        LOBYTE(v25) = 0;
        v20 = *((_DWORD *)v28 + 12);
        ++*((_DWORD *)v28 + 9);
        ++*((_DWORD *)v18 + 16);
        if ( *(_BYTE *)(v20 + 8 * v19 + 4) )
          ++*((_DWORD *)v18 + 11);
        goto LABEL_11;
      }
    }
    else
    {
      v5 = -2147024882;
    }
  }
  else
  {
    v5 = -2147483637;
    RoOriginateError(-2147483637, 0);
  }
LABEL_10:
  v4 = v24;
LABEL_11:
  if ( v7 )
  {
    if ( v7->Ptr == (PVOID)1 )
      v7[1].Ptr = (char *)v7[1].Ptr + (unsigned int)&_ImageBase;
    else
      ReleaseSRWLockExclusive(v7 + 1);
  }
  if ( v5 >= 0 )
    v5 = FullscreenCXHExperienceManagerBase::v_SetActive(v28);
LABEL_32:
  if ( (_BYTE)v25 )
  {
    XWinRT::detail::GitStorageType<Windows::ApplicationModel::Contacts::Internal::IContactActionControl>::ReferencedGitCookie::Release(v4);
  }
  else if ( v4 )
  {
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v4 + 8))(*(_DWORD *)(*(_DWORD *)v4 + 8), v4);
  }
  return v5;
}
