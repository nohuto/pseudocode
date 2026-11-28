/*
 * XREFs of ?MoveNext@ChunkElementIterator@?$NaiveSplitView@PAUHSTRING__@@PAUIInspectable@@U?$DefaultEqualityPredicate@PAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PAUHSTRING__@@@4567@U?$DefaultLifetimeTraits@PAUIInspectable@@@4567@U?$HashMapOptions@PAUHSTRING__@@PAUIInspectable@@U?$DefaultLifetimeTraits@PAUHSTRING__@@@Internal@Collections@Foundation@Windows@@$0A@$00$0A@@4567@@Internal@Collections@Foundation@Windows@@UAGJPAE@Z @ 0x102AD3A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall Windows::Foundation::Collections::Internal::NaiveSplitView<HSTRING__ *,IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::HashMapOptions<HSTRING__ *,IInspectable *,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,0,1,0>>::ChunkElementIterator::MoveNext(
        int a1,
        bool *a2)
{
  int v2; // ebx
  unsigned int v3; // eax
  int v4; // esi
  unsigned int v5; // eax

  v2 = 0;
  *a2 = 0;
  v3 = *(_DWORD *)(a1 + 36);
  v4 = *(_DWORD *)(a1 + 32);
  if ( v3 >= *(_DWORD *)(v4 + 8) )
  {
    v2 = -2147483637;
    RoOriginateError(-2147483637, 0);
  }
  else
  {
    v5 = v3 + 1;
    *(_DWORD *)(a1 + 36) = v5;
    *a2 = v5 < *(_DWORD *)(v4 + 8);
  }
  return v2;
}
