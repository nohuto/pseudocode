/*
 * XREFs of ?RemoveAtInternal@?$Vector@PAUIStorageItem@Storage@Windows@@U?$DefaultEqualityPredicate@PAUIStorageItem@Storage@Windows@@@Internal@Collections@Foundation@3@U?$DefaultLifetimeTraits@PAUIStorageItem@Storage@Windows@@@5673@U?$VectorOptions@PAUIStorageItem@Storage@Windows@@$0A@$00$0A@@5673@@Internal@Collections@Foundation@Windows@@AAEJI_N@Z @ 0x103FB405
 * Callers:
 *     ?RemoveAt@?$Vector@PAUIStorageItem@Storage@Windows@@U?$DefaultEqualityPredicate@PAUIStorageItem@Storage@Windows@@@Internal@Collections@Foundation@3@U?$DefaultLifetimeTraits@PAUIStorageItem@Storage@Windows@@@5673@U?$VectorOptions@PAUIStorageItem@Storage@Windows@@$0A@$00$0A@@5673@@Internal@Collections@Foundation@Windows@@UAGJI@Z @ 0x103FB3D0 (-RemoveAt@-$Vector@PAUIStorageItem@Storage@Windows@@U-$DefaultEqualityPredicate@PAUIStorageItem@.c)
 *     ?RemoveAtEnd@?$Vector@PAUIStorageItem@Storage@Windows@@U?$DefaultEqualityPredicate@PAUIStorageItem@Storage@Windows@@@Internal@Collections@Foundation@3@U?$DefaultLifetimeTraits@PAUIStorageItem@Storage@Windows@@@5673@U?$VectorOptions@PAUIStorageItem@Storage@Windows@@$0A@$00$0A@@5673@@Internal@Collections@Foundation@Windows@@UAGJXZ @ 0x103FB3F0 (-RemoveAtEnd@-$Vector@PAUIStorageItem@Storage@Windows@@U-$DefaultEqualityPredicate@PAUIStorageIt.c)
 * Callees:
 *     ?v_SetActive@FullscreenCXHExperienceManagerBase@@MAEJXZ @ 0x100AEE60 (-v_SetActive@FullscreenCXHExperienceManagerBase@@MAEJXZ.c)
 *     ??0?$ReentrancyGuard@$0A@@detail@XWinRT@@QAA@ZZ @ 0x100B0E0F (--0-$ReentrancyGuard@$0A@@detail@XWinRT@@QAA@ZZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Release@ReferencedGitCookie@?$GitStorageType@UIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@detail@XWinRT@@QAEKXZ @ 0x1021D34B (-Release@ReferencedGitCookie@-$GitStorageType@UIContactActionControl@Internal@Contacts@Applicati.c)
 *     ?ResizeStorage@?$Vector@NU?$DefaultEqualityPredicate@N@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@N@2345@U?$VectorOptions@N$0A@$00$0A@@2345@@Internal@Collections@Foundation@Windows@@AAEJI@Z @ 0x1026285D (-ResizeStorage@-$Vector@NU-$DefaultEqualityPredicate@N@Internal@Collections@Foundation@Windows@@.c)
 */

int __thiscall Windows::Foundation::Collections::Internal::Vector<Windows::Storage::IStorageItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Storage::IStorageItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Storage::IStorageItem *>,Windows::Foundation::Collections::Internal::VectorOptions<Windows::Storage::IStorageItem *,0,1,0>>::RemoveAtInternal(
        RTL_SRWLOCK *this,
        char *a2,
        char a3)
{
  int v4; // ebx
  RTL_SRWLOCK *v5; // esi
  RTL_SRWLOCK *v6; // eax
  char *Ptr; // eax
  char *v8; // ecx
  unsigned int v9; // ecx
  _BYTE *v10; // edx
  unsigned int v11; // ecx
  unsigned int v12; // eax
  unsigned int v13; // ecx
  FullscreenCXHExperienceManagerBase *v14; // ecx
  rsize_t v16; // [esp-Ch] [ebp-30h]
  rsize_t v17; // [esp+0h] [ebp-24h]
  int v18; // [esp+10h] [ebp-14h]
  int v19; // [esp+1Ch] [ebp-8h]
  char v20; // [esp+23h] [ebp-1h] BYREF

  v4 = 0;
  v19 = 0;
  LOBYTE(v18) = 0;
  v5 = this + 14;
  v6 = this + 15;
  if ( this[14].Ptr == (PVOID)1 )
  {
    if ( !v6->Ptr )
      v6->Ptr = (PVOID)-268435456;
  }
  else
  {
    AcquireSRWLockExclusive(this + 15);
  }
  Ptr = (char *)this[9].Ptr;
  v8 = Ptr - 1;
  if ( !a3 )
    v8 = a2;
  if ( v8 < Ptr )
  {
    XWinRT::detail::ReentrancyGuard<0>::ReentrancyGuard<0>((int)&v20);
    v10 = (char *)this[12].Ptr + 8 * v9;
    if ( v10[4] )
      --this[11].Ptr;
    v19 = *(_DWORD *)v10;
    v18 = *((_DWORD *)v10 + 1);
    if ( (PVOID)v9 < (char *)this[9].Ptr - 1
      && (HIDWORD(v16) = v10 + 8,
          LODWORD(v16) = 8 * ((int)this[9].Ptr - v9) - 8,
          _memmove_s(v10, v16, (const void *const)v16, v17)) )
    {
      v4 = -2147418113;
      RoOriginateError(-2147418113, 0);
    }
    else
    {
      v11 = (unsigned int)this[10].Ptr;
      ++this[16].Ptr;
      if ( --this[9].Ptr < (PVOID)(v11 / 3) )
      {
        v12 = v11 - v11 / 3;
        v13 = v11 - 1;
        if ( v13 >= v12 )
          v13 = v12;
        v4 = Windows::Foundation::Collections::Internal::Vector<double,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<double>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<double>,Windows::Foundation::Collections::Internal::VectorOptions<double,0,1,0>>::ResizeStorage(
               (int)this,
               v13);
      }
    }
  }
  else
  {
    v4 = -2147483637;
    RoOriginateError(-2147483637, 0);
  }
  if ( v5 )
  {
    if ( v5->Ptr == (PVOID)1 )
      v5[1].Ptr = (char *)v5[1].Ptr + (unsigned int)&_ImageBase;
    else
      ReleaseSRWLockExclusive(v5 + 1);
  }
  v14 = (FullscreenCXHExperienceManagerBase *)v19;
  if ( (_BYTE)v18 )
  {
    XWinRT::detail::GitStorageType<Windows::ApplicationModel::Contacts::Internal::IContactActionControl>::ReferencedGitCookie::Release(v19);
  }
  else if ( v19 )
  {
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v19 + 8))(*(_DWORD *)(*(_DWORD *)v19 + 8), v19);
  }
  if ( v4 >= 0 )
    return FullscreenCXHExperienceManagerBase::v_SetActive(v14);
  return v4;
}
