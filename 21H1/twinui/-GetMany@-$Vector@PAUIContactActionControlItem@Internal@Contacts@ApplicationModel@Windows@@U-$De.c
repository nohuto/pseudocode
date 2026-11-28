/*
 * XREFs of ?GetMany@?$Vector@PAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2785@U?$VectorOptions@PAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@$00$00$0A@@2785@@Internal@Collections@Foundation@Windows@@UAGJIIPAPAUIContactActionControlItem@2Contacts@ApplicationModel@5@PAI@Z @ 0x10225E40
 * Callers:
 *     <none>
 * Callees:
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ @ 0x100AB0F6 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??_H@YGXPAXIIP6EPAX0@Z@Z @ 0x100FF76B (--_H@YGXPAXIIP6EPAX0@Z@Z.c)
 *     ??_U@YAPAXIABUnothrow_t@std@@@Z @ 0x10127B08 (--_U@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ?Release@ReferencedGitCookie@?$GitStorageType@UIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@detail@XWinRT@@QAEKXZ @ 0x1021D34B (-Release@ReferencedGitCookie@-$GitStorageType@UIContactActionControl@Internal@Contacts@Applicati.c)
 *     ?Acquire@?$GitStorageType@UIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@detail@XWinRT@@QAEJPAPAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@Z @ 0x102254A2 (-Acquire@-$GitStorageType@UIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@.c)
 *     ?MoveInto@?$GitStorageType@UIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@detail@XWinRT@@QAEJPAPAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@Z @ 0x102268FA (-MoveInto@-$GitStorageType@UIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows.c)
 */

