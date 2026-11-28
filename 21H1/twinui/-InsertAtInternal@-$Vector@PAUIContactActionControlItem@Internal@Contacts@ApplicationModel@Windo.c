/*
 * XREFs of ?InsertAtInternal@?$Vector@PAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2785@U?$VectorOptions@PAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@$00$00$0A@@2785@@Internal@Collections@Foundation@Windows@@AAEJIPAUIContactActionControlItem@2Contacts@ApplicationModel@5@_N@Z @ 0x102265F9
 * Callers:
 *     ?Append@?$Vector@PAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2785@U?$VectorOptions@PAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@$00$00$0A@@2785@@Internal@Collections@Foundation@Windows@@UAGJPAUIContactActionControlItem@2Contacts@ApplicationModel@5@@Z @ 0x10225550 (-Append@-$Vector@PAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U-$Def.c)
 *     ?InsertAt@?$Vector@PAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2785@U?$VectorOptions@PAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@$00$00$0A@@2785@@Internal@Collections@Foundation@Windows@@UAGJIPAUIContactActionControlItem@2Contacts@ApplicationModel@5@@Z @ 0x102265E0 (-InsertAt@-$Vector@PAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U-$D.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??0?$ReentrancyGuard@$00@detail@XWinRT@@QAE@JPCJ@Z @ 0x1021A90D (--0-$ReentrancyGuard@$00@detail@XWinRT@@QAE@JPCJ@Z.c)
 *     ??4?$ReentrancyGuard@$00@detail@XWinRT@@QAEAAU012@U012@@Z @ 0x1021AF92 (--4-$ReentrancyGuard@$00@detail@XWinRT@@QAEAAU012@U012@@Z.c)
 *     ?RaiseEvent@?$VectorOptions@PAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@$00$00$0A@@Internal@Collections@Foundation@Windows@@SGJAAU?$ReentrancyGuard@$00@detail@XWinRT@@AAV?$GitEventSource@U?$VectorChangedEventHandler@PAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@25@PAU?$IObservableVector@PAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@345@W4CollectionChange@345@I@Z @ 0x1021D0E7 (-RaiseEvent@-$VectorOptions@PAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Wind.c)
 *     ?Release@ReferencedGitCookie@?$GitStorageType@UIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@detail@XWinRT@@QAEKXZ @ 0x1021D34B (-Release@ReferencedGitCookie@-$GitStorageType@UIContactActionControl@Internal@Contacts@Applicati.c)
 *     ?ResizeStorage@?$Vector@PAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2785@U?$VectorOptions@PAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@$00$00$0A@@2785@@Internal@Collections@Foundation@Windows@@AAEJI@Z @ 0x1021D7D8 (-ResizeStorage@-$Vector@PAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@.c)
 *     ??$?0PAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@?$AutoValue@V?$GitStorageType@UIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@detail@XWinRT@@U?$DefaultLifetimeTraits@PAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@Internal@Collections@Foundation@Windows@@@XWinRT@@QAE@ABQAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@PAJ@Z @ 0x10222EBD (--$-0PAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@-$AutoValue@V-$Gi.c)
 */

