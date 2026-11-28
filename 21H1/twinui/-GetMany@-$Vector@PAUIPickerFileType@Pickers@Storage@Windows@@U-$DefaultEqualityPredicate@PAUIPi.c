/*
 * XREFs of ?GetMany@?$Vector@PAUIPickerFileType@Pickers@Storage@Windows@@U?$DefaultEqualityPredicate@PAUIPickerFileType@Pickers@Storage@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@PAUIPickerFileType@Pickers@Storage@Windows@@@6784@U?$DefaultVectorOptions@PAUIPickerFileType@Pickers@Storage@Windows@@@6784@@Internal@Collections@Foundation@Windows@@UAGJIIPAPAUIPickerFileType@Pickers@Storage@5@PAI@Z @ 0x103315F0
 * Callers:
 *     <none>
 * Callees:
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ @ 0x100AB0F6 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??_U@YAPAXIABUnothrow_t@std@@@Z @ 0x10127B08 (--_U@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??$Construct@UIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@@InterfaceLifetimeTraits@XWinRT@@SGJPAPAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@PAU23456@@Z @ 0x101FFF37 (--$Construct@UIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@@InterfaceL.c)
 */

int __stdcall Windows::Foundation::Collections::Internal::Vector<Windows::Storage::Pickers::IPickerFileType *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Storage::Pickers::IPickerFileType *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Storage::Pickers::IPickerFileType *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::Storage::Pickers::IPickerFileType *>>::GetMany(
        RTL_SRWLOCK *a1,
        unsigned int a2,
        unsigned int a3,
        void *a4,
        unsigned int *a5)
{
  unsigned int v5; // ebx
  RTL_SRWLOCK *v6; // esi
  RTL_SRWLOCK *v7; // ecx
  int v8; // edi
  RTL_SRWLOCK *v9; // ecx
  unsigned int Ptr; // edx
  unsigned int v11; // eax
  int v12; // edx
  bool v13; // cf
  unsigned int i; // ecx
  _DWORD *v15; // esi
  void *v17; // [esp+10h] [ebp-24h]
  int v18; // [esp+18h] [ebp-1Ch]
  _DWORD *v19; // [esp+18h] [ebp-1Ch]
  _DWORD *v20; // [esp+1Ch] [ebp-18h]
  int v21; // [esp+1Ch] [ebp-18h]
  unsigned int v22; // [esp+20h] [ebp-14h]
  int v23; // [esp+24h] [ebp-10h]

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
  v8 = 0;
  v9 = a1;
  if ( a1[7].Ptr )
  {
    v17 = operator new[](a3);
    if ( !v17 )
    {
      v8 = -2147024882;
LABEL_13:
      RoOriginateError(v8, 0);
      goto LABEL_26;
    }
    v9 = a1;
  }
  Ptr = (unsigned int)v9[5].Ptr;
  v22 = Ptr;
  if ( a2 > Ptr )
  {
    v8 = -2147483637;
    goto LABEL_13;
  }
  if ( a3 )
  {
    if ( v9[7].Ptr )
    {
      v20 = a4;
      v11 = a2;
      v12 = 4 * a2;
      v18 = 4 * a2;
      do
      {
        v6 = v9 + 10;
        if ( v23 + v11 >= v22 )
          break;
        v8 = XWinRT::InterfaceLifetimeTraits::Construct<Windows::ApplicationModel::Contacts::Internal::IContactDisplayInformation>(
               v20,
               *(_DWORD *)((char *)v9[8].Ptr + v12));
        if ( v8 < 0 )
          break;
        ++v20;
        v12 = v18 + 4;
        v13 = v23 + 1 < a3;
        v9 = a1;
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
        v8 = XWinRT::InterfaceLifetimeTraits::Construct<Windows::ApplicationModel::Contacts::Internal::IContactDisplayInformation>(
               v19,
               *(_DWORD *)((char *)v9[8].Ptr + v21));
        if ( v8 < 0 )
          break;
        v21 += 4;
        ++v5;
        ++v19;
        v9 = a1;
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
  if ( v8 < 0 )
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
        v8 = 0;
        ++v5;
      }
    }
    *a5 = v5;
  }
  operator delete[](v17);
  return v8;
}