int __stdcall Windows::Foundation::Collections::Internal::Vector<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *>,Windows::Foundation::Collections::Internal::VectorOptions<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *,1,1,0>>::GetMany(
        RTL_SRWLOCK *a1,
        unsigned int a2,
        char *a3,
        char *a4,
        unsigned int *a5)
{
  unsigned int v5; // ebx
  _BYTE *v6; // edi
  RTL_SRWLOCK *v7; // esi
  RTL_SRWLOCK *v8; // ecx
  RTL_SRWLOCK *v9; // ecx
  _DWORD *v10; // eax
  int v11; // eax
  unsigned int Ptr; // edx
  unsigned int v13; // eax
  unsigned int v14; // edx
  int v15; // esi
  char *v16; // eax
  volatile signed __int32 *v17; // ecx
  int v18; // eax
  _DWORD *v19; // esi
  int v20; // edi
  char *v21; // ecx
  unsigned int v22; // esi
  unsigned int v23; // eax
  _DWORD *v24; // ecx
  _DWORD *v25; // esi
  unsigned int v26; // edi
  int v27; // ecx
  unsigned int v29; // [esp+0h] [ebp-2Ch]
  void *(__thiscall *v30)(void *); // [esp+4h] [ebp-28h]
  int v31; // [esp+Ch] [ebp-20h] BYREF
  _BYTE *v32; // [esp+10h] [ebp-1Ch]
  char *v33; // [esp+14h] [ebp-18h]
  RTL_SRWLOCK *v34; // [esp+18h] [ebp-14h]
  unsigned int v35; // [esp+1Ch] [ebp-10h]
  _DWORD *v36; // [esp+20h] [ebp-Ch]
  int v37; // [esp+24h] [ebp-8h]
  unsigned int v38; // [esp+28h] [ebp-4h]

  v5 = 0;
  v38 = 0;
  v32 = 0;
  v35 = 0;
  if ( a3 )
    memset(a4, 0, 4 * (_DWORD)a3);
  v6 = 0;
  v7 = a1 + 16;
  v36 = 0;
  v34 = a1 + 16;
  *a5 = 0;
  v8 = a1 + 17;
  if ( a1[16].Ptr == (PVOID)1 )
  {
    if ( (int)v8->Ptr >= 0 )
      ++v8->Ptr;
  }
  else
  {
    AcquireSRWLockShared(a1 + 17);
  }
  v9 = a1;
  v37 = 0;
  if ( a1[13].Ptr )
  {
    v10 = operator new[](8 * (_DWORD)a3);
    v6 = v10;
    v36 = v10;
    if ( v10 )
    {
      `vector constructor iterator'(
        8,
        v10,
        a3,
        (wil::TraceLoggingProvider *)XWinRT::detail::GitStorageType<Windows::Internal::Feedback::IFeedbackItem>::GitStorageType<Windows::Internal::Feedback::IFeedbackItem>,
        v29,
        v30);
    }
    else
    {
      v6 = 0;
      v36 = 0;
    }
    if ( !v6 )
    {
      v11 = -2147024882;
LABEL_16:
      v37 = v11;
      RoOriginateError(v11, 0);
      goto LABEL_34;
    }
    v9 = a1;
  }
  Ptr = (unsigned int)v9[11].Ptr;
  v13 = a2;
  v35 = Ptr;
  if ( a2 > Ptr )
  {
    v11 = -2147483637;
    goto LABEL_16;
  }
  if ( v9[13].Ptr )
  {
    if ( a3 )
    {
      v14 = 0;
      v15 = 8 * a2;
      do
      {
        if ( v14 + v13 >= v35 )
          break;
        v16 = (char *)a1[14].Ptr;
        v17 = *(volatile signed __int32 **)&v16[v15];
        v18 = *(_DWORD *)&v16[v15 + 4];
        v6[8 * v14 + 4] = v18;
        *(_DWORD *)&v6[8 * v14] = v17;
        if ( (_BYTE)v18 )
        {
          _InterlockedIncrement(v17);
        }
        else if ( v17 )
        {
          (*(void (__thiscall **)(_DWORD, volatile signed __int32 *))(*v17 + 4))(*(_DWORD *)(*v17 + 4), v17);
          v6 = v36;
          v14 = v38;
        }
        ++v14;
        v15 += 8;
        v13 = a2;
        v38 = v14;
      }
      while ( v14 < (unsigned int)a3 );
      v7 = v34;
      v5 = (unsigned int)v32;
    }
    v37 = 0;
  }
  else if ( a3 )
  {
    v19 = a4;
    v20 = 8 * a2;
    do
    {
      if ( v5 + v13 >= Ptr )
        break;
      v21 = (char *)v9[14].Ptr;
      v31 = *(_DWORD *)&v21[v20];
      v32 = *(_BYTE **)&v21[v20 + 4];
      v37 = XWinRT::detail::GitStorageType<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem>::Acquire(
              &v31,
              v19);
      if ( v37 < 0 )
        break;
      v9 = a1;
      ++v5;
      Ptr = v35;
      ++v19;
      v20 += 8;
      v13 = a2;
    }
    while ( v5 < (unsigned int)a3 );
    v7 = v34;
    v6 = v36;
  }
LABEL_34:
  if ( v7 )
  {
    if ( v7->Ptr == (PVOID)1 )
      --v7[1].Ptr;
    else
      ReleaseSRWLockShared(v7 + 1);
  }
  v22 = v38;
  if ( v37 < 0 )
  {
LABEL_46:
    if ( v5 )
    {
      v25 = a4;
      v26 = v5;
      do
      {
        CPropertyStoreHelperBase<IPropertyStore>::ClearPropertyStore(v25++);
        --v26;
      }
      while ( v26 );
      v6 = v36;
      v22 = v38;
    }
    while ( v5 < v22 )
    {
      v27 = *(_DWORD *)&v6[8 * v5];
      if ( v6[8 * v5 + 4] )
      {
        XWinRT::detail::GitStorageType<Windows::ApplicationModel::Contacts::Internal::IContactActionControl>::ReferencedGitCookie::Release(v27);
      }
      else if ( v27 )
      {
        (*(void (__thiscall **)(_DWORD, _DWORD))(*(_DWORD *)v27 + 8))(
          *(_DWORD *)(*(_DWORD *)v27 + 8),
          *(_DWORD *)&v6[8 * v5]);
        v22 = v38;
      }
      *(_DWORD *)&v6[8 * v5] = 0;
      v6[8 * v5++ + 4] = 0;
    }
  }
  else
  {
    if ( v38 )
    {
      v23 = 0;
      v34 = 0;
      if ( a3 )
      {
        v24 = a4;
        v32 = v6;
        v33 = a4;
        do
        {
          v6 = v36;
          if ( a2 + v23 >= v35 )
            break;
          *v24 = 0;
          v37 = XWinRT::detail::GitStorageType<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem>::MoveInto(v24);
          if ( v37 < 0 )
            goto LABEL_46;
          ++v5;
          v23 = (unsigned int)&v34->Ptr + 1;
          v24 = v33 + 4;
          v34 = (RTL_SRWLOCK *)v23;
          v33 += 4;
          v32 += 8;
        }
        while ( v23 < (unsigned int)a3 );
      }
    }
    *a5 = v5;
  }
  operator delete(v6);
  return v37;
}
