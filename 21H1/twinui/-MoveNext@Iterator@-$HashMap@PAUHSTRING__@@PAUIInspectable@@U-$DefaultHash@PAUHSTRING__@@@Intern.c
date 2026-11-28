/*
 * XREFs of ?MoveNext@Iterator@?$HashMap@PAUHSTRING__@@PAUIInspectable@@U?$DefaultHash@PAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultEqualityPredicate@PAUHSTRING__@@@4567@U?$DefaultLifetimeTraits@PAUHSTRING__@@@4567@U?$DefaultLifetimeTraits@PAUIInspectable@@@4567@U?$HashMapOptions@PAUHSTRING__@@PAUIInspectable@@U?$DefaultLifetimeTraits@PAUHSTRING__@@@Internal@Collections@Foundation@Windows@@$0A@$00$0A@@4567@@Internal@Collections@Foundation@Windows@@UAGJPAE@Z @ 0x102AD3E0
 * Callers:
 *     <none>
 * Callees:
 *     ?FindNextNode@?$XHashMap@PAUHSTRING__@@V?$GitStorageType@UIInspectable@@@detail@XWinRT@@UKeyTraits@?$HashMap@PAUHSTRING__@@PAUIInspectable@@U?$DefaultHash@PAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultEqualityPredicate@PAUHSTRING__@@@4567@U?$DefaultLifetimeTraits@PAUHSTRING__@@@4567@U?$DefaultLifetimeTraits@PAUIInspectable@@@4567@U?$HashMapOptions@PAUHSTRING__@@PAUIInspectable@@U?$DefaultLifetimeTraits@PAUHSTRING__@@@Internal@Collections@Foundation@Windows@@$0A@$00$0A@@4567@@Internal@Collections@Foundation@Windows@@V?$CElementTraits@V?$GitStorageType@UIInspectable@@@detail@XWinRT@@@4@@XWinRT@@ABEPAVCNode@12@PAV312@@Z @ 0x100A6AFD (-FindNextNode@-$XHashMap@PAUHSTRING__@@V-$GitStorageType@UIInspectable@@@detail@XWinRT@@UKeyTrai.c)
 *     ?EnsureVersionMatches@Iterator@?$HashMap@PAUHSTRING__@@PAUIInspectable@@U?$DefaultHash@PAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultEqualityPredicate@PAUHSTRING__@@@4567@U?$DefaultLifetimeTraits@PAUHSTRING__@@@4567@U?$DefaultLifetimeTraits@PAUIInspectable@@@4567@U?$HashMapOptions@PAUHSTRING__@@PAUIInspectable@@U?$DefaultLifetimeTraits@PAUHSTRING__@@@Internal@Collections@Foundation@Windows@@$0A@$00$0A@@4567@@Internal@Collections@Foundation@Windows@@AAEJXZ @ 0x102ABD57 (-EnsureVersionMatches@Iterator@-$HashMap@PAUHSTRING__@@PAUIInspectable@@U-$DefaultHash@PAUHSTRIN.c)
 */

int __stdcall Windows::Foundation::Collections::Internal::HashMap<HSTRING__ *,IInspectable *,Windows::Foundation::Collections::Internal::DefaultHash<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::HashMapOptions<HSTRING__ *,IInspectable *,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,0,1,0>>::Iterator::MoveNext(
        _DWORD *a1,
        bool *a2)
{
  _DWORD *v2; // esi
  RTL_SRWLOCK *v3; // edi
  int v4; // ebx
  int NextNode; // eax

  *a2 = 0;
  v2 = (_DWORD *)(a1[8] + 92);
  v3 = (RTL_SRWLOCK *)(a1[8] + 96);
  if ( *v2 == 1 )
  {
    if ( (int)v3->Ptr >= 0 )
      ++v3->Ptr;
  }
  else
  {
    AcquireSRWLockShared((PSRWLOCK)(a1[8] + 96));
  }
  v4 = Windows::Foundation::Collections::Internal::HashMap<HSTRING__ *,IInspectable *,Windows::Foundation::Collections::Internal::DefaultHash<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::HashMapOptions<HSTRING__ *,IInspectable *,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,0,1,0>>::Iterator::EnsureVersionMatches(a1);
  if ( v4 >= 0 )
  {
    if ( a1[9] )
    {
      NextNode = XWinRT::XHashMap<HSTRING__ *,XWinRT::detail::GitStorageType<IInspectable>,Windows::Foundation::Collections::Internal::HashMap<HSTRING__ *,IInspectable *,Windows::Foundation::Collections::Internal::DefaultHash<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::HashMapOptions<HSTRING__ *,IInspectable *,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,0,1,0>>::KeyTraits,XWinRT::CElementTraits<XWinRT::detail::GitStorageType<IInspectable>>>::FindNextNode(
                   (_DWORD *)(a1[8] + 36),
                   a1[9]);
      a1[9] = NextNode;
      *a2 = NextNode != 0;
    }
    else
    {
      v4 = -2147483637;
      RoOriginateError(-2147483637, 0);
    }
  }
  if ( v2 )
  {
    if ( *v2 == 1 )
      --v3->Ptr;
    else
      ReleaseSRWLockShared(v3);
  }
  return v4;
}
