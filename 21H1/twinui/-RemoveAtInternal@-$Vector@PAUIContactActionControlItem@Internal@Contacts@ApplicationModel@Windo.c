/*
 * XREFs of ?RemoveAtInternal@?$Vector@PAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2785@U?$VectorOptions@PAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@$00$00$0A@@2785@@Internal@Collections@Foundation@Windows@@AAEJI_N@Z @ 0x1021D435
 * Callers:
 *     ?RemoveAt@?$Vector@PAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2785@U?$VectorOptions@PAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@$00$00$0A@@2785@@Internal@Collections@Foundation@Windows@@UAGJI@Z @ 0x1021D3D0 (-RemoveAt@-$Vector@PAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U-$D.c)
 *     ?RemoveAtEnd@?$Vector@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@2785@U?$VectorOptions@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@$00$00$0A@@2785@@Internal@Collections@Foundation@Windows@@UAGJXZ @ 0x1021D420 (-RemoveAtEnd@-$Vector@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@U-$De.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??0?$ReentrancyGuard@$00@detail@XWinRT@@QAE@JPCJ@Z @ 0x1021A90D (--0-$ReentrancyGuard@$00@detail@XWinRT@@QAE@JPCJ@Z.c)
 *     ??4?$ReentrancyGuard@$00@detail@XWinRT@@QAEAAU012@U012@@Z @ 0x1021AF92 (--4-$ReentrancyGuard@$00@detail@XWinRT@@QAEAAU012@U012@@Z.c)
 *     ?RaiseEvent@?$VectorOptions@PAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@$00$00$0A@@Internal@Collections@Foundation@Windows@@SGJAAU?$ReentrancyGuard@$00@detail@XWinRT@@AAV?$GitEventSource@U?$VectorChangedEventHandler@PAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@25@PAU?$IObservableVector@PAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@345@W4CollectionChange@345@I@Z @ 0x1021D0E7 (-RaiseEvent@-$VectorOptions@PAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Wind.c)
 *     ?Release@ReferencedGitCookie@?$GitStorageType@UIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@detail@XWinRT@@QAEKXZ @ 0x1021D34B (-Release@ReferencedGitCookie@-$GitStorageType@UIContactActionControl@Internal@Contacts@Applicati.c)
 *     ?ResizeStorage@?$Vector@PAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2785@U?$VectorOptions@PAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@$00$00$0A@@2785@@Internal@Collections@Foundation@Windows@@AAEJI@Z @ 0x1021D7D8 (-ResizeStorage@-$Vector@PAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@.c)
 */

