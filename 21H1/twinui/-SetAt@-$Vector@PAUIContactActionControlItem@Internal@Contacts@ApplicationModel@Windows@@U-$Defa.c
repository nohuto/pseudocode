/*
 * XREFs of ?SetAt@?$Vector@PAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2785@U?$VectorOptions@PAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@$00$00$0A@@2785@@Internal@Collections@Foundation@Windows@@UAGJIPAUIContactActionControlItem@2Contacts@ApplicationModel@5@@Z @ 0x10226DD0
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??0?$ReentrancyGuard@$00@detail@XWinRT@@QAE@JPCJ@Z @ 0x1021A90D (--0-$ReentrancyGuard@$00@detail@XWinRT@@QAE@JPCJ@Z.c)
 *     ??4?$ReentrancyGuard@$00@detail@XWinRT@@QAEAAU012@U012@@Z @ 0x1021AF92 (--4-$ReentrancyGuard@$00@detail@XWinRT@@QAEAAU012@U012@@Z.c)
 *     ?RaiseEvent@?$VectorOptions@PAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@$00$00$0A@@Internal@Collections@Foundation@Windows@@SGJAAU?$ReentrancyGuard@$00@detail@XWinRT@@AAV?$GitEventSource@U?$VectorChangedEventHandler@PAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@25@PAU?$IObservableVector@PAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@345@W4CollectionChange@345@I@Z @ 0x1021D0E7 (-RaiseEvent@-$VectorOptions@PAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Wind.c)
 *     ?Release@ReferencedGitCookie@?$GitStorageType@UIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@detail@XWinRT@@QAEKXZ @ 0x1021D34B (-Release@ReferencedGitCookie@-$GitStorageType@UIContactActionControl@Internal@Contacts@Applicati.c)
 *     ??$?0PAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@?$AutoValue@V?$GitStorageType@UIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@detail@XWinRT@@U?$DefaultLifetimeTraits@PAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@Internal@Collections@Foundation@Windows@@@XWinRT@@QAE@ABQAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@PAJ@Z @ 0x10222EBD (--$-0PAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@-$AutoValue@V-$Gi.c)
 */

