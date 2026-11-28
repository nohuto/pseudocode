/*
 * XREFs of ?get_Current@SplitIterator@?$NaiveSplitView@PAUHSTRING__@@PAUIInspectable@@U?$DefaultEqualityPredicate@PAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PAUHSTRING__@@@4567@U?$DefaultLifetimeTraits@PAUIInspectable@@@4567@U?$HashMapOptions@PAUHSTRING__@@PAUIInspectable@@U?$DefaultLifetimeTraits@PAUHSTRING__@@@Internal@Collections@Foundation@Windows@@$0A@$00$0A@@4567@@Internal@Collections@Foundation@Windows@@UAGJPAPAU?$IKeyValuePair@PAUHSTRING__@@PAUIInspectable@@@456@@Z @ 0x102AE140
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?EnsureForced@SplitIterator@?$NaiveSplitView@PAUHSTRING__@@PAUIInspectable@@U?$DefaultEqualityPredicate@PAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PAUHSTRING__@@@4567@U?$DefaultLifetimeTraits@PAUIInspectable@@@4567@U?$HashMapOptions@PAUHSTRING__@@PAUIInspectable@@U?$DefaultLifetimeTraits@PAUHSTRING__@@@Internal@Collections@Foundation@Windows@@$0A@$00$0A@@4567@@Internal@Collections@Foundation@Windows@@AAEJXZ @ 0x102ABC77 (-EnsureForced@SplitIterator@-$NaiveSplitView@PAUHSTRING__@@PAUIInspectable@@U-$DefaultEqualityPr.c)
 */

int __stdcall Windows::Foundation::Collections::Internal::NaiveSplitView<HSTRING__ *,IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::HashMapOptions<HSTRING__ *,IInspectable *,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,0,1,0>>::SplitIterator::get_Current(
        int a1,
        int a2)
{
  _DWORD *v2; // eax
  int v3; // esi

  v2 = (_DWORD *)(a1 + 36);
  if ( *(_DWORD *)(a1 + 32) == 1 )
  {
    if ( !*v2 )
      *v2 = -268435456;
  }
  else
  {
    AcquireSRWLockExclusive((PSRWLOCK)(a1 + 36));
  }
  v3 = Windows::Foundation::Collections::Internal::NaiveSplitView<HSTRING__ *,IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::HashMapOptions<HSTRING__ *,IInspectable *,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,0,1,0>>::SplitIterator::EnsureForced((int *)a1);
  if ( v3 >= 0 )
  {
    if ( !*(_DWORD *)(a1 + 44) )
    {
      v3 = -2147483637;
      RoOriginateError(-2147483637, 0);
    }
    if ( v3 >= 0 )
      v3 = (*(int (__thiscall **)(_DWORD, _DWORD, int))(**(_DWORD **)(a1 + 44) + 24))(
             *(_DWORD *)(**(_DWORD **)(a1 + 44) + 24),
             *(_DWORD *)(a1 + 44),
             a2);
  }
  if ( *(_DWORD *)(a1 + 32) == 1 )
    *(_DWORD *)(a1 + 36) += &_ImageBase;
  else
    ReleaseSRWLockExclusive((PSRWLOCK)(a1 + 36));
  return v3;
}
