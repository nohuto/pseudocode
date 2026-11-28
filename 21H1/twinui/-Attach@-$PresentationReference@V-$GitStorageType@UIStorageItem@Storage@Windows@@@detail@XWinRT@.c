/*
 * XREFs of ?Attach@?$PresentationReference@V?$GitStorageType@UIStorageItem@Storage@Windows@@@detail@XWinRT@@PAUIStorageItem@Storage@Windows@@U?$DefaultLifetimeTraits@PAUIStorageItem@Storage@Windows@@@Internal@Collections@Foundation@6@@detail@XWinRT@@QAEJABV?$GitStorageType@UIStorageItem@Storage@Windows@@@23@@Z @ 0x103F9758
 * Callers:
 *     ?IndexOfInternal@?$Vector@PAUIStorageItem@Storage@Windows@@U?$DefaultEqualityPredicate@PAUIStorageItem@Storage@Windows@@@Internal@Collections@Foundation@3@U?$DefaultLifetimeTraits@PAUIStorageItem@Storage@Windows@@@5673@U?$VectorOptions@PAUIStorageItem@Storage@Windows@@$0A@$00$0A@@5673@@Internal@Collections@Foundation@Windows@@AAEJPAV?$GitStorageType@UIStorageItem@Storage@Windows@@@detail@XWinRT@@IPAUIStorageItem@Storage@5@PAIPAE@Z @ 0x103FA7B5 (-IndexOfInternal@-$Vector@PAUIStorageItem@Storage@Windows@@U-$DefaultEqualityPredicate@PAUIStora.c)
 * Callees:
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ @ 0x100AB0F6 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Localize@ReferencedGitCookie@?$GitStorageType@UIStorageItem@Storage@Windows@@@detail@XWinRT@@QAEJPAPAUIStorageItem@Storage@Windows@@@Z @ 0x103FAF4A (-Localize@ReferencedGitCookie@-$GitStorageType@UIStorageItem@Storage@Windows@@@detail@XWinRT@@QA.c)
 */

int __thiscall XWinRT::detail::PresentationReference<XWinRT::detail::GitStorageType<Windows::Storage::IStorageItem>,Windows::Storage::IStorageItem *,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Storage::IStorageItem *>>::Attach(
        _DWORD *this,
        int *a2)
{
  int v2; // esi
  int v3; // edi
  int v6; // [esp+Ch] [ebp-4h] BYREF

  v2 = *a2;
  v3 = 0;
  if ( *((_BYTE *)a2 + 4) )
  {
    v3 = XWinRT::detail::GitStorageType<Windows::Storage::IStorageItem>::ReferencedGitCookie::Localize(&v6);
  }
  else
  {
    v6 = *a2;
    if ( !v2 )
    {
LABEL_7:
      CPropertyStoreHelperBase<IPropertyStore>::ClearPropertyStore(this);
      *this = v2;
      return v3;
    }
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v2 + 4))(*(_DWORD *)(*(_DWORD *)v2 + 4), v2);
  }
  if ( v3 >= 0 )
  {
    v2 = v6;
    goto LABEL_7;
  }
  return v3;
}
