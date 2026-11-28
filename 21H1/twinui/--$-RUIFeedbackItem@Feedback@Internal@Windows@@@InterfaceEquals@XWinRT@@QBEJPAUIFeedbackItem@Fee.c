/*
 * XREFs of ??$?RUIFeedbackItem@Feedback@Internal@Windows@@@InterfaceEquals@XWinRT@@QBEJPAUIFeedbackItem@Feedback@Internal@Windows@@0PA_N@Z @ 0x1025FF14
 * Callers:
 *     ?IndexOfInternal@?$Vector@PAVFeedbackItem@Feedback@Internal@Windows@@U?$DefaultEqualityPredicate@PAVFeedbackItem@Feedback@Internal@Windows@@@3Collections@Foundation@4@U?$DefaultLifetimeTraits@PAVFeedbackItem@Feedback@Internal@Windows@@@3674@U?$VectorOptions@PAVFeedbackItem@Feedback@Internal@Windows@@$0A@$00$0A@@3674@@Internal@Collections@Foundation@Windows@@AAEJPAV?$GitStorageType@UIFeedbackItem@Feedback@Internal@Windows@@@detail@XWinRT@@IPAUIFeedbackItem@Feedback@25@PAIPAE@Z @ 0x10261E02 (-IndexOfInternal@-$Vector@PAVFeedbackItem@Feedback@Internal@Windows@@U-$DefaultEqualityPredicate.c)
 *     ?IndexOfInternal@?$Vector@PAUIUnknown@@U?$DefaultEqualityPredicate@PAUIUnknown@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PAUIUnknown@@@3456@U?$VectorOptions@PAUIUnknown@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@AAEJPAV?$GitStorageType@UIUnknown@@@detail@XWinRT@@IPAUIUnknown@@PAIPAE@Z @ 0x10264AE2 (-IndexOfInternal@-$Vector@PAUIUnknown@@U-$DefaultEqualityPredicate@PAUIUnknown@@@Internal@Collec.c)
 *     ?IndexOfInternal@?$Vector@PAVJumpListItem@StartScreen@UI@Windows@@U?$DefaultEqualityPredicate@PAVJumpListItem@StartScreen@UI@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@PAVJumpListItem@StartScreen@UI@Windows@@@6784@U?$VectorOptions@PAVJumpListItem@StartScreen@UI@Windows@@$0A@$00$0A@@6784@@Internal@Collections@Foundation@Windows@@AAEJPAV?$GitStorageType@UIJumpListItem@StartScreen@UI@Windows@@@detail@XWinRT@@IPAUIJumpListItem@StartScreen@UI@5@PAIPAE@Z @ 0x102ACD32 (-IndexOfInternal@-$Vector@PAVJumpListItem@StartScreen@UI@Windows@@U-$DefaultEqualityPredicate@PA.c)
 *     ?IndexOfInternal@?$Vector@PAUIPickerFileType@Pickers@Storage@Windows@@U?$DefaultEqualityPredicate@PAUIPickerFileType@Pickers@Storage@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@PAUIPickerFileType@Pickers@Storage@Windows@@@6784@U?$DefaultVectorOptions@PAUIPickerFileType@Pickers@Storage@Windows@@@6784@@Internal@Collections@Foundation@Windows@@AAEJPAPAUIPickerFileType@Pickers@Storage@5@IPAU6785@PAIPAE@Z @ 0x1033267B (-IndexOfInternal@-$Vector@PAUIPickerFileType@Pickers@Storage@Windows@@U-$DefaultEqualityPredicat.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ @ 0x100C91AE (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

int __stdcall XWinRT::InterfaceEquals::operator()<Windows::Internal::Feedback::IFeedbackItem>(
        _DWORD **a1,
        _DWORD **a2,
        bool *a3)
{
  int result; // eax
  int v4; // [esp+10h] [ebp-18h]
  int v5; // [esp+14h] [ebp-14h] BYREF
  int v6[3]; // [esp+18h] [ebp-10h] BYREF
  int v7; // [esp+24h] [ebp-4h]

  result = 0;
  *a3 = 0;
  if ( a1 == a2 )
  {
    *a3 = 1;
  }
  else if ( a1 && a2 )
  {
    v5 = 0;
    v7 = 1;
    v6[0] = 0;
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v5);
    v4 = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, int *))**a1)(
           **a1,
           a1,
           &_GUID_00000000_0000_0000_c000_000000000046,
           &v5);
    if ( v4 >= 0 )
    {
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(v6);
      v4 = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, int *))**a2)(
             **a2,
             a2,
             &_GUID_00000000_0000_0000_c000_000000000046,
             v6);
      if ( v4 >= 0 )
        *a3 = v5 == v6[0];
    }
    LOBYTE(v7) = 0;
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(v6);
    v7 = -1;
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v5);
    return v4;
  }
  return result;
}
