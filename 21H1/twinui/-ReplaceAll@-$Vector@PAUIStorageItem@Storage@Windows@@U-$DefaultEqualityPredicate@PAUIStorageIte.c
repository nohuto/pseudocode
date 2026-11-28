/*
 * XREFs of ?ReplaceAll@?$Vector@PAUIStorageItem@Storage@Windows@@U?$DefaultEqualityPredicate@PAUIStorageItem@Storage@Windows@@@Internal@Collections@Foundation@3@U?$DefaultLifetimeTraits@PAUIStorageItem@Storage@Windows@@@5673@U?$VectorOptions@PAUIStorageItem@Storage@Windows@@$0A@$00$0A@@5673@@Internal@Collections@Foundation@Windows@@UAGJIPAPAUIStorageItem@Storage@5@@Z @ 0x103FB560
 * Callers:
 *     <none>
 * Callees:
 *     ?v_SetActive@FullscreenCXHExperienceManagerBase@@MAEJXZ @ 0x100AEE60 (-v_SetActive@FullscreenCXHExperienceManagerBase@@MAEJXZ.c)
 *     ??0?$ReentrancyGuard@$0A@@detail@XWinRT@@QAA@ZZ @ 0x100B0E0F (--0-$ReentrancyGuard@$0A@@detail@XWinRT@@QAA@ZZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Release@ReferencedGitCookie@?$GitStorageType@UIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@detail@XWinRT@@QAEKXZ @ 0x1021D34B (-Release@ReferencedGitCookie@-$GitStorageType@UIContactActionControl@Internal@Contacts@Applicati.c)
 *     ?Initialize@?$GitStorageType@UIStorageItem@Storage@Windows@@@detail@XWinRT@@QAEJPAUIStorageItem@Storage@Windows@@@Z @ 0x103FA830 (-Initialize@-$GitStorageType@UIStorageItem@Storage@Windows@@@detail@XWinRT@@QAEJPAUIStorageItem@.c)
 */

int __stdcall Windows::Foundation::Collections::Internal::Vector<Windows::Storage::IStorageItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Storage::IStorageItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Storage::IStorageItem *>,Windows::Foundation::Collections::Internal::VectorOptions<Windows::Storage::IStorageItem *,0,1,0>>::ReplaceAll(
        RTL_SRWLOCK *a1,
        unsigned int a2,
        int a3)
{
  unsigned int v3; // eax
  _BYTE *v4; // edi
  int v5; // ebx
  unsigned int v6; // ebx
  _BYTE *v7; // esi
  _DWORD **v8; // eax
  RTL_SRWLOCK *v9; // ecx
  RTL_SRWLOCK *v10; // ecx
  _DWORD *v11; // edx
  int v12; // eax
  _BYTE *v13; // eax
  unsigned int v14; // eax
  unsigned int v15; // esi
  int v16; // ecx
  size_t v18; // [esp-4h] [ebp-20h]
  RTL_SRWLOCK *v19; // [esp-4h] [ebp-20h]
  int v20; // [esp+Ch] [ebp-10h]
  unsigned int v21; // [esp+Ch] [ebp-10h]
  unsigned int v22; // [esp+10h] [ebp-Ch]
  int v23; // [esp+14h] [ebp-8h]
  char v24; // [esp+1Bh] [ebp-1h] BYREF

  v3 = 0;
  v20 = 0;
  v4 = 0;
  v22 = 0;
  if ( a2 )
  {
    LODWORD(v18) = 8 * a2;
    v4 = _malloc(v18);
    if ( !v4 )
      return -2147024882;
    v3 = a2;
    v22 = a2;
  }
  v6 = 0;
  v23 = 0;
  if ( v3 )
  {
    v7 = v4;
    while ( 1 )
    {
      v8 = *(_DWORD ***)(a3 + 4 * v6);
      *(_DWORD *)v7 = 0;
      v7[4] = 0;
      v5 = XWinRT::detail::GitStorageType<Windows::Storage::IStorageItem>::Initialize(v7, v8);
      if ( v5 < 0 )
        break;
      if ( v7[4] )
        ++v20;
      v7 += 8;
      v6 = v23 + 1;
      v23 = v6;
      if ( v6 >= v22 )
        goto LABEL_11;
    }
  }
  else
  {
LABEL_11:
    v10 = a1 + 15;
    if ( a1[14].Ptr == (PVOID)1 )
    {
      if ( !v10->Ptr )
        v10->Ptr = (PVOID)-268435456;
    }
    else
    {
      AcquireSRWLockExclusive(a1 + 15);
    }
    XWinRT::detail::ReentrancyGuard<0>::ReentrancyGuard<0>((int)&v24);
    v12 = v11[9];
    ++v11[16];
    v23 = v12;
    v11[10] = v22;
    v11[9] = v6;
    v5 = 0;
    v11[11] = v20;
    v13 = (_BYTE *)v11[12];
    v11[12] = v4;
    v4 = v13;
    if ( a1 != (RTL_SRWLOCK *)-56 )
    {
      if ( a1[14].Ptr == (PVOID)1 )
        v9->Ptr = (char *)v9->Ptr + (unsigned int)&_ImageBase;
      else
        ReleaseSRWLockExclusive(v9);
      v5 = 0;
    }
  }
  if ( v4 )
  {
    v14 = v23;
    v15 = 0;
    v21 = 0;
    if ( v23 )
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
          v15 = v21;
          goto LABEL_26;
        }
LABEL_27:
        *(_DWORD *)&v4[8 * v15] = 0;
        v4[8 * v15++ + 4] = 0;
        v21 = v15;
        if ( v15 >= v14 )
          goto LABEL_28;
      }
      XWinRT::detail::GitStorageType<Windows::ApplicationModel::Contacts::Internal::IContactActionControl>::ReferencedGitCookie::Release(v16);
LABEL_26:
      v14 = v23;
      goto LABEL_27;
    }
LABEL_28:
    _free(v4);
    v9 = v19;
  }
  if ( v5 >= 0 )
    return FullscreenCXHExperienceManagerBase::v_SetActive((FullscreenCXHExperienceManagerBase *)v9);
  return v5;
}