int __stdcall Windows::Foundation::Collections::Internal::Vector<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *>,Windows::Foundation::Collections::Internal::VectorOptions<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *,1,1,0>>::SetAt(
        int a1,
        unsigned int a2,
        int a3)
{
  int v3; // ecx
  int v4; // edi
  bool v5; // zf
  _DWORD *v6; // eax
  int v7; // eax
  int v8; // ecx
  int v9; // ecx
  rsize_t v11; // [esp-Ch] [ebp-4Ch] BYREF
  int v12; // [esp-4h] [ebp-44h]
  rsize_t v13; // [esp+0h] [ebp-40h]
  int v14; // [esp+Ch] [ebp-34h]
  int v15; // [esp+10h] [ebp-30h]
  int v16; // [esp+14h] [ebp-2Ch] BYREF
  _DWORD *v17; // [esp+18h] [ebp-28h]
  int Destination; // [esp+1Ch] [ebp-24h] BYREF
  int v19; // [esp+20h] [ebp-20h]
  int v20; // [esp+24h] [ebp-1Ch] BYREF
  int v21; // [esp+28h] [ebp-18h]
  int v22; // [esp+2Ch] [ebp-14h]
  int v23; // [esp+30h] [ebp-10h]
  int v24; // [esp+34h] [ebp-Ch]
  int v25; // [esp+38h] [ebp-8h] BYREF
  char v26; // [esp+3Fh] [ebp-1h]

  v16 = -2147483627;
  v25 = 0;
  v17 = 0;
  v23 = 0;
  v26 = 0;
  XWinRT::AutoValue<XWinRT::detail::GitStorageType<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *>>::AutoValue<XWinRT::detail::GitStorageType<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *>>(
    &v20,
    &a3,
    &v25);
  v4 = v25;
  if ( v25 < 0 )
  {
    v9 = v20;
    goto LABEL_25;
  }
  v5 = *(_DWORD *)(a1 + 64) == 1;
  v6 = (_DWORD *)(a1 + 68);
  v22 = a1 + 64;
  if ( v5 )
  {
    if ( !*v6 )
      *v6 = -268435456;
  }
  else
  {
    AcquireSRWLockExclusive((PSRWLOCK)(a1 + 68));
  }
  if ( a2 < *(_DWORD *)(a1 + 44) )
  {
    v12 = v3;
    HIDWORD(v11) = v3;
    XWinRT::detail::ReentrancyGuard<1>::ReentrancyGuard<1>(
      (_DWORD *)&v11 + 1,
      *(_DWORD *)(a1 + 88),
      (_DWORD *)(a1 + 92));
    XWinRT::detail::ReentrancyGuard<1>::operator=(&v16, SHIDWORD(v11), v12);
    v4 = v16;
    if ( v16 < 0 )
      RoOriginateError(v16, 0);
    v25 = v4;
    if ( v4 >= 0 )
    {
      v7 = *(_DWORD *)(a1 + 56);
      Destination = 0;
      LOBYTE(v19) = 0;
      HIDWORD(v11) = 8 * a2 + v7;
      LODWORD(v11) = 8;
      if ( _memmove_s(&Destination, v11, (const void *const)8, v13) )
      {
        v4 = -2147418113;
        RoOriginateError(-2147418113, 0);
        v25 = -2147418113;
      }
      if ( v4 >= 0 )
      {
        v8 = *(_DWORD *)(a1 + 56);
        *(_DWORD *)(v8 + 8 * a2) = v20;
        *(_DWORD *)(v8 + 8 * a2 + 4) = v21;
        ++*(_DWORD *)(a1 + 72);
        v24 = 0;
        LOBYTE(v21) = 0;
        v23 = Destination;
        v15 = v19;
        if ( *(_BYTE *)(*(_DWORD *)(a1 + 56) + 8 * a2 + 4) )
          ++*(_DWORD *)(a1 + 52);
        v26 = v15;
        if ( (_BYTE)v19 )
          --*(_DWORD *)(a1 + 52);
        goto LABEL_9;
      }
    }
  }
  else
  {
    v4 = -2147483637;
    RoOriginateError(-2147483637, 0);
    v25 = -2147483637;
  }
  v24 = v20;
LABEL_9:
  if ( a1 != -64 )
  {
    if ( *(_DWORD *)(a1 + 64) == 1 )
      *(_DWORD *)(a1 + 68) += &_ImageBase;
    else
      ReleaseSRWLockExclusive((PSRWLOCK)(a1 + 68));
    v22 = 0;
  }
  v9 = v24;
LABEL_25:
  if ( (_BYTE)v21 )
  {
    XWinRT::detail::GitStorageType<Windows::ApplicationModel::Contacts::Internal::IContactActionControl>::ReferencedGitCookie::Release(v9);
  }
  else if ( v9 )
  {
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v9 + 8))(*(_DWORD *)(*(_DWORD *)v9 + 8), v9);
  }
  v20 = 0;
  LOBYTE(v21) = 0;
  if ( v26 )
  {
    XWinRT::detail::GitStorageType<Windows::ApplicationModel::Contacts::Internal::IContactActionControl>::ReferencedGitCookie::Release(v23);
  }
  else if ( v23 )
  {
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v23 + 8))(*(_DWORD *)(*(_DWORD *)v23 + 8), v23);
  }
  v14 = 0;
  LOBYTE(v15) = 0;
  if ( v4 >= 0 )
  {
    v4 = Windows::Foundation::Collections::Internal::VectorOptions<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *,1,1,0>::RaiseEvent(
           (int)&v16,
           a1 + 76,
           a1 != 0 ? a1 + 8 : 0,
           3,
           a2);
    v25 = v4;
  }
  if ( v17 )
    *v17 = 0;
  return v4;
}
