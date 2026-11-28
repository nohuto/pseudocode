/*
 * XREFs of ?get_Size@?$HashMap@PAUHSTRING__@@PAUIInspectable@@U?$DefaultHash@PAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultEqualityPredicate@PAUHSTRING__@@@4567@U?$DefaultLifetimeTraits@PAUHSTRING__@@@4567@U?$DefaultLifetimeTraits@PAUIInspectable@@@4567@U?$HashMapOptions@PAUHSTRING__@@PAUIInspectable@@U?$DefaultLifetimeTraits@PAUHSTRING__@@@Internal@Collections@Foundation@Windows@@$0A@$00$0A@@4567@@Internal@Collections@Foundation@Windows@@UAGJPAI@Z @ 0x102AE280
 * Callers:
 *     <none>
 * Callees:
 *     ?EnsureInitialized@?$HashMap@PAUHSTRING__@@PAUIInspectable@@U?$DefaultHash@PAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultEqualityPredicate@PAUHSTRING__@@@4567@U?$DefaultLifetimeTraits@PAUHSTRING__@@@4567@U?$DefaultLifetimeTraits@PAUIInspectable@@@4567@U?$HashMapOptions@PAUHSTRING__@@PAUIInspectable@@U?$DefaultLifetimeTraits@PAUHSTRING__@@@Internal@Collections@Foundation@Windows@@$0A@$00$0A@@4567@@Internal@Collections@Foundation@Windows@@ABEJXZ @ 0x100B0AC9 (-EnsureInitialized@-$HashMap@PAUHSTRING__@@PAUIInspectable@@U-$DefaultHash@PAUHSTRING__@@@Intern.c)
 */

int __stdcall Windows::Foundation::Collections::Internal::HashMap<HSTRING__ *,IInspectable *,Windows::Foundation::Collections::Internal::DefaultHash<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::HashMapOptions<HSTRING__ *,IInspectable *,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,0,1,0>>::get_Size(
        int a1,
        _DWORD *a2)
{
  int v2; // edi
  int *v3; // ecx

  *a2 = 0;
  v2 = Windows::Foundation::Collections::Internal::HashMap<HSTRING__ *,IInspectable *,Windows::Foundation::Collections::Internal::DefaultHash<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::HashMapOptions<HSTRING__ *,IInspectable *,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,0,1,0>>::EnsureInitialized((_BYTE *)a1);
  if ( v2 >= 0 )
  {
    v3 = (int *)(a1 + 96);
    if ( *(_DWORD *)(a1 + 92) == 1 )
    {
      if ( *v3 >= 0 )
        ++*v3;
    }
    else
    {
      AcquireSRWLockShared((PSRWLOCK)(a1 + 96));
    }
    v2 = 0;
    *a2 = *(_DWORD *)(a1 + 44);
    if ( a1 != -92 )
    {
      if ( *(_DWORD *)(a1 + 92) == 1 )
        --*(_DWORD *)(a1 + 96);
      else
        ReleaseSRWLockShared((PSRWLOCK)(a1 + 96));
    }
  }
  return v2;
}
