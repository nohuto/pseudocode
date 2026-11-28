/*
 * XREFs of ??$?0$0CO@@StringReference@Internal@Windows@@QAE@AAY0CO@$$CBG@Z @ 0x10312EBF
 * Callers:
 *     ?EnsureApplicationActivated@ComponentUIHostedActivationManager@@AAEJXZ @ 0x1031476B (-EnsureApplicationActivated@ComponentUIHostedActivationManager@@AAEJXZ.c)
 * Callees:
 *     <none>
 */

HSTRING *__thiscall Windows::Internal::StringReference::StringReference(
        HSTRING *string,
        const unsigned __int16 (*a2)[46])
{
  if ( WindowsCreateStringReference(
         L"Windows.ApplicationModel.Core.CoreApplication",
         0x2Du,
         (HSTRING_HEADER *)(string + 1),
         string) < 0 )
    RaiseException(0xC000000D, 1u, 0, 0);
  return string;
}
