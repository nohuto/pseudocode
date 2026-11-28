/*
 * XREFs of ?GetMany@?$Vector@PAUIStorageFolder@Storage@Windows@@U?$DefaultEqualityPredicate@PAUIStorageFolder@Storage@Windows@@@Internal@Collections@Foundation@3@UInterfaceLifetimeTraits@XWinRT@@U?$DefaultVectorOptions@PAUIStorageFolder@Storage@Windows@@@5673@@Internal@Collections@Foundation@Windows@@UAGJIIPAPAUIStorageFolder@Storage@5@PAI@Z @ 0x102017D0
 * Callers:
 *     <none>
 * Callees:
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ @ 0x100AB0F6 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ.c)
 *     ??_U@YAPAXIABUnothrow_t@std@@@Z @ 0x10127B08 (--_U@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??$Construct@UIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@@InterfaceLifetimeTraits@XWinRT@@SGJPAPAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@PAU23456@@Z @ 0x101FFF37 (--$Construct@UIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@@InterfaceL.c)
 */

int __stdcall Windows::Foundation::Collections::Internal::Vector<Windows::Storage::IStorageFolder *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Storage::IStorageFolder *>,XWinRT::InterfaceLifetimeTraits,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::Storage::IStorageFolder *>>::GetMany(
        RTL_SRWLOCK *a1,
        unsigned int a2,
        unsigned int a3,
        void *a4,
        unsigned int *a5)
{
  unsigned int v5; // ebx
  RTL_SRWLOCK *v6; // esi
  RTL_SRWLOCK *v7; // ecx
  RTL_SRWLOCK *v8; // ecx
  int v9; // edi
  unsigned int Ptr; // edx
  unsigned int v11; // eax
  int v12; // edx
  bool v13; // cf
  unsigned int i; // ecx
  _DWORD *v15; // esi
  void *v17; // [esp+10h] [ebp-14h]
  int v18; // [esp+14h] [ebp-10h]
  _DWORD *v19; // [esp+14h] [ebp-10h]
  _DWORD *v20; // [esp+18h] [ebp-Ch]
  int v21; // [esp+18h] [ebp-Ch]
  unsigned int v22; // [esp+1Ch] [ebp-8h]
  int v23; // [esp+20h] [ebp-4h]

  v5 = 0;
  v23 = 0;
  v22 = 0;
  if ( a3 )
    memset(a4, 0, 4 * a3);
  v6 = a1 + 10;
  v17 = 0;
  *a5 = 0;
  v7 = a1 + 11;
  if ( a1[10].Ptr == (PVOID)1 )
  {
    if ( (int)v7->Ptr >= 0 )
      ++v7->Ptr;
  }
  else
  {
    AcquireSRWLockShared(a1 + 11);
  }
  v8 = a1;
  v9 = 0;
  if ( a1[7].Ptr )
  {
    v17 = operator new[](a3);
    if ( !v17 )
    {
      v9 = -2147024882;
LABEL_13:
      RoOriginateError(v9, 0);
      goto LABEL_26;
    }
    v8 = a1;
  }
  Ptr = (unsigned int)v8[5].Ptr;
  v22 = Ptr;
  if ( a2 > Ptr )
  {
    v9 = -2147483637;
    goto LABEL_13;
  }
  if ( a3 )
  {
    if ( v8[7].Ptr )
    {
      v20 = a4;
      v11 = a2;
      v12 = 4 * a2;
      v18 = 4 * a2;
      do
      {
        v6 = v8 + 10;
        if ( v23 + v11 >= v22 )
          break;
        v9 = XWinRT::InterfaceLifetimeTraits::Construct<Windows::ApplicationModel::Contacts::Internal::IContactDisplayInformation>(
               v20,
               *(_DWORD *)((char *)v8[8].Ptr + v12));
        if ( v9 < 0 )
          break;
        ++v20;
        v12 = v18 + 4;
        v13 = v23 + 1 < a3;
        v8 = a1;
        ++v23;
        v11 = a2;
        v18 += 4;
      }
      while ( v13 );
    }
    else
    {
      v19 = a4;
      v21 = 4 * a2;
      do
      {
        if ( v5 + a2 >= Ptr )
          break;
        v9 = XWinRT::InterfaceLifetimeTraits::Construct<Windows::ApplicationModel::Contacts::Internal::IContactDisplayInformation>(
               v19,
               *(_DWORD *)((char *)v8[8].Ptr + v21));
        if ( v9 < 0 )
          break;
        v21 += 4;
        ++v5;
        ++v19;
        v8 = a1;
        Ptr = v22;
      }
      while ( v5 < a3 );
      v6 = a1 + 10;
    }
  }
LABEL_26:
  if ( v6 )
  {
    if ( v6->Ptr == (PVOID)1 )
      --v6[1].Ptr;
    else
      ReleaseSRWLockShared(v6 + 1);
  }
  if ( v9 < 0 )
  {
    if ( v5 )
    {
      v15 = a4;
      do
      {
        CPropertyStoreHelperBase<IPropertyStore>::ClearPropertyStore(v15++);
        --v5;
      }
      while ( v5 );
    }
  }
  else
  {
    if ( v23 )
    {
      for ( i = 0; i < a3; ++i )
      {
        if ( i + a2 >= v22 )
          break;
        v9 = 0;
        ++v5;
      }
    }
    *a5 = v5;
  }
  operator delete(v17);
  return v9;
}
