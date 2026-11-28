/*
 * XREFs of ??_E?$SimpleKeyValuePair@PAUHSTRING__@@PAUIInspectable@@U?$DefaultLifetimeTraits@PAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PAUIInspectable@@@4567@$00@Internal@Collections@Foundation@Windows@@UAEPAXI@Z @ 0x102AB330
 * Callers:
 *     <none>
 * Callees:
 *     ?Destroy@?$GitStorageType@UIInspectable@@@detail@XWinRT@@QAEXXZ @ 0x100A6C7D (-Destroy@-$GitStorageType@UIInspectable@@@detail@XWinRT@@QAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??1?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$IIterator@PAU?$IKeyValuePair@PAUHSTRING__@@PAUIInspectable@@@Collections@Foundation@Windows@@@Collections@Foundation@Windows@@VFtmBase@23@@Details@WRL@Microsoft@@UAE@XZ @ 0x10260ACD (--1-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U-$IIterator@PAU-$IKeyVa.c)
 */

int __thiscall Windows::Foundation::Collections::Internal::SimpleKeyValuePair<HSTRING__ *,IInspectable *,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,1>::`vector deleting destructor'(
        int this,
        char a2)
{
  XWinRT::detail::GitStorageType<IInspectable>::Destroy((_BYTE *)(this + 36));
  WindowsDeleteString(*(HSTRING *)(this + 32));
  *(_DWORD *)(this + 32) = 0;
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Foundation::Collections::IIterator<Windows::Foundation::Collections::IKeyValuePair<HSTRING__ *,IInspectable *> *>,Microsoft::WRL::FtmBase>::~RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Foundation::Collections::IIterator<Windows::Foundation::Collections::IKeyValuePair<HSTRING__ *,IInspectable *> *>,Microsoft::WRL::FtmBase>((int *)this);
  if ( (a2 & 1) != 0 )
    operator delete((void *)this);
  return this;
}
