/*
 * XREFs of ??$?0$0DK@@StringReference@Internal@Windows@@QAE@AAY0DK@$$CBG@Z @ 0x100ADB1B
 * Callers:
 *     _dynamic_initializer_for__c_XboxGamesBetaAppId__ @ 0x1009B650 (_dynamic_initializer_for__c_XboxGamesBetaAppId__.c)
 * Callees:
 *     <none>
 */

HSTRING *__thiscall Windows::Internal::StringReference::StringReference(
        Windows::Internal::StringReference *this,
        const unsigned __int16 (*a2)[58])
{
  if ( WindowsCreateStringReference(
         L"Microsoft.XboxAppBeta_8wekyb3d8bbwe!Microsoft.XboxAppBeta",
         0x39u,
         &stru_1043C980,
         &dword_1043C97C) < 0 )
    RaiseException(0xC000000D, 1u, 0, 0);
  return &dword_1043C97C;
}
