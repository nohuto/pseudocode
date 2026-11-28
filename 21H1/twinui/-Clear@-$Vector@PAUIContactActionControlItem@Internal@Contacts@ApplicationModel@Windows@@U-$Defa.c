/*
 * XREFs of ?Clear@?$Vector@PAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2785@U?$VectorOptions@PAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@$00$00$0A@@2785@@Internal@Collections@Foundation@Windows@@UAGJXZ @ 0x1021B8E0
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$ReentrancyGuard@$00@detail@XWinRT@@QAE@JPCJ@Z @ 0x1021A90D (--0-$ReentrancyGuard@$00@detail@XWinRT@@QAE@JPCJ@Z.c)
 *     ??4?$ReentrancyGuard@$00@detail@XWinRT@@QAEAAU012@U012@@Z @ 0x1021AF92 (--4-$ReentrancyGuard@$00@detail@XWinRT@@QAEAAU012@U012@@Z.c)
 *     ?RaiseEvent@?$VectorOptions@PAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@$00$00$0A@@Internal@Collections@Foundation@Windows@@SGJAAU?$ReentrancyGuard@$00@detail@XWinRT@@AAV?$GitEventSource@U?$VectorChangedEventHandler@PAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@25@PAU?$IObservableVector@PAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@345@W4CollectionChange@345@I@Z @ 0x1021D0E7 (-RaiseEvent@-$VectorOptions@PAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Wind.c)
 *     ?_EraseAll@?$Vector@PAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2785@U?$VectorOptions@PAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@$00$00$0A@@2785@@Internal@Collections@Foundation@Windows@@AAEXPAPAV?$GitStorageType@UIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@detail@XWinRT@@PAI@Z @ 0x1021DC95 (-_EraseAll@-$Vector@PAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U-$.c)
 *     ?_Free@?$Vector@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@2785@U?$VectorOptions@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@$00$00$0A@@2785@@Internal@Collections@Foundation@Windows@@CGXPAV?$GitStorageType@UIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@detail@XWinRT@@I@Z @ 0x1021DCCE (-_Free@-$Vector@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@U-$DefaultE.c)
 */

int __thiscall Windows::Foundation::Collections::Internal::Vector<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *>,Windows::Foundation::Collections::Internal::VectorOptions<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *,1,1,0>>::Clear(
        void **this,
        int a2)
{
  bool v2; // zf
  RTL_SRWLOCK *v3; // ebx
  int v4; // edi
  int v5; // edi
  void **p_Block; // [esp-8h] [ebp-30h] BYREF
  void **v8; // [esp-4h] [ebp-2Ch]
  int v9; // [esp+Ch] [ebp-1Ch] BYREF
  _DWORD *v10; // [esp+10h] [ebp-18h]
  int v11; // [esp+14h] [ebp-14h]
  int v12; // [esp+18h] [ebp-10h]
  void *Block; // [esp+1Ch] [ebp-Ch] BYREF
  int v14; // [esp+20h] [ebp-8h] BYREF
  bool v15; // [esp+27h] [ebp-1h]

  v15 = 0;
  v9 = -2147483627;
  v10 = 0;
  Block = 0;
  v2 = *(_DWORD *)(a2 + 64) == 1;
  v3 = (RTL_SRWLOCK *)(a2 + 68);
  v14 = 0;
  v11 = a2 + 64;
  if ( v2 )
  {
    if ( !v3->Ptr )
      v3->Ptr = (PVOID)-268435456;
  }
  else
  {
    AcquireSRWLockExclusive((PSRWLOCK)(a2 + 68));
  }
  v8 = this;
  p_Block = this;
  XWinRT::detail::ReentrancyGuard<1>::ReentrancyGuard<1>(&p_Block, *(_DWORD *)(a2 + 88), (_DWORD *)(a2 + 92));
  XWinRT::detail::ReentrancyGuard<1>::operator=(&v9, (int)p_Block, (int)v8);
  v4 = v9;
  v12 = v9;
  if ( v9 >= 0 )
  {
    v8 = (void **)&v14;
    p_Block = &Block;
    v5 = *(_DWORD *)(a2 + 44);
    Windows::Foundation::Collections::Internal::Vector<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *>,Windows::Foundation::Collections::Internal::VectorOptions<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *,1,1,0>>::_EraseAll(
      &Block,
      &v14);
    v2 = v5 == 0;
    v4 = v12;
    v15 = !v2;
  }
  else
  {
    RoOriginateError(v9, 0);
  }
  if ( a2 != -64 )
  {
    if ( *(_DWORD *)(a2 + 64) == 1 )
      v3->Ptr = (char *)v3->Ptr + (unsigned int)&_ImageBase;
    else
      ReleaseSRWLockExclusive(v3);
    v11 = 0;
  }
  Windows::Foundation::Collections::Internal::Vector<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>,Windows::Foundation::Collections::Internal::VectorOptions<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *,1,1,0>>::_Free(Block);
  if ( v4 >= 0 && v15 )
    v4 = Windows::Foundation::Collections::Internal::VectorOptions<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *,1,1,0>::RaiseEvent(
           a2 + 8,
           0,
           0);
  if ( v10 )
    *v10 = 0;
  return v4;
}