int __thiscall Windows::Foundation::Collections::Internal::Vector<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *>,Windows::Foundation::Collections::Internal::VectorOptions<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *,1,1,0>>::InsertAtInternal(
        int this,
        unsigned int a2,
        int a3,
        char a4)
{
  const void *v5; // ecx
  int v6; // edi
  bool v7; // zf
  _DWORD *v8; // eax
  unsigned int v9; // edx
  unsigned int v10; // eax
  unsigned int v11; // ecx
  int v12; // eax
  unsigned int v13; // edx
  int v14; // ecx
  unsigned int v15; // eax
  int v16; // ecx
  int v17; // ecx
  rsize_t v19; // [esp-Ch] [ebp-40h] BYREF
  const void *v20; // [esp-4h] [ebp-38h]
  rsize_t v21; // [esp+0h] [ebp-34h]
  int v22; // [esp+Ch] [ebp-28h] BYREF
  _DWORD *v23; // [esp+10h] [ebp-24h]
  int v24; // [esp+14h] [ebp-20h] BYREF
  int v25; // [esp+18h] [ebp-1Ch]
  unsigned int v26; // [esp+1Ch] [ebp-18h]
  unsigned int v27; // [esp+20h] [ebp-14h]
  int v28; // [esp+24h] [ebp-10h]
  int v29; // [esp+28h] [ebp-Ch]
  unsigned int v30; // [esp+2Ch] [ebp-8h]
  int v31; // [esp+30h] [ebp-4h] BYREF

  v31 = 0;
  v23 = 0;
  v22 = -2147483627;
  XWinRT::AutoValue<XWinRT::detail::GitStorageType<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *>>::AutoValue<XWinRT::detail::GitStorageType<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *>>(
    &v24,
    &a3,
    &v31);
  v6 = v31;
  if ( v31 < 0 )
  {
    v17 = v24;
    goto LABEL_37;
  }
  v7 = *(_DWORD *)(this + 64) == 1;
  v8 = (_DWORD *)(this + 68);
  v28 = this + 64;
  if ( v7 )
  {
    if ( !*v8 )
      *v8 = -268435456;
  }
  else
  {
    AcquireSRWLockExclusive((PSRWLOCK)(this + 68));
  }
  v9 = *(_DWORD *)(this + 44);
  v10 = v9;
  v30 = v9;
  if ( !a4 )
  {
    v9 = a2;
    v30 = a2;
  }
  if ( v9 > v10 )
  {
    v6 = -2147483637;
    RoOriginateError(-2147483637, 0);
LABEL_10:
    v31 = v6;
    goto LABEL_11;
  }
  if ( v10 >= 0x7FFFFFFF )
  {
    v6 = -2147024882;
    goto LABEL_10;
  }
  v20 = v5;
  HIDWORD(v19) = v5;
  XWinRT::detail::ReentrancyGuard<1>::ReentrancyGuard<1>(
    (_DWORD *)&v19 + 1,
    *(_DWORD *)(this + 88),
    (_DWORD *)(this + 92));
  XWinRT::detail::ReentrancyGuard<1>::operator=(&v22, SHIDWORD(v19), (int)v20);
  v6 = v22;
  if ( v22 < 0 )
    RoOriginateError(v22, 0);
  v31 = v6;
  if ( v6 >= 0 )
  {
    v11 = *(_DWORD *)(this + 48);
    if ( *(_DWORD *)(this + 44) + 1 > v11 )
    {
      v12 = v11 + 1;
      v26 = v11 + 1;
      v27 = v11 + (v11 >> 1);
      if ( v11 + 1 <= v27 )
        v12 = v11 + (v11 >> 1);
      v6 = Windows::Foundation::Collections::Internal::Vector<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *>,Windows::Foundation::Collections::Internal::VectorOptions<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *,1,1,0>>::ResizeStorage(
             this,
             v12);
      v31 = v6;
    }
    if ( v6 >= 0 )
    {
      v13 = v30;
      if ( v30 < *(_DWORD *)(this + 44) )
      {
        v14 = *(_DWORD *)(this + 56) + 8 * v30;
        v20 = (const void *)(8 * (*(_DWORD *)(this + 44) - v30));
        v15 = *(_DWORD *)(this + 48) - v30;
        HIDWORD(v19) = v14;
        LODWORD(v19) = 8 * v15 - 8;
        if ( _memmove_s((void *const)(v14 + 8), v19, v20, v21) )
        {
          v6 = -2147418113;
          RoOriginateError(-2147418113, 0);
          v31 = -2147418113;
        }
        v13 = v30;
      }
      if ( v6 >= 0 )
      {
        v16 = *(_DWORD *)(this + 56);
        *(_DWORD *)(v16 + 8 * v13) = v24;
        *(_DWORD *)(v16 + 8 * v13 + 4) = v25;
        ++*(_DWORD *)(this + 44);
        ++*(_DWORD *)(this + 72);
        v29 = 0;
        LOBYTE(v25) = 0;
        if ( *(_BYTE *)(*(_DWORD *)(this + 56) + 8 * v13 + 4) )
          ++*(_DWORD *)(this + 52);
        goto LABEL_12;
      }
    }
  }
LABEL_11:
  v29 = v24;
LABEL_12:
  if ( this != -64 )
  {
    if ( *(_DWORD *)(this + 64) == 1 )
      *(_DWORD *)(this + 68) += &_ImageBase;
    else
      ReleaseSRWLockExclusive((PSRWLOCK)(this + 68));
    v28 = 0;
  }
  if ( v6 >= 0 )
  {
    v6 = Windows::Foundation::Collections::Internal::VectorOptions<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *,1,1,0>::RaiseEvent(
           (int)&v22,
           this + 76,
           this + 8,
           1,
           v30);
    v31 = v6;
  }
  v17 = v29;
LABEL_37:
  if ( (_BYTE)v25 )
  {
    XWinRT::detail::GitStorageType<Windows::ApplicationModel::Contacts::Internal::IContactActionControl>::ReferencedGitCookie::Release(v17);
  }
  else if ( v17 )
  {
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v17 + 8))(*(_DWORD *)(*(_DWORD *)v17 + 8), v17);
  }
  LOBYTE(v25) = 0;
  v24 = 0;
  if ( v23 )
    *v23 = 0;
  return v6;
}