int __thiscall Windows::Foundation::Collections::Internal::Vector<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *>,Windows::Foundation::Collections::Internal::VectorOptions<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *,1,1,0>>::RemoveAtInternal(
        int this,
        const void *a2,
        char a3)
{
  RTL_SRWLOCK *v4; // esi
  bool v5; // zf
  _DWORD *v6; // eax
  unsigned int v7; // eax
  const void *v8; // ecx
  int v9; // edi
  unsigned int v10; // ecx
  _BYTE *v11; // edx
  unsigned int v12; // ecx
  unsigned int v13; // eax
  unsigned int v14; // ecx
  rsize_t v16; // [esp-Ch] [ebp-40h] BYREF
  const void *v17; // [esp-4h] [ebp-38h]
  rsize_t v18; // [esp+0h] [ebp-34h]
  int v19; // [esp+Ch] [ebp-28h]
  int v20; // [esp+10h] [ebp-24h]
  int v21; // [esp+14h] [ebp-20h] BYREF
  _DWORD *v22; // [esp+18h] [ebp-1Ch]
  unsigned int v23; // [esp+1Ch] [ebp-18h]
  int v24; // [esp+20h] [ebp-14h]
  int v25; // [esp+24h] [ebp-10h]
  unsigned int v26; // [esp+28h] [ebp-Ch]
  int v27; // [esp+2Ch] [ebp-8h]
  char v28; // [esp+33h] [ebp-1h]

  v21 = -2147483627;
  v4 = (RTL_SRWLOCK *)(this + 64);
  v22 = 0;
  v5 = *(_DWORD *)(this + 64) == 1;
  v6 = (_DWORD *)(this + 68);
  v27 = 0;
  v28 = 0;
  v24 = this + 64;
  if ( v5 )
  {
    if ( !*v6 )
      *v6 = -268435456;
  }
  else
  {
    AcquireSRWLockExclusive((PSRWLOCK)(this + 68));
  }
  v7 = *(_DWORD *)(this + 44);
  v8 = (const void *)(v7 - 1);
  if ( !a3 )
    v8 = a2;
  v26 = (unsigned int)v8;
  if ( (unsigned int)v8 < v7 )
  {
    v17 = v8;
    HIDWORD(v16) = v8;
    XWinRT::detail::ReentrancyGuard<1>::ReentrancyGuard<1>(
      (_DWORD *)&v16 + 1,
      *(_DWORD *)(this + 88),
      (_DWORD *)(this + 92));
    XWinRT::detail::ReentrancyGuard<1>::operator=(&v21, SHIDWORD(v16), (int)v17);
    v9 = v21;
    if ( v21 >= 0 )
    {
      v10 = v26;
      v11 = (_BYTE *)(*(_DWORD *)(this + 56) + 8 * v26);
      if ( v11[4] )
        --*(_DWORD *)(this + 52);
      v27 = *(_DWORD *)v11;
      v20 = *((_DWORD *)v11 + 1);
      if ( v10 < *(_DWORD *)(this + 44) - 1 )
      {
        v17 = (const void *)(8 * (*(_DWORD *)(this + 44) - v10) - 8);
        HIDWORD(v16) = v11 + 8;
        LODWORD(v16) = v17;
        if ( _memmove_s(v11, v16, v17, v18) )
        {
          v9 = -2147418113;
          RoOriginateError(-2147418113, 0);
        }
      }
      if ( v9 >= 0 )
      {
        v12 = *(_DWORD *)(this + 48);
        v25 = 3;
        ++*(_DWORD *)(this + 72);
        if ( --*(_DWORD *)(this + 44) < v12 / 3 )
        {
          v13 = v12 - v12 / 3;
          v14 = v12 - 1;
          v25 = v13;
          v23 = v14;
          if ( v14 >= v13 )
            v14 = v13;
          v9 = Windows::Foundation::Collections::Internal::Vector<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *>,Windows::Foundation::Collections::Internal::VectorOptions<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *,1,1,0>>::ResizeStorage(v14);
        }
      }
      v28 = v20;
    }
    else
    {
      RoOriginateError(v21, 0);
    }
  }
  else
  {
    v9 = -2147483637;
    RoOriginateError(-2147483637, 0);
  }
  if ( v4 )
  {
    if ( v4->Ptr == (PVOID)1 )
      v4[1].Ptr = (char *)v4[1].Ptr + (unsigned int)&_ImageBase;
    else
      ReleaseSRWLockExclusive(v4 + 1);
    v24 = 0;
  }
  if ( v28 )
  {
    XWinRT::detail::GitStorageType<Windows::ApplicationModel::Contacts::Internal::IContactActionControl>::ReferencedGitCookie::Release(v27);
  }
  else if ( v27 )
  {
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v27 + 8))(*(_DWORD *)(*(_DWORD *)v27 + 8), v27);
  }
  v19 = 0;
  LOBYTE(v20) = 0;
  if ( v9 >= 0 )
    v9 = Windows::Foundation::Collections::Internal::VectorOptions<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *,1,1,0>::RaiseEvent(
           (int)&v21,
           this + 76,
           this + 8,
           2,
           v26);
  if ( v22 )
    *v22 = 0;
  return v9;
}
