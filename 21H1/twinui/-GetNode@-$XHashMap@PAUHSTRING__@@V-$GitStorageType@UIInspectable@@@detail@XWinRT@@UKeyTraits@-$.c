/*
 * XREFs of ?GetNode@?$XHashMap@PAUHSTRING__@@V?$GitStorageType@UIInspectable@@@detail@XWinRT@@UKeyTraits@?$HashMap@PAUHSTRING__@@PAUIInspectable@@U?$DefaultHash@PAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultEqualityPredicate@PAUHSTRING__@@@4567@U?$DefaultLifetimeTraits@PAUHSTRING__@@@4567@U?$DefaultLifetimeTraits@PAUIInspectable@@@4567@U?$HashMapOptions@PAUHSTRING__@@PAUIInspectable@@U?$DefaultLifetimeTraits@PAUHSTRING__@@@Internal@Collections@Foundation@Windows@@$0A@$00$0A@@4567@@Internal@Collections@Foundation@Windows@@V?$CElementTraits@V?$GitStorageType@UIInspectable@@@detail@XWinRT@@@4@@XWinRT@@ABEJABQAUHSTRING__@@AAI1AAPAVCNode@12@PAPAV412@@Z @ 0x100B0A02
 * Callers:
 *     ?SetAt@?$XHashMap@PAUHSTRING__@@V?$GitStorageType@UIInspectable@@@detail@XWinRT@@UKeyTraits@?$HashMap@PAUHSTRING__@@PAUIInspectable@@U?$DefaultHash@PAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultEqualityPredicate@PAUHSTRING__@@@4567@U?$DefaultLifetimeTraits@PAUHSTRING__@@@4567@U?$DefaultLifetimeTraits@PAUIInspectable@@@4567@U?$HashMapOptions@PAUHSTRING__@@PAUIInspectable@@U?$DefaultLifetimeTraits@PAUHSTRING__@@@Internal@Collections@Foundation@Windows@@$0A@$00$0A@@4567@@Internal@Collections@Foundation@Windows@@V?$CElementTraits@V?$GitStorageType@UIInspectable@@@detail@XWinRT@@@4@@XWinRT@@QAEJABQAUHSTRING__@@ABV?$GitStorageType@UIInspectable@@@detail@2@PAPAUTXPOSITION@2@@Z @ 0x100AF50D (-SetAt@-$XHashMap@PAUHSTRING__@@V-$GitStorageType@UIInspectable@@@detail@XWinRT@@UKeyTraits@-$Ha.c)
 *     ?Lookup@?$XHashMap@PAUHSTRING__@@V?$GitStorageType@UIInspectable@@@detail@XWinRT@@UKeyTraits@?$HashMap@PAUHSTRING__@@PAUIInspectable@@U?$DefaultHash@PAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultEqualityPredicate@PAUHSTRING__@@@4567@U?$DefaultLifetimeTraits@PAUHSTRING__@@@4567@U?$DefaultLifetimeTraits@PAUIInspectable@@@4567@U?$HashMapOptions@PAUHSTRING__@@PAUIInspectable@@U?$DefaultLifetimeTraits@PAUHSTRING__@@@Internal@Collections@Foundation@Windows@@$0A@$00$0A@@4567@@Internal@Collections@Foundation@Windows@@V?$CElementTraits@V?$GitStorageType@UIInspectable@@@detail@XWinRT@@@4@@XWinRT@@QAEJABQAUHSTRING__@@PAPAVCPair@12@@Z @ 0x100B09D0 (-Lookup@-$XHashMap@PAUHSTRING__@@V-$GitStorageType@UIInspectable@@@detail@XWinRT@@UKeyTraits@-$H.c)
 * Callees:
 *     ??RStringHash@XWinRT@@QBEJPAUHSTRING__@@PAI@Z @ 0x100B0A83 (--RStringHash@XWinRT@@QBEJPAUHSTRING__@@PAI@Z.c)
 *     ??RStringEquals@XWinRT@@QBEJPAUHSTRING__@@0PA_N@Z @ 0x100B0ADA (--RStringEquals@XWinRT@@QBEJPAUHSTRING__@@0PA_N@Z.c)
 */

int __thiscall XWinRT::XHashMap<HSTRING__ *,XWinRT::detail::GitStorageType<IInspectable>,Windows::Foundation::Collections::Internal::HashMap<HSTRING__ *,IInspectable *,Windows::Foundation::Collections::Internal::DefaultHash<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::HashMapOptions<HSTRING__ *,IInspectable *,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,0,1,0>>::KeyTraits,XWinRT::CElementTraits<XWinRT::detail::GitStorageType<IInspectable>>>::GetNode(
        _DWORD *this,
        HSTRING *a2,
        int *a3,
        _DWORD *a4,
        _DWORD *a5,
        _DWORD *a6)
{
  int result; // eax
  int v8; // edx
  int v9; // esi
  int v10; // ebx
  int v11; // esi
  int var1; // [esp+Bh] [ebp-1h] BYREF

  result = XWinRT::StringHash::operator()(*a2, (int)a4);
  if ( result >= 0 )
  {
    v8 = *a4 % this[3];
    v9 = this[1];
    *a3 = v8;
    if ( v9 )
    {
      v10 = 0;
      v11 = *(_DWORD *)(v9 + 4 * v8);
      *a5 = 0;
      while ( v11 )
      {
        if ( *(_DWORD *)(v11 + 16) == *a4 )
        {
          result = XWinRT::StringEquals::operator()(*(HSTRING *)v11, *a2, (int)&var1);
          if ( result < 0 )
            return result;
          if ( (_BYTE)var1 )
          {
            *a5 = v10;
            *a6 = v11;
            return 0;
          }
        }
        v10 = v11;
        v11 = *(_DWORD *)(v11 + 12);
      }
    }
    *a6 = 0;
    return 0;
  }
  return result;
}
