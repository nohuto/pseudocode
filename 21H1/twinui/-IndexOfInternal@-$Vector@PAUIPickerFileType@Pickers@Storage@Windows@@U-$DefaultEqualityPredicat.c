/*
 * XREFs of ?IndexOfInternal@?$Vector@PAUIPickerFileType@Pickers@Storage@Windows@@U?$DefaultEqualityPredicate@PAUIPickerFileType@Pickers@Storage@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@PAUIPickerFileType@Pickers@Storage@Windows@@@6784@U?$DefaultVectorOptions@PAUIPickerFileType@Pickers@Storage@Windows@@@6784@@Internal@Collections@Foundation@Windows@@AAEJPAPAUIPickerFileType@Pickers@Storage@5@IPAU6785@PAIPAE@Z @ 0x1033267B
 * Callers:
 *     ?IndexOf@?$Vector@PAUIPickerFileType@Pickers@Storage@Windows@@U?$DefaultEqualityPredicate@PAUIPickerFileType@Pickers@Storage@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@PAUIPickerFileType@Pickers@Storage@Windows@@@6784@U?$DefaultVectorOptions@PAUIPickerFileType@Pickers@Storage@Windows@@@6784@@Internal@Collections@Foundation@Windows@@UAGJPAUIPickerFileType@Pickers@Storage@5@PAIPAE@Z @ 0x10332530 (-IndexOf@-$Vector@PAUIPickerFileType@Pickers@Storage@Windows@@U-$DefaultEqualityPredicate@PAUIPi.c)
 * Callees:
 *     ??$?RUIFeedbackItem@Feedback@Internal@Windows@@@InterfaceEquals@XWinRT@@QBEJPAUIFeedbackItem@Feedback@Internal@Windows@@0PA_N@Z @ 0x1025FF14 (--$-RUIFeedbackItem@Feedback@Internal@Windows@@@InterfaceEquals@XWinRT@@QBEJPAUIFeedbackItem@Fee.c)
 */

int __stdcall Windows::Foundation::Collections::Internal::Vector<Windows::Storage::Pickers::IPickerFileType *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Storage::Pickers::IPickerFileType *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Storage::Pickers::IPickerFileType *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::Storage::Pickers::IPickerFileType *>>::IndexOfInternal(
        int a1,
        unsigned int a2,
        _DWORD **a3,
        _DWORD *a4,
        _BYTE *a5)
{
  int v5; // ecx
  int v6; // esi
  bool v8; // [esp+7h] [ebp-1h] BYREF

  v5 = 0;
  v6 = 0;
  v8 = 0;
  if ( a2 )
  {
    while ( v5 >= 0 )
    {
      v5 = XWinRT::InterfaceEquals::operator()<Windows::Internal::Feedback::IFeedbackItem>(
             a3,
             *(_DWORD ***)(a1 + 4 * v6),
             &v8);
      if ( v5 >= 0 && v8 )
      {
        *a5 = 1;
        *a4 = v6;
        return v5;
      }
      if ( ++v6 >= a2 )
        return v5;
    }
  }
  return v5;
}
