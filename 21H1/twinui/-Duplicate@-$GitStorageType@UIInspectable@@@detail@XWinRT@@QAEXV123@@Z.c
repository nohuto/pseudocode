/*
 * XREFs of ?Duplicate@?$GitStorageType@UIInspectable@@@detail@XWinRT@@QAEXV123@@Z @ 0x100AFB97
 * Callers:
 *     ?Lookup@?$HashMap@PAUHSTRING__@@PAUIInspectable@@U?$DefaultHash@PAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultEqualityPredicate@PAUHSTRING__@@@4567@U?$DefaultLifetimeTraits@PAUHSTRING__@@@4567@U?$DefaultLifetimeTraits@PAUIInspectable@@@4567@U?$HashMapOptions@PAUHSTRING__@@PAUIInspectable@@U?$DefaultLifetimeTraits@PAUHSTRING__@@@Internal@Collections@Foundation@Windows@@$0A@$00$0A@@4567@@Internal@Collections@Foundation@Windows@@UAGJPAUHSTRING__@@PAPAUIInspectable@@@Z @ 0x100B0900 (-Lookup@-$HashMap@PAUHSTRING__@@PAUIInspectable@@U-$DefaultHash@PAUHSTRING__@@@Internal@Collecti.c)
 *     ?Initialize@?$SimpleKeyValuePair@PAUHSTRING__@@PAUIInspectable@@U?$DefaultLifetimeTraits@PAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PAUIInspectable@@@4567@$00@Internal@Collections@Foundation@Windows@@AAEJABQAUHSTRING__@@ABV?$GitStorageType@UIInspectable@@@detail@XWinRT@@@Z @ 0x102ACEAF (-Initialize@-$SimpleKeyValuePair@PAUHSTRING__@@PAUIInspectable@@U-$DefaultLifetimeTraits@PAUHSTR.c)
 * Callees:
 *     ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$IVectorView@N@Collections@Foundation@Windows@@U?$IIterable@N@567@VFtmBase@23@@Details@WRL@Microsoft@@UAGKXZ @ 0x100B08C0 (-AddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U-$IVectorView@N@Co.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

char __thiscall XWinRT::detail::GitStorageType<IInspectable>::Duplicate(
        _BYTE *this,
        volatile signed __int32 *a2,
        char a3)
{
  char result; // al
  int (__thiscall *v4)(_DWORD, volatile signed __int32 *); // esi

  result = a3;
  this[4] = a3;
  if ( a3 )
  {
    result = (char)a2;
    *(_DWORD *)this = a2;
    _InterlockedIncrement(a2);
  }
  else
  {
    *(_DWORD *)this = a2;
    if ( a2 )
    {
      v4 = *(int (__thiscall **)(_DWORD, volatile signed __int32 *))(*a2 + 4);
      if ( (char *)v4 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Foundation::Collections::IVectorView<double>,Windows::Foundation::Collections::IIterable<double>,Microsoft::WRL::FtmBase>::AddRef )
        return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Foundation::Collections::IVectorView<double>,Windows::Foundation::Collections::IIterable<double>,Microsoft::WRL::FtmBase>::AddRef(a2);
      else
        return v4(*(_DWORD *)(*a2 + 4), a2);
    }
  }
  return result;
}
