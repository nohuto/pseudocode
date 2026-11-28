/*
 * XREFs of ?CreateStringFeedbackEngineExternal@Feedback@Internal@Windows@@YG?AV?$unique_ptr@VIStringFeedbackEngineExternal@Feedback@Internal@Windows@@U?$default_delete@VIStringFeedbackEngineExternal@Feedback@Internal@Windows@@@std@@@std@@XZ @ 0x10267778
 * Callers:
 *     ?RuntimeClassInitialize@PublicShellFeedbackBroker@@QAEJXZ @ 0x10266B1A (-RuntimeClassInitialize@PublicShellFeedbackBroker@@QAEJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??1?$ComPtr@UIStringFeedbackEngine@StringFeedback@Feedback@Internal@Windows@@@WRL@Microsoft@@QAE@XZ @ 0x100AEDE0 (--1-$ComPtr@UIStringFeedbackEngine@StringFeedback@Feedback@Internal@Windows@@@WRL@Microsoft@@QAE.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ??2@YAPAXI@Z @ 0x10126D53 (--2@YAPAXI@Z.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x1012E7E6 (-_Throw_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??$ActivateInstance@UIStringFeedbackEngine@StringFeedback@Feedback@Internal@Windows@@@Foundation@Windows@@YGJPAUHSTRING__@@PAPAUIStringFeedbackEngine@StringFeedback@Feedback@Internal@1@@Z @ 0x1013DAF2 (--$ActivateInstance@UIStringFeedbackEngine@StringFeedback@Feedback@Internal@Windows@@@Foundation.c)
 *     ??0StringFeedbackEngineExternal@@QAE@PAUIStringFeedbackEngine@StringFeedback@Feedback@Internal@Windows@@@Z @ 0x1013DE79 (--0StringFeedbackEngineExternal@@QAE@PAUIStringFeedbackEngine@StringFeedback@Feedback@Internal@W.c)
 *     ??$?0$0DO@@HStringReference@Wrappers@WRL@Microsoft@@QAE@AAY0DO@$$CBG@Z @ 0x101E1A34 (--$-0$0DO@@HStringReference@Wrappers@WRL@Microsoft@@QAE@AAY0DO@$$CBG@Z.c)
 */

StringFeedbackEngineExternal **__thiscall Windows::Internal::Feedback::CreateStringFeedbackEngineExternal(
        StringFeedbackEngineExternal **this)
{
  StringFeedbackEngineExternal *v2; // ebx
  HSTRING_HEADER *v3; // eax
  int Reserved1; // esi
  void *v5; // eax
  StringFeedbackEngineExternal *v6; // eax
  unsigned int v8; // [esp+0h] [ebp-40h]
  const char *v9; // [esp+4h] [ebp-3Ch]
  int v10; // [esp+8h] [ebp-38h]
  struct Windows::Internal::Feedback::StringFeedback::IStringFeedbackEngine *v11; // [esp+14h] [ebp-2Ch] BYREF
  HSTRING_HEADER v12; // [esp+18h] [ebp-28h] BYREF
  int v13; // [esp+3Ch] [ebp-4h]
  void *retaddr; // [esp+44h] [ebp+4h]

  v2 = 0;
  v11 = 0;
  v13 = 0;
  v3 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
         &v12,
         (const WCHAR *)L"Windows.Internal.Feedback.StringFeedback.StringFeedbackEngine");
  LOBYTE(v13) = 1;
  Reserved1 = (int)v3[1].Reserved.Reserved1;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v11);
  v5 = (void *)Windows::Foundation::ActivateInstance<Windows::Internal::Feedback::StringFeedback::IStringFeedbackEngine>(
                 Reserved1,
                 &v11);
  if ( (int)v5 < 0 )
  {
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\feedback\\lib\\stringfeedbackengineexternal.cpp",
      v5,
      v8,
      v9,
      v10);
    JUMPOUT(0x10267805);
  }
  LOBYTE(v13) = 0;
  v6 = (StringFeedbackEngineExternal *)operator new(0x30u);
  LOBYTE(v13) = 2;
  if ( v6 )
    v2 = StringFeedbackEngineExternal::StringFeedbackEngineExternal(v6, v11);
  *this = v2;
  Microsoft::WRL::ComPtr<Windows::Internal::Feedback::StringFeedback::IStringFeedbackEngine>::~ComPtr<Windows::Internal::Feedback::StringFeedback::IStringFeedbackEngine>((int *)&v11);
  return this;
}
