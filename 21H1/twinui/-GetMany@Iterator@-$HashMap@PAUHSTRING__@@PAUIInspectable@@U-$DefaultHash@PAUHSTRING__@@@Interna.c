/*
 * XREFs of ?GetMany@Iterator@?$HashMap@PAUHSTRING__@@PAUIInspectable@@U?$DefaultHash@PAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultEqualityPredicate@PAUHSTRING__@@@4567@U?$DefaultLifetimeTraits@PAUHSTRING__@@@4567@U?$DefaultLifetimeTraits@PAUIInspectable@@@4567@U?$HashMapOptions@PAUHSTRING__@@PAUIInspectable@@U?$DefaultLifetimeTraits@PAUHSTRING__@@@Internal@Collections@Foundation@Windows@@$0A@$00$0A@@4567@@Internal@Collections@Foundation@Windows@@UAGJIQAPAU?$IKeyValuePair@PAUHSTRING__@@PAUIInspectable@@@456@PAI@Z @ 0x102AC600
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?FindNextNode@?$XHashMap@PAUHSTRING__@@V?$GitStorageType@UIInspectable@@@detail@XWinRT@@UKeyTraits@?$HashMap@PAUHSTRING__@@PAUIInspectable@@U?$DefaultHash@PAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultEqualityPredicate@PAUHSTRING__@@@4567@U?$DefaultLifetimeTraits@PAUHSTRING__@@@4567@U?$DefaultLifetimeTraits@PAUIInspectable@@@4567@U?$HashMapOptions@PAUHSTRING__@@PAUIInspectable@@U?$DefaultLifetimeTraits@PAUHSTRING__@@@Internal@Collections@Foundation@Windows@@$0A@$00$0A@@4567@@Internal@Collections@Foundation@Windows@@V?$CElementTraits@V?$GitStorageType@UIInspectable@@@detail@XWinRT@@@4@@XWinRT@@ABEPAVCNode@12@PAV312@@Z @ 0x100A6AFD (-FindNextNode@-$XHashMap@PAUHSTRING__@@V-$GitStorageType@UIInspectable@@@detail@XWinRT@@UKeyTrai.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIRadialControllerMenuItemInvokedArgs@Shell@Internal@Windows@@VFtmBase@23@@Details@WRL@Microsoft@@UAGKXZ @ 0x10217B10 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIRadialController.c)
 *     ?EnsureVersionMatches@Iterator@?$HashMap@PAUHSTRING__@@PAUIInspectable@@U?$DefaultHash@PAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultEqualityPredicate@PAUHSTRING__@@@4567@U?$DefaultLifetimeTraits@PAUHSTRING__@@@4567@U?$DefaultLifetimeTraits@PAUIInspectable@@@4567@U?$HashMapOptions@PAUHSTRING__@@PAUIInspectable@@U?$DefaultLifetimeTraits@PAUHSTRING__@@@Internal@Collections@Foundation@Windows@@$0A@$00$0A@@4567@@Internal@Collections@Foundation@Windows@@AAEJXZ @ 0x102ABD57 (-EnsureVersionMatches@Iterator@-$HashMap@PAUHSTRING__@@PAUIInspectable@@U-$DefaultHash@PAUHSTRIN.c)
 *     ?Make@?$SimpleKeyValuePair@PAUHSTRING__@@PAUIInspectable@@U?$DefaultLifetimeTraits@PAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PAUIInspectable@@@4567@$00@Internal@Collections@Foundation@Windows@@SGJABQAUHSTRING__@@ABV?$GitStorageType@UIInspectable@@@detail@XWinRT@@PAPAV12345@@Z @ 0x102AD2D2 (-Make@-$SimpleKeyValuePair@PAUHSTRING__@@PAUIInspectable@@U-$DefaultLifetimeTraits@PAUHSTRING__@.c)
 */

