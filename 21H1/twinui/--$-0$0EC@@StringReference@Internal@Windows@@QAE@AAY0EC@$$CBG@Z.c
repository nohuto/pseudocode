/*
 * XREFs of ??$?0$0EC@@StringReference@Internal@Windows@@QAE@AAY0EC@$$CBG@Z @ 0x1025A3A1
 * Callers:
 *     ?ActivateExtensionForExperienceWithPropertySetAndPlugin@@YGJPBG0U_GUID@@PAUIInspectable@@0PAUIPropertySet@Collections@Foundation@Windows@@W4ActivateApplicationForExperienceOptions@@PAK@Z @ 0x1025A8E3 (-ActivateExtensionForExperienceWithPropertySetAndPlugin@@YGJPBG0U_GUID@@PAUIInspectable@@0PAUIPr.c)
 * Callees:
 *     <none>
 */

HSTRING *__thiscall Windows::Internal::StringReference::StringReference(
        HSTRING *string,
        const unsigned __int16 (*a2)[66])
{
  if ( WindowsCreateStringReference(
         L"Windows.ApplicationModel.Activation.Private.ApplicationActivation",
         0x41u,
         (HSTRING_HEADER *)(string + 1),
         string) < 0 )
    RaiseException(0xC000000D, 1u, 0, 0);
  return string;
}
