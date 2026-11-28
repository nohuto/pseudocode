/*
 * XREFs of ?get_Value@?$SimpleKeyValuePair@PAUHSTRING__@@PAUIInspectable@@U?$DefaultLifetimeTraits@PAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PAUIInspectable@@@4567@$00@Internal@Collections@Foundation@Windows@@UAGJPAPAUIInspectable@@@Z @ 0x102AE350
 * Callers:
 *     <none>
 * Callees:
 *     ?Acquire@?$GitStorageType@UIInspectable@@@detail@XWinRT@@QAEJPAPAUIInspectable@@@Z @ 0x102AB4F2 (-Acquire@-$GitStorageType@UIInspectable@@@detail@XWinRT@@QAEJPAPAUIInspectable@@@Z.c)
 */

int __stdcall Windows::Foundation::Collections::Internal::SimpleKeyValuePair<HSTRING__ *,IInspectable *,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,1>::get_Value(
        int a1,
        _DWORD *a2)
{
  _DWORD v3[2]; // [esp+0h] [ebp-8h] BYREF

  v3[0] = *(_DWORD *)(a1 + 36);
  v3[1] = *(_DWORD *)(a1 + 40);
  return XWinRT::detail::GitStorageType<IInspectable>::Acquire(v3, a2);
}