int __stdcall Windows::Foundation::Collections::Internal::HashMap<HSTRING__ *,IInspectable *,Windows::Foundation::Collections::Internal::DefaultHash<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::HashMapOptions<HSTRING__ *,IInspectable *,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,0,1,0>>::Iterator::GetMany(
        _DWORD *a1,
        unsigned int a2,
        void *a3,
        unsigned int *a4)
{
  RTL_SRWLOCK *v4; // edi
  int v5; // eax
  int NextNode; // ecx
  int v7; // esi
  unsigned int v8; // eax
  int v9; // eax
  int v10; // ebx
  unsigned int v11; // eax
  unsigned int v12; // edi
  unsigned int v13; // ebx
  _DWORD **v14; // eax
  _DWORD *v16; // [esp+Ch] [ebp-20h]
  RTL_SRWLOCK *v17; // [esp+10h] [ebp-1Ch]
  int v18; // [esp+14h] [ebp-18h] BYREF
  int v19; // [esp+18h] [ebp-14h]
  int v20; // [esp+1Ch] [ebp-10h] BYREF
  int v21; // [esp+20h] [ebp-Ch]
  int v22; // [esp+24h] [ebp-8h]
  unsigned int v23; // [esp+28h] [ebp-4h]

  v23 = 0;
  *a4 = 0;
  if ( a2 )
    memset(a3, 0, 4 * a2);
  v16 = (_DWORD *)(a1[8] + 92);
  v4 = (RTL_SRWLOCK *)(a1[8] + 96);
  v17 = v4;
  if ( *v16 == 1 )
  {
    if ( (int)v4->Ptr >= 0 )
      ++v4->Ptr;
  }
  else
  {
    AcquireSRWLockShared((PSRWLOCK)(a1[8] + 96));
  }
  v5 = Windows::Foundation::Collections::Internal::HashMap<HSTRING__ *,IInspectable *,Windows::Foundation::Collections::Internal::DefaultHash<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::HashMapOptions<HSTRING__ *,IInspectable *,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,0,1,0>>::Iterator::EnsureVersionMatches(a1);
  NextNode = a1[9];
  v7 = v5;
  v8 = 0;
  v19 = v7;
  v22 = NextNode;
  v21 = 0;
  if ( v7 >= 0 )
  {
    while ( v8 < a2 && NextNode )
    {
      v20 = 0;
      v9 = Windows::Foundation::Collections::Internal::SimpleKeyValuePair<HSTRING__ *,IInspectable *,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,1>::Make(&v20);
      v10 = v20;
      v7 = v9;
      v19 = v9;
      if ( v9 < 0 )
      {
        NextNode = v22;
      }
      else
      {
        if ( v20 )
        {
          (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v20 + 4))(*(_DWORD *)(*(_DWORD *)v20 + 4), v20);
          v7 = v19;
        }
        v18 = 0;
        *((_DWORD *)a3 + v21) = v10;
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v18);
        NextNode = XWinRT::XHashMap<HSTRING__ *,XWinRT::detail::GitStorageType<IInspectable>,Windows::Foundation::Collections::Internal::HashMap<HSTRING__ *,IInspectable *,Windows::Foundation::Collections::Internal::DefaultHash<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::HashMapOptions<HSTRING__ *,IInspectable *,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,0,1,0>>::KeyTraits,XWinRT::CElementTraits<XWinRT::detail::GitStorageType<IInspectable>>>::FindNextNode(
                     (_DWORD *)(a1[8] + 36),
                     v22);
        v11 = v23 + 1;
        v22 = NextNode;
        ++v23;
        if ( !NextNode )
        {
          if ( !v10 )
            goto LABEL_17;
          v20 = 0;
          Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Internal::Shell::IRadialControllerMenuItemInvokedArgs,Microsoft::WRL::FtmBase>::Release(v10);
          break;
        }
      }
      if ( v10 )
      {
        v20 = 0;
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Internal::Shell::IRadialControllerMenuItemInvokedArgs,Microsoft::WRL::FtmBase>::Release(v10);
        NextNode = v22;
      }
      v8 = ++v21;
      if ( v7 < 0 )
        break;
    }
    v11 = v23;
LABEL_17:
    if ( v7 < 0 )
    {
      if ( v11 )
      {
        v12 = v23;
        v13 = 0;
        v14 = (_DWORD **)a3;
        do
        {
          (*(void (__thiscall **)(_DWORD, _DWORD *))(*v14[v13] + 8))(*(_DWORD *)(*v14[v13] + 8), v14[v13]);
          v14 = (_DWORD **)a3;
          *((_DWORD *)a3 + v13++) = 0;
        }
        while ( v13 < v12 );
        v4 = v17;
        v7 = v19;
      }
    }
    else
    {
      a1[9] = v22;
      *a4 = v11;
    }
  }
  if ( v16 )
  {
    if ( *v16 == 1 )
      --v4->Ptr;
    else
      ReleaseSRWLockShared(v4);
  }
  return v7;
}
