/*
 * XREFs of ?Attach@?$PresentationReference@V?$GitStorageType@UIUnknown@@@detail@XWinRT@@PAUIUnknown@@U?$DefaultLifetimeTraits@PAUIUnknown@@@Internal@Collections@Foundation@Windows@@@detail@XWinRT@@QAEJABV?$GitStorageType@UIUnknown@@@23@@Z @ 0x10263E38
 * Callers:
 *     ?IndexOfInternal@?$Vector@PAUIUnknown@@U?$DefaultEqualityPredicate@PAUIUnknown@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PAUIUnknown@@@3456@U?$VectorOptions@PAUIUnknown@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@AAEJPAV?$GitStorageType@UIUnknown@@@detail@XWinRT@@IPAUIUnknown@@PAIPAE@Z @ 0x10264AE2 (-IndexOfInternal@-$Vector@PAUIUnknown@@U-$DefaultEqualityPredicate@PAUIUnknown@@@Internal@Collec.c)
 * Callees:
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ @ 0x100AB0F6 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Localize@ReferencedGitCookie@?$GitStorageType@UIUnknown@@@detail@XWinRT@@QAEJPAPAUIUnknown@@@Z @ 0x10264E70 (-Localize@ReferencedGitCookie@-$GitStorageType@UIUnknown@@@detail@XWinRT@@QAEJPAPAUIUnknown@@@Z.c)
 */

int __thiscall XWinRT::detail::PresentationReference<XWinRT::detail::GitStorageType<IUnknown>,IUnknown *,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IUnknown *>>::Attach(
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
    v3 = XWinRT::detail::GitStorageType<IUnknown>::ReferencedGitCookie::Localize(&v6);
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
