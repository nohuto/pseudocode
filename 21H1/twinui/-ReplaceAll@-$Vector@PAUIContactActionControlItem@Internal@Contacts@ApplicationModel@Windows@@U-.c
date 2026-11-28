/*
 * XREFs of ?ReplaceAll@?$Vector@PAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2785@U?$VectorOptions@PAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@$00$00$0A@@2785@@Internal@Collections@Foundation@Windows@@UAGJIPAPAUIContactActionControlItem@2Contacts@ApplicationModel@5@@Z @ 0x10226A70
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     _free @ 0x10126905 (_free.c)
 *     _malloc @ 0x1012690B (_malloc.c)
 *     ??0?$ReentrancyGuard@$00@detail@XWinRT@@QAE@JPCJ@Z @ 0x1021A90D (--0-$ReentrancyGuard@$00@detail@XWinRT@@QAE@JPCJ@Z.c)
 *     ??4?$ReentrancyGuard@$00@detail@XWinRT@@QAEAAU012@U012@@Z @ 0x1021AF92 (--4-$ReentrancyGuard@$00@detail@XWinRT@@QAEAAU012@U012@@Z.c)
 *     ?RaiseEvent@?$VectorOptions@PAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@$00$00$0A@@Internal@Collections@Foundation@Windows@@SGJAAU?$ReentrancyGuard@$00@detail@XWinRT@@AAV?$GitEventSource@U?$VectorChangedEventHandler@PAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@25@PAU?$IObservableVector@PAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@345@W4CollectionChange@345@I@Z @ 0x1021D0E7 (-RaiseEvent@-$VectorOptions@PAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Wind.c)
 *     ?Release@ReferencedGitCookie@?$GitStorageType@UIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@detail@XWinRT@@QAEKXZ @ 0x1021D34B (-Release@ReferencedGitCookie@-$GitStorageType@UIContactActionControl@Internal@Contacts@Applicati.c)
 *     ?Initialize@?$GitStorageType@UIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@detail@XWinRT@@QAEJPAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@Z @ 0x102264E9 (-Initialize@-$GitStorageType@UIContactActionControlItem@Internal@Contacts@ApplicationModel@Windo.c)
 */

int __stdcall Windows::Foundation::Collections::Internal::Vector<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *>,Windows::Foundation::Collections::Internal::VectorOptions<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *,1,1,0>>::ReplaceAll(
        int a1,
        int a2,
        int a3)
{
  int v3; // ecx
  _BYTE *v4; // edi
  int v5; // ebx
  unsigned int v6; // eax
  _BYTE *v7; // esi
  int v8; // eax
  bool v9; // zf
  _DWORD *v10; // eax
  int v11; // edx
  int v12; // eax
  _BYTE *v13; // eax
  unsigned int v14; // eax
  unsigned int v15; // esi
  int v16; // ecx
  int v18; // [esp-8h] [ebp-30h] BYREF
  size_t v19; // [esp-4h] [ebp-2Ch]
  int v20; // [esp+Ch] [ebp-1Ch] BYREF
  _DWORD *v21; // [esp+10h] [ebp-18h]
  int v22; // [esp+14h] [ebp-14h]
  _DWORD *v23; // [esp+18h] [ebp-10h]
  unsigned int v24; // [esp+1Ch] [ebp-Ch]
  unsigned int v25; // [esp+20h] [ebp-8h]
  int v26; // [esp+24h] [ebp-4h]

  v20 = -2147483627;
  v3 = 0;
  v23 = 0;
  v24 = 0;
  v21 = 0;
  v4 = 0;
  v25 = 0;
  if ( a2 )
  {
    LODWORD(v19) = 8 * a2;
    v4 = malloc(v19);
    if ( !v4 )
      return -2147024882;
    v3 = a2;
    v25 = a2;
  }
  v6 = 0;
  v26 = 0;
  if ( v3 )
  {
    v7 = v4;
    while ( 1 )
    {
      v8 = *(_DWORD *)(a3 + 4 * v6);
      *(_DWORD *)v7 = 0;
      LODWORD(v19) = v8;
      v7[4] = 0;
      v5 = XWinRT::detail::GitStorageType<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem>::Initialize(
             v7,
             (_DWORD **)v19);
      if ( v5 < 0 )
        break;
      if ( v7[4] )
        ++v24;
      v7 += 8;
      v6 = v26 + 1;
      v26 = v6;
      if ( v6 >= v25 )
        goto LABEL_11;
    }
  }
  else
  {
LABEL_11:
    v9 = *(_DWORD *)(a1 + 64) == 1;
    v10 = (_DWORD *)(a1 + 68);
    v22 = a1 + 64;
    if ( v9 )
    {
      if ( !*v10 )
        *v10 = -268435456;
    }
    else
    {
      AcquireSRWLockExclusive((PSRWLOCK)(a1 + 68));
    }
    LODWORD(v19) = v3;
    v18 = v3;
    XWinRT::detail::ReentrancyGuard<1>::ReentrancyGuard<1>(&v18, *(_DWORD *)(a1 + 88), (_DWORD *)(a1 + 92));
    XWinRT::detail::ReentrancyGuard<1>::operator=(&v20, v18, v19);
    v5 = v20;
    if ( v20 >= 0 )
    {
      v11 = v26;
      v12 = *(_DWORD *)(a1 + 44);
      ++*(_DWORD *)(a1 + 72);
      v26 = v12;
      *(_DWORD *)(a1 + 48) = v25;
      *(_DWORD *)(a1 + 52) = v24;
      v13 = *(_BYTE **)(a1 + 56);
      *(_DWORD *)(a1 + 56) = v4;
      v4 = v13;
      *(_DWORD *)(a1 + 44) = v11;
    }
    else
    {
      RoOriginateError(v20, 0);
    }
    if ( a1 != -64 )
    {
      if ( *(_DWORD *)(a1 + 64) == 1 )
        *(_DWORD *)(a1 + 68) += &_ImageBase;
      else
        ReleaseSRWLockExclusive((PSRWLOCK)(a1 + 68));
      v22 = 0;
    }
    v23 = v21;
  }
  if ( v4 )
  {
    v14 = v26;
    v15 = 0;
    v24 = 0;
    if ( v26 )
    {
      while ( 1 )
      {
        v16 = *(_DWORD *)&v4[8 * v15];
        if ( v4[8 * v15 + 4] )
          break;
        if ( v16 )
        {
          (*(void (__thiscall **)(_DWORD, _DWORD))(*(_DWORD *)v16 + 8))(
            *(_DWORD *)(*(_DWORD *)v16 + 8),
            *(_DWORD *)&v4[8 * v15]);
          v15 = v24;
          goto LABEL_30;
        }
LABEL_31:
        *(_DWORD *)&v4[8 * v15] = 0;
        v4[8 * v15++ + 4] = 0;
        v24 = v15;
        if ( v15 >= v14 )
          goto LABEL_32;
      }
      XWinRT::detail::GitStorageType<Windows::ApplicationModel::Contacts::Internal::IContactActionControl>::ReferencedGitCookie::Release(v16);
LABEL_30:
      v14 = v26;
      goto LABEL_31;
    }
LABEL_32:
    free(v4);
  }
  if ( v5 >= 0 )
    v5 = Windows::Foundation::Collections::Internal::VectorOptions<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *,1,1,0>::RaiseEvent(
           (int)&v20,
           a1 + 76,
           a1 != 0 ? a1 + 8 : 0,
           0,
           0);
  if ( v23 )
    *v23 = 0;
  return v5;
}
