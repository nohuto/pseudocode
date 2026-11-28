/*
 * XREFs of ??0HStringReference@Wrappers@WRL@Microsoft@@QAE@PBGI@Z @ 0x1026740B
 * Callers:
 *     ?StartCapture@StringFeedbackEngineExternal@@UAEXPAUHWND__@@PBGW4STRING_FEEDBACK_KIND@@@Z @ 0x102679B0 (-StartCapture@StringFeedbackEngineExternal@@UAEXPAUHWND__@@PBGW4STRING_FEEDBACK_KIND@@@Z.c)
 *     ?Resolve@MRTHelperBase@ShellMRTHelper@@AAEJW4MRTResolutionType@12@PBGPAPAG@Z @ 0x10399A27 (-Resolve@MRTHelperBase@ShellMRTHelper@@AAEJW4MRTResolutionType@12@PBGPAPAG@Z.c)
 *     ?GetIconData@ImmersiveIcons@@YGJPBGABULoadIconParams@1@PAUIconData2@1@@Z @ 0x103D141B (-GetIconData@ImmersiveIcons@@YGJPBGABULoadIconParams@1@PAUIconData2@1@@Z.c)
 * Callees:
 *     ?AddOne@HStringReference@Wrappers@WRL@Microsoft@@CGII@Z @ 0x1009CEF8 (-AddOne@HStringReference@Wrappers@WRL@Microsoft@@CGII@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z @ 0x100B0FA1 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z.c)
 */

HSTRING_HEADER *__thiscall Microsoft::WRL::Wrappers::HStringReference::HStringReference(
        HSTRING_HEADER *hstringHeader,
        PCWSTR sourceString,
        UINT32 length)
{
  unsigned int v4; // eax
  unsigned int v6; // [esp+0h] [ebp-4h]

  hstringHeader[1].Reserved.Reserved1 = 0;
  v4 = Microsoft::WRL::Wrappers::HStringReference::AddOne(v6);
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(hstringHeader, sourceString, v4, length);
  return hstringHeader;
}
