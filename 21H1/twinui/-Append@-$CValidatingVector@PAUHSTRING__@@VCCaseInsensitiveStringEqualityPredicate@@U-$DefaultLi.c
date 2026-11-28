/*
 * XREFs of ?Append@?$CValidatingVector@PAUHSTRING__@@VCCaseInsensitiveStringEqualityPredicate@@U?$DefaultLifetimeTraits@PAUHSTRING__@@@Internal@Collections@Foundation@Windows@@@@UAGJPAUHSTRING__@@@Z @ 0x103B0450
 * Callers:
 *     ?s_InitializePickerParams@CStorageLibraryUI@@CGJPAUIShellItem@@PAVCPickerParameters@@@Z @ 0x103B3FB3 (-s_InitializePickerParams@CStorageLibraryUI@@CGJPAUIShellItem@@PAVCPickerParameters@@@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?InsertAtInternal@?$Vector@PAUHSTRING__@@VCCaseInsensitiveStringEqualityPredicate@@U?$DefaultLifetimeTraits@PAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$VectorOptions@PAUHSTRING__@@$0A@$00$0A@@4567@@Internal@Collections@Foundation@Windows@@AAEJIPAUHSTRING__@@_N@Z @ 0x103B1A79 (-InsertAtInternal@-$Vector@PAUHSTRING__@@VCCaseInsensitiveStringEqualityPredicate@@U-$DefaultLif.c)
 */

int __stdcall CValidatingVector<HSTRING__ *,CCaseInsensitiveStringEqualityPredicate,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>>::Append(
        _DWORD *a1,
        int a2)
{
  int result; // eax

  result = (*(int (__thiscall **)(_DWORD *, int))(*a1 + 72))(a1, a2);
  if ( result >= 0 )
    return Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,CCaseInsensitiveStringEqualityPredicate,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,0,1,0>>::InsertAtInternal(
             a1[7],
             0,
             a2,
             1);
  return result;
}
