/*
 * XREFs of ??$?0$0DO@@HStringReference@Wrappers@WRL@Microsoft@@QAE@AAY0DO@$$CBG@Z @ 0x101E1A34
 * Callers:
 *     ?CreateStringFeedbackEngineExternal@Feedback@Internal@Windows@@YG?AV?$unique_ptr@VIStringFeedbackEngineExternal@Feedback@Internal@Windows@@U?$default_delete@VIStringFeedbackEngineExternal@Feedback@Internal@Windows@@@std@@@std@@XZ @ 0x10267778 (-CreateStringFeedbackEngineExternal@Feedback@Internal@Windows@@YG-AV-$unique_ptr@VIStringFeedbac.c)
 * Callees:
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z @ 0x100B0FA1 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z.c)
 */

HSTRING_HEADER *__thiscall Microsoft::WRL::Wrappers::HStringReference::HStringReference(
        HSTRING_HEADER *this,
        const WCHAR *sourceString)
{
  this[1].Reserved.Reserved1 = 0;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(this, sourceString, 0x3Eu, 0x3Du);
  return this;
}
